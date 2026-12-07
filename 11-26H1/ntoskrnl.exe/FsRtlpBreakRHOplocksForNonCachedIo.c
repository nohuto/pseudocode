/*
 * XREFs of FsRtlpBreakRHOplocksForNonCachedIo
 * Callers:
 *     FsRtlpOplockBreakByCacheFlags
 * Callees:
 *     FsRtlOplockKeysEqual
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockTryStartBreakAckTimeout
 *     FsRtlpRemoveAndCompleteRHIrp
 */

__int64 __fastcall FsRtlpBreakRHOplocksForNonCachedIo(__int64 a1, __int64 a2, int a3, _BYTE *a4)
{
  __int64 v4; // r15
  __int64 *v5; // rbx
  int v6; // esi
  int v7; // ebp
  int v9; // r12d
  char v10; // di
  __int64 v11; // r9
  LARGE_INTEGER *i; // rbx
  LARGE_INTEGER *v13; // r13

  v4 = a1 + 72;
  v5 = *(__int64 **)(a1 + 72);
  v6 = a3 & 0x10000000;
  v7 = a3 & 0x10000;
  v9 = a3 & 0x10;
  v10 = a3;
  v11 = a2;
  while ( v5 != (__int64 *)v4 )
  {
    if ( (v5[6] & 0x8000000) != 0 )
    {
      if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v11 + 48), (struct _FILE_OBJECT *)v5[3], v10) )
      {
        v11 = a2;
      }
      else
      {
        if ( v6 || v7 )
        {
          return 3221227785LL;
        }
        v11 = a2;
        *((_DWORD *)v5 + 12) = v5[6] & 0xFF0FFFFF | 0x800000;
        if ( !v9 )
        {
          *a4 = 1;
        }
      }
    }
    v5 = (__int64 *)*v5;
  }
  for ( i = *(LARGE_INTEGER **)(a1 + 56); i != (LARGE_INTEGER *)(a1 + 56); i = (LARGE_INTEGER *)i->QuadPart )
  {
    if ( (i[6].LowPart & 0x8000000) != 0 )
    {
      if ( !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v11 + 48), (PFILE_OBJECT)i[3].QuadPart) )
      {
        if ( v6 || v7 )
        {
          return 3221227785LL;
        }
        v13 = i;
        i = (LARGE_INTEGER *)i[1].QuadPart;
        if ( FsRtlpRemoveAndCompleteRHIrp(i->QuadPart, a1, 0, 0, 9, 0, 0, 0) )
        {
          if ( !v9 )
          {
            *a4 = 1;
            FsRtlpOplockTryStartBreakAckTimeout(v13 + 9, v13[11].QuadPart);
          }
        }
        else
        {
          a4[1] = 1;
        }
      }
      v11 = a2;
    }
  }
  return 0LL;
}
