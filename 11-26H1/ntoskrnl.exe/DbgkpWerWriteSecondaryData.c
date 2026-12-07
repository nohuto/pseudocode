/*
 * XREFs of DbgkpWerWriteSecondaryData
 * Callers:
 *     DbgkpWerWriteTriageDump
 * Callees:
 *     __security_check_cookie
 *     ZwWriteFile
 */

NTSTATUS __fastcall DbgkpWerWriteSecondaryData(__int64 a1, void *a2)
{
  __int64 v2; // rbx
  NTSTATUS result; // eax
  ULONG Length; // ecx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp+7h] BYREF
  _DWORD Buffer[4]; // [rsp+68h] [rbp+17h] BYREF
  _OWORD v8[2]; // [rsp+78h] [rbp+27h] BYREF

  v2 = *(_QWORD *)(a1 + 160);
  memset(v8, 0, sizeof(v8));
  IoStatusBlock = 0LL;
  if ( !v2 )
  {
    return 0;
  }
  Buffer[3] = NtBuildNumber;
  Buffer[2] = 16;
  Buffer[0] = 1886221636;
  Buffer[1] = 1651469378;
  result = ZwWriteFile(a2, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x10u, 0LL, 0LL);
  if ( result >= 0 )
  {
    Length = 32;
    *((_QWORD *)&v8[1] + 1) = 0LL;
    for ( LODWORD(v8[0]) = 32; ; Length = v8[0] )
    {
      *(_OWORD *)((char *)v8 + 4) = *(_OWORD *)v2;
      DWORD1(v8[1]) = *(_DWORD *)(v2 + 24);
      result = ZwWriteFile(a2, 0LL, 0LL, 0LL, &IoStatusBlock, v8, Length, 0LL, 0LL);
      if ( result < 0 )
      {
        break;
      }
      result = ZwWriteFile(a2, 0LL, 0LL, 0LL, &IoStatusBlock, *(PVOID *)(v2 + 16), *(_DWORD *)(v2 + 24), 0LL, 0LL);
      if ( result < 0 )
      {
        break;
      }
      v2 = *(_QWORD *)(v2 + 32);
      if ( !v2 )
      {
        break;
      }
    }
  }
  return result;
}
