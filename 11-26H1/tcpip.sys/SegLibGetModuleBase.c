/*
 * XREFs of SegLibGetModuleBase
 * Callers:
 *     SegLibInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall SegLibGetModuleBase(__int64 a1)
{
  ULONG v1; // edi
  unsigned int *Pool2; // rbx
  __int64 v3; // rbp
  NTSTATUS v4; // edi
  unsigned int v5; // esi
  _DWORD *v6; // rdi
  ULONG ReturnLength; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+54h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v1 = 0;
  Pool2 = 0LL;
  ReturnLength = 0;
  v3 = 0LL;
  do
  {
    v4 = ZwQuerySystemInformation(SystemModuleInformation, Pool2, v1, &ReturnLength);
    if ( v4 >= 0 )
    {
      break;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    if ( v4 != STATUS_INFO_LENGTH_MISMATCH )
    {
      return v3;
    }
    v1 = ReturnLength;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ReturnLength, 'omsL');
  }
  while ( Pool2 );
  if ( Pool2 )
  {
    v5 = 0;
    v6 = Pool2 + 2;
    while ( v5 < *Pool2 )
    {
      if ( !_strnicmp((const char *)v6 + 40, "\\SystemRoot\\system32\\DRIVERS\\NETIO.SYS", 0x100uLL) )
      {
        v3 = *((_QWORD *)v6 + 2);
        break;
      }
      ++v5;
      v6 += 74;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return v3;
}
