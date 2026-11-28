/*
 * XREFs of GetTempFileNameA @ 0x1800C25D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetTempFileNameW @ 0x180068F40 (GetTempFileNameW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

UINT __stdcall GetTempFileNameA(LPCSTR lpPathName, LPCSTR lpPrefixString, UINT uUnique, LPSTR lpTempFileName)
{
  UINT v7; // edi
  WCHAR *Heap; // rax
  UINT TempFileNameW; // esi
  NTSTATUS v11; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-30h] BYREF
  _STRING v14; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING v15; // [rsp+50h] [rbp-10h] BYREF

  v7 = 0;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpPathName) )
    return 0;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&v15, lpPrefixString) )
  {
    RtlFreeUnicodeString(&UnicodeString);
    return 0;
  }
  DestinationString.MaximumLength = 520;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  DestinationString.Buffer = Heap;
  if ( Heap )
  {
    TempFileNameW = GetTempFileNameW(UnicodeString.Buffer, v15.Buffer, uUnique, Heap);
    if ( TempFileNameW )
    {
      RtlInitUnicodeString(&DestinationString, DestinationString.Buffer);
      v14.MaximumLength = 260;
      v14.Buffer = lpTempFileName;
      v11 = pfnUnicodeStringToEightBitString(&v14, &DestinationString, 0);
      if ( v11 < 0 )
      {
        BaseSetLastNTError(v11);
        TempFileNameW = 0;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
    v7 = TempFileNameW;
  }
  else
  {
    RtlSetLastWin32Error(8u);
  }
  RtlFreeUnicodeString(&v15);
  RtlFreeUnicodeString(&UnicodeString);
  return v7;
}
