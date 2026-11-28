/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x14004F2CC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 */

_QWORD *__fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *result; // rax
  _QWORD *NextChildScb; // rbx
  bool v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  signed __int64 v13; // rcx
  int v14; // edx
  signed __int64 v15; // r9
  signed __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD v20[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v20, 0, 0x58uLL);
  if ( (a3 & 2) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  result = NtfsGetNextChildScb(a2, 0LL, 0);
  NextChildScb = result;
  while ( NextChildScb )
  {
    v8 = 0;
    if ( (NextChildScb[64] & 0x40) != 0 )
    {
      result = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      NextChildScb = result;
    }
    else
    {
      memset(v20, 0, 0x58uLL);
      if ( (a3 & 2) == 0
        && ((NextChildScb[64] & 4) != 0
         || (unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               NextChildScb[23],
                               (PCUNICODE_STRING)(NextChildScb + 33),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v20)) )
      {
        *((_DWORD *)NextChildScb + 50) &= ~0x200u;
        NtfsUpdateScbFromAttribute(a1, NextChildScb, v20[0], v10);
        goto LABEL_42;
      }
      NtfsCleanupAttributeContext(v9, v20);
      if ( (a3 & 2) == 0 && *((_DWORD *)NextChildScb + 64) == 160 )
      {
        memset(v20, 0, 0x58uLL);
        v8 = (unsigned __int8)NtfsLookupInFileRecord(
                                a1,
                                NextChildScb[23],
                                (PCUNICODE_STRING)(NextChildScb + 33),
                                0LL,
                                0,
                                0LL,
                                0,
                                (__int64)v20) != 0;
        NtfsCleanupAttributeContext(v12, v20);
      }
      if ( *((_BYTE *)NextChildScb + 460) != 0 || (NextChildScb[64] & 1) != 0 )
        NextChildScb[58] = 0LL;
      if ( (NextChildScb[25] & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && (__int64)NextChildScb[58] > 0 )
        NextChildScb[58] = 0LL;
      NextChildScb[3] = 0LL;
      if ( (NextChildScb[25] & 0x20000) != 0 && (__int64)NextChildScb[4] < 0 )
      {
        v13 = 0LL;
        if ( (__int64)NextChildScb[58] <= 0 )
          v13 = NextChildScb[58];
        if ( v13 > NextChildScb[5] )
        {
          v14 = *((_DWORD *)NextChildScb + 50);
          if ( (v14 & 0x20000) != 0 )
          {
            v15 = NextChildScb[58];
            if ( v15 < v13 )
              goto LABEL_35;
            if ( NextChildScb[5] > v13 )
            {
              if ( *(_QWORD *)(NextChildScb[36] + 16LL) && v13 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v16 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v16 < v15 )
                  NextChildScb[58] = v16;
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
          NextChildScb[58] = 0LL;
      }
      NextChildScb[5] = 0LL;
      if ( !v8 )
        *((_DWORD *)NextChildScb + 128) |= 0x40u;
LABEL_42:
      NtfsCleanupAttributeContext(v11, v20);
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      result = (_QWORD *)NtfsPurgeCacheSection(a1, v18, v19, 0LL, v19);
    }
  }
  return result;
}
