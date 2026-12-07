/*
 * XREFs of _GetOverlayPackageTypeFromKey
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     memmove
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     wcslen
 */

__int64 __fastcall GetOverlayPackageTypeFromKey(HANDLE KeyHandle, _DWORD *a2)
{
  size_t v4; // rax
  _DWORD *Heap_0; // rsi
  NTSTATUS v6; // eax
  int v7; // ebx
  unsigned int v8; // eax
  int v9; // edi
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp+18h] BYREF

  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = (wchar_t *)L"Type";
  v4 = 2 * wcslen(L"Type");
  ResultLength = 0;
  if ( v4 >= 0xFFFE )
  {
    LOWORD(v4) = -4;
  }
  ValueName.Length = v4;
  ValueName.MaximumLength = v4 + 2;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
  if ( !Heap_0 )
  {
    return (unsigned int)-1073741670;
  }
  v6 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap_0, 0x10u, &ResultLength);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = Heap_0[2];
    if ( !v8 )
    {
      v7 = -1073741811;
LABEL_20:
      v9 = 0;
      goto LABEL_12;
    }
    if ( v8 <= 4 )
    {
      if ( a2 )
      {
        memmove(a2, Heap_0 + 3, v8);
      }
      v9 = Heap_0[1];
      goto LABEL_12;
    }
LABEL_21:
    v7 = -1073741789;
    goto LABEL_20;
  }
  if ( v6 == STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_21;
  }
  v9 = 0;
  if ( v6 == STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_21;
  }
LABEL_12:
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  if ( v7 == -1073741772 )
  {
    *a2 = 0;
    return 0;
  }
  else if ( v7 >= 0 && v9 != 4 )
  {
    return (unsigned int)-1073741788;
  }
  return (unsigned int)v7;
}
