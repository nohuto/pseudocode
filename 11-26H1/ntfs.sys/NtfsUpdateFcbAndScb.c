/*
 * XREFs of NtfsUpdateFcbAndScb
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbFRSAllocate
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsGetNextChildScb
 *     NtfsLookupInFileRecord
 *     NtfsPurgeCacheSection
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  _QWORD *NextChildScb; // rbx
  bool v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  signed __int64 v13; // rcx
  int v14; // edx
  signed __int64 v15; // r9
  signed __int64 v16; // r8
  __int64 v17; // rdx
  __int64 *v18; // rdx
  LARGE_INTEGER *v19; // r8
  __int64 v20[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v20, 0, 0x58uLL);
  if ( (a3 & 2) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, (a4 >> 1) & 2, a2, 0LL, 0LL);
  }
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
  while ( NextChildScb )
  {
    v9 = 0;
    if ( (NextChildScb[64] & 0x40) != 0 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
    }
    else
    {
      memset(v20, 0, 0x58uLL);
      if ( (a3 & 2) == 0
        && ((NextChildScb[64] & 4) != 0
         || NtfsLookupInFileRecord(
              a1,
              NextChildScb[23],
              (_DWORD *)(NextChildScb[23] + 8LL),
              *((unsigned int *)NextChildScb + 64),
              (PCUNICODE_STRING)(NextChildScb + 33),
              0LL,
              0,
              0LL,
              0,
              (__int64)v20)) )
      {
        *((_DWORD *)NextChildScb + 50) &= ~0x200u;
        NtfsUpdateScbFromAttribute(a1, (__int64)NextChildScb, v20[0]);
        goto LABEL_42;
      }
      NtfsCleanupAttributeContext(v10, v20);
      if ( (a3 & 2) == 0 && *((_DWORD *)NextChildScb + 64) == 160 )
      {
        memset(v20, 0, 0x58uLL);
        v9 = NtfsLookupInFileRecord(
               a1,
               NextChildScb[23],
               (_DWORD *)(NextChildScb[23] + 8LL),
               144LL,
               (PCUNICODE_STRING)(NextChildScb + 33),
               0LL,
               0,
               0LL,
               0,
               (__int64)v20) != 0;
        NtfsCleanupAttributeContext(v12, v20);
      }
      if ( *((_BYTE *)NextChildScb + 460) != 0 || (NextChildScb[64] & 1) != 0 )
      {
        NextChildScb[58] = 0LL;
      }
      if ( (NextChildScb[25] & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && (__int64)NextChildScb[58] > 0 )
      {
        NextChildScb[58] = 0LL;
      }
      NextChildScb[3] = 0LL;
      if ( (NextChildScb[25] & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v13 = 0LL;
        if ( (__int64)NextChildScb[58] <= 0 )
        {
          v13 = NextChildScb[58];
        }
        if ( v13 > NextChildScb[5] )
        {
          v14 = *((_DWORD *)NextChildScb + 50);
          if ( (v14 & 0x20000) != 0 )
          {
            v15 = NextChildScb[58];
            if ( v15 < v13 )
            {
              goto LABEL_35;
            }
            if ( NextChildScb[5] > v13 )
            {
              if ( *(_QWORD *)(NextChildScb[36] + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v16 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v16 < v15 )
                {
                  NextChildScb[58] = v16;
                }
                goto LABEL_31;
              }
LABEL_35:
              NextChildScb[58] = v13;
            }
          }
LABEL_31:
          NextChildScb[5] = v13;
        }
      }
      NextChildScb[4] = 0LL;
      v11 = *((unsigned int *)NextChildScb + 50);
      if ( (v11 & 0x20000) != 0 )
      {
        v17 = NextChildScb[58];
        if ( v17 < 0 || (__int64)NextChildScb[5] > 0 && (!*(_QWORD *)(NextChildScb[36] + 16LL) || v17 > 0) )
        {
          NextChildScb[58] = 0LL;
        }
      }
      NextChildScb[5] = 0LL;
      if ( !v9 )
      {
        *((_DWORD *)NextChildScb + 128) |= 0x40u;
      }
LABEL_42:
      NtfsCleanupAttributeContext(v11, v20);
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NtfsPurgeCacheSection(a1, v18, v19, 0, (ULONG)v19);
    }
  }
}
