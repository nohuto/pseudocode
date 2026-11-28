/*
 * XREFs of FsLibGetNextExtent @ 0x14025B18C
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x14026E524 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibGetNextExtent(__int64 **a1, _QWORD *a2, _QWORD *a3)
{
  char v6; // cl
  __int64 *v7; // r9
  unsigned __int64 *v8; // rdx
  __int64 *v9; // rax
  unsigned __int64 *v10; // r8
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  char result; // al

  v6 = 1;
  v7 = a1[1];
  if ( v7 )
  {
    v8 = (unsigned __int64 *)(a1 + 2);
LABEL_4:
    v9 = v7;
    v10 = v8;
    if ( !v6 )
      goto LABEL_9;
    while ( 1 )
    {
      v10 = v8;
      v11 = *((unsigned int *)v7 + 4);
      v12 = *v8 + 1;
      if ( *v8 >= v11 || v12 >= v11 )
      {
        v9 = (__int64 *)*v7;
        if ( (__int64 *)*v7 == *a1 )
        {
          *v8 = v12;
          return 0;
        }
        a1[1] = v9;
        v12 = 0LL;
      }
      else
      {
        v9 = v7;
      }
      *v8 = v12;
      v7 = v9;
LABEL_9:
      v13 = *v10;
      if ( v9[2 * v13 + 4] )
      {
        v14 = v9[2 * v13 + 3];
        result = 1;
        *a2 = v14;
        *a3 = a1[1][2 * *v8 + 4];
        return result;
      }
    }
  }
  v7 = (__int64 *)**a1;
  if ( v7 != *a1 )
  {
    v8 = (unsigned __int64 *)(a1 + 2);
    a1[1] = v7;
    a1[2] = 0LL;
    v6 = 0;
    goto LABEL_4;
  }
  return 0;
}
