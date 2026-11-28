/*
 * XREFs of GetCurrentDirectoryA @ 0x18006B6F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

DWORD __stdcall GetCurrentDirectoryA(DWORD nBufferLength, LPSTR lpBuffer)
{
  ULONG v2; // r14d
  DWORD Length; // edi
  ULONG CurrentDirectory_U; // eax
  ULONG v6; // ebx
  WCHAR *v7; // rsi
  int v8; // eax
  NTSTATUS v10; // ecx
  bool i; // cc
  WCHAR *Heap; // rax
  ULONG BytesInMultiByteString; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING SourceString; // [rsp+28h] [rbp-D8h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = nBufferLength;
  *(_QWORD *)&SourceString.MaximumLength = 0LL;
  Length = 0;
  *(_DWORD *)((char *)&SourceString.Buffer + 2) = 0;
  HIWORD(SourceString.Buffer) = 0;
  SourceString.Length = 0;
  if ( nBufferLength > 0xFFFD )
    v2 = 65533;
  CurrentDirectory_U = RtlGetCurrentDirectory_U(0x100u, Buffer);
  BytesInMultiByteString = CurrentDirectory_U;
  if ( !CurrentDirectory_U )
  {
LABEL_15:
    v10 = -1073741823;
LABEL_17:
    BaseSetLastNTError(v10);
    return 0;
  }
  v6 = CurrentDirectory_U + 2;
  if ( CurrentDirectory_U > 0x100 )
  {
    for ( i = CurrentDirectory_U <= 0xFFFC; i; i = v6 <= 0xFFFE )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      v7 = Heap;
      if ( !Heap )
      {
        v10 = -1073741801;
        goto LABEL_17;
      }
      CurrentDirectory_U = RtlGetCurrentDirectory_U(v6, Heap);
      BytesInMultiByteString = CurrentDirectory_U;
      if ( !CurrentDirectory_U )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        goto LABEL_15;
      }
      if ( CurrentDirectory_U < v6 )
        goto LABEL_6;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      v6 = BytesInMultiByteString + 2;
      if ( BytesInMultiByteString >= 0xFFFFFFFE )
        break;
    }
    v10 = -1073741562;
    goto LABEL_17;
  }
  v7 = Buffer;
LABEL_6:
  SourceString.Length = CurrentDirectory_U;
  SourceString.MaximumLength = v6;
  SourceString.Buffer = v7;
  v8 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v7, (unsigned __int16)CurrentDirectory_U);
  if ( v8 < 0 )
    goto LABEL_14;
  if ( v2 <= BytesInMultiByteString )
  {
    Length = BytesInMultiByteString + 1;
    goto LABEL_10;
  }
  DestinationString.Length = 0;
  DestinationString.MaximumLength = v2;
  DestinationString.Buffer = lpBuffer;
  v8 = pfnUnicodeStringToEightBitString(&DestinationString, &SourceString, 0);
  if ( v8 < 0 )
  {
LABEL_14:
    BaseSetLastNTError(v8);
    goto LABEL_10;
  }
  Length = DestinationString.Length;
LABEL_10:
  if ( v7 != Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return Length;
}
