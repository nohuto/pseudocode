/*
 * XREFs of LdrpAppxGetBinaryNameKeyInformation
 * Callers:
 *     LdrAppxHandleIntegrityFailure
 * Callees:
 *     NtQueryValueKey
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

__int64 __fastcall LdrpAppxGetBinaryNameKeyInformation(HANDLE KeyHandle, _QWORD *a2, _QWORD *a3)
{
  NTSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  _DWORD *Heap_0; // rax
  _DWORD *v9; // rdi
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-48h] BYREF
  SIZE_T Size; // [rsp+98h] [rbp+20h] BYREF

  *(_QWORD *)&ValueName.Length = 1441812LL;
  LODWORD(Size) = 0;
  ValueName.Buffer = L"BinaryName";
  v6 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, (PULONG)&Size);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == STATUS_BUFFER_TOO_SMALL )
    {
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)Size);
      v9 = Heap_0;
      if ( Heap_0 )
      {
        v7 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap_0, Size, (PULONG)&Size);
        if ( (v7 & 0x80000000) == 0 )
        {
          if ( v9[1] == 1 && v9[2] >= 4u && !*((_WORD *)v9 + ((unsigned __int64)(unsigned int)v9[2] >> 1) + 5) )
          {
            *a3 = v9;
            *a2 = v9 + 3;
            return v7;
          }
          v7 = -1073739509;
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
        return v7;
      }
      return (unsigned __int32)-1073741801;
    }
  }
  else
  {
    return (unsigned __int32)-1073739509;
  }
  return v7;
}
