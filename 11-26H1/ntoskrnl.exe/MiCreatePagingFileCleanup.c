/*
 * XREFs of MiCreatePagingFileCleanup
 * Callers:
 *     MiCreatePagingFileMap
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteSectionAwe
 *     MiFreeLargeZeroPages
 *     MiFreeProtoPool
 *     MiReturnCommit
 *     MiReturnResident
 */

void __fastcall MiCreatePagingFileCleanup(__int64 *a1)
{
  void **v1; // rdi
  __int64 v3; // r15
  unsigned __int64 v4; // r12
  char *v5; // rsi
  void *v6; // rbp
  unsigned __int64 v7; // r14
  void *v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi

  v1 = (void **)a1[18];
  v3 = *a1;
  if ( v1 )
  {
    v4 = *((unsigned int *)v1 + 24);
    v5 = (char *)(v1 + 16);
    v6 = *v1;
    v7 = 0LL;
    if ( (_DWORD)v4 )
    {
      do
      {
        v8 = (void *)*((_QWORD *)v5 + 1);
        if ( !v8 )
        {
          break;
        }
        MiFreeProtoPool(v8, 8LL * *((unsigned int *)v5 + 11));
        v5 += 88;
        ++v7;
      }
      while ( v7 < v4 );
    }
    if ( a1[17] )
    {
      MiDeleteSectionAwe((__int64)v1);
    }
    ExFreePoolWithTag(v1, 0);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  if ( (*(_DWORD *)(v3 + 16) & 0x8000000) != 0 )
  {
    v9 = a1[2];
    v10 = a1[1];
    MiFreeLargeZeroPages(v9, (__int64)(a1 + 3), 0);
    if ( *((_BYTE *)a1 + 153) )
    {
      MiReturnResident(v9, v10);
    }
    if ( *((_BYTE *)a1 + 152) )
    {
      MiReturnCommit(v9, v10, 0);
    }
  }
}
