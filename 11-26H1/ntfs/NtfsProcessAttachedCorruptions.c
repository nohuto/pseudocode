/*
 * XREFs of NtfsProcessAttachedCorruptions @ 0x1401BFB3C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsForceFullChkdsk @ 0x1400C9F04 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 *     NtfsVerifyCorruption @ 0x1402873C0 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsProcessAttachedCorruptions(__int64 a1, char *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbp
  int v6; // ebx
  char v7; // r12
  char v8; // r14
  int v9; // r15d
  __int64 v10; // rsi
  __int16 v11; // ax
  int v12; // eax
  int v13; // eax
  unsigned __int64 *v14; // rsi
  unsigned __int64 v15; // rax
  unsigned __int64 *v16; // rcx
  int v17; // eax
  int v18; // eax

  v2 = *(_QWORD *)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 104);
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = *(_DWORD *)(v2 + 24);
  if ( v9 < 0 )
    *(_DWORD *)(v2 + 24) = 0;
  v10 = a1 + 368;
  while ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    ++v8;
    if ( !v4 )
    {
      NtfsUninitializeCorruptionReference(v10);
      break;
    }
    if ( (*(_BYTE *)(*(_QWORD *)v10 + 2LL) & 0x40) != 0 )
    {
      v11 = *(_WORD *)(*(_QWORD *)v10 + 24LL);
      if ( v11 )
      {
        if ( (unsigned __int16)(v11 - 1) > 1u )
        {
          v13 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 8, 0x10000000, 0LL, 0);
          goto LABEL_15;
        }
      }
    }
    if ( v8 > 3 || (*(_DWORD *)(a1 + 16) & 0x4000LL) != 0 )
    {
      v13 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 17, -805305301, 0LL, 0);
LABEL_15:
      if ( v6 >= 0 )
        v6 = v13;
      break;
    }
    v12 = NtfsVerifyCorruption(a1, v4, v10, 0LL);
    v7 = 1;
    if ( v6 >= 0 )
      v6 = v12;
  }
  v14 = (unsigned __int64 *)(a1 + 16);
  v15 = *(_QWORD *)(a1 + 16);
  if ( (v15 & 0x2000) != 0 )
  {
    v16 = (unsigned __int64 *)(a1 + 16);
    if ( v4 )
    {
      v17 = NtfsForceProactiveScan(a1, 2050LL, 0x15A00422ED6LL, 3489661995LL);
      v16 = (unsigned __int64 *)(a1 + 16);
      v7 = 1;
      if ( v6 >= 0 )
        v6 = v17;
    }
    *v14 &= ~0x2000uLL;
    v15 = *v14;
    v14 = v16;
  }
  if ( (v15 & 0x1000) != 0 )
  {
    if ( v4 )
    {
      v18 = NtfsForceFullChkdsk(a1, 2050, 4337389, -805305301);
      v7 = 1;
      if ( v6 >= 0 )
        v6 = v18;
    }
    *v14 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFEFFFuLL;
  }
  if ( v9 < 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = v9;
  if ( a2 )
    *a2 = v7;
  return (unsigned int)v6;
}
