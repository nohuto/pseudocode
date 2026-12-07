/*
 * XREFs of MiCreatePagingFileMap
 * Callers:
 *     MiCreateSection
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCreatePagingFileCleanup
 *     MiCreatePagingFileCommit
 *     MiCreatePagingFileControlArea
 *     MiCreatePagingFileFinish
 *     MiCreatePagingFileMapPrepare
 */

__int64 __fastcall MiCreatePagingFileMap(__int64 a1)
{
  __int64 result; // rax
  int PagingFileCommit; // ebx
  __int64 v4; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v5[152]; // [rsp+28h] [rbp-B0h] BYREF

  memset_0(v5, 0, sizeof(v5));
  v4 = a1;
  result = MiCreatePagingFileMapPrepare(&v4);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x8000000) != 0
      && (PagingFileCommit = MiCreatePagingFileCommit((__int64)&v4), PagingFileCommit < 0)
      || (PagingFileCommit = MiCreatePagingFileControlArea(&v4), PagingFileCommit < 0) )
    {
      MiCreatePagingFileCleanup(&v4);
    }
    else
    {
      MiCreatePagingFileFinish(&v4);
    }
    return (unsigned int)PagingFileCommit;
  }
  return result;
}
