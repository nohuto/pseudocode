/*
 * XREFs of NtfsOpenSystemFile @ 0x1401B160C
 * Callers:
 *     NtfsUpgradeAttributeDefTable @ 0x1401B0710 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 */

__int64 __fastcall NtfsOpenSystemFile(__int64 a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 PrerestartScb; // rbx
  _UNICODE_STRING *p_DestinationString; // r10
  __int16 v13; // ax
  __int64 v14; // rcx
  int v15; // r9d
  __int64 result; // rax
  unsigned int *v17; // r12
  bool v18; // sf
  signed __int64 v19; // r9
  unsigned int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // rcx
  signed __int64 v23; // r11
  signed __int64 v24; // rdi
  __int64 v25; // r10
  signed __int64 v26; // r9
  __int64 v27; // [rsp+58h] [rbp-50h] BYREF
  __int64 v28; // [rsp+60h] [rbp-48h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-40h] BYREF

  PrerestartScb = *a2;
  v28 = *a2;
  v27 = 0LL;
  DestinationString = 0LL;
  p_DestinationString = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&DestinationString, L"$Bad");
    p_DestinationString = &DestinationString;
  }
  if ( !PrerestartScb )
  {
    WORD2(v27) = 0;
    LODWORD(v27) = a4;
    v13 = 1;
    if ( a4 )
      v13 = a4;
    HIWORD(v27) = v13;
    PrerestartScb = NtfsCreatePrerestartScb(a1, a3, (unsigned int)&v27, a6, (__int64)p_DestinationString, 0, 0);
    v28 = PrerestartScb;
    NtfsAcquireExclusiveScbEx(a1, PrerestartScb, 0);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 512) |= 0x20u;
  if ( a5 )
  {
    v19 = -*(_DWORD *)(a3 + 356) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 356) - 1);
    v17 = (unsigned int *)(PrerestartScb + 200);
    v20 = *(_DWORD *)(PrerestartScb + 200);
    v21 = v20;
    if ( (v20 & 0x20000) != 0 && *(_QWORD *)(PrerestartScb + 24) > v19 && *(_QWORD *)(PrerestartScb + 464) > v19 )
    {
      if ( (v20 & 0x200) != 0 )
        v21 = *v17;
      *(_QWORD *)(PrerestartScb + 464) = v19;
    }
    *(_QWORD *)(PrerestartScb + 24) = v19;
    if ( (v21 & 0x20000) == 0 || *(_QWORD *)(PrerestartScb + 32) >= a5 )
      goto LABEL_44;
    v22 = *(_QWORD *)(PrerestartScb + 464);
    if ( a5 < v22 )
      v22 = a5;
    if ( v22 <= *(_QWORD *)(PrerestartScb + 40) )
    {
LABEL_44:
      *(_QWORD *)(PrerestartScb + 32) = a5;
      if ( (*v17 & 0x20000) != 0 )
      {
        v25 = *(_QWORD *)(PrerestartScb + 464);
        if ( v25 < a5 )
        {
LABEL_51:
          *(_QWORD *)(PrerestartScb + 464) = a5;
          goto LABEL_52;
        }
        if ( *(_QWORD *)(PrerestartScb + 40) > a5 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 288) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v25 )
              *(_QWORD *)(PrerestartScb + 464) = v26;
            goto LABEL_52;
          }
          goto LABEL_51;
        }
      }
LABEL_52:
      *(_QWORD *)(PrerestartScb + 40) = a5;
      result = SetFlagInterlocked((unsigned int *)(PrerestartScb + 200), 0x20u);
      goto LABEL_12;
    }
    if ( (*v17 & 0x20000) != 0 )
    {
      v23 = *(_QWORD *)(PrerestartScb + 464);
      if ( v23 < v22 )
      {
LABEL_42:
        *(_QWORD *)(PrerestartScb + 464) = v22;
        goto LABEL_43;
      }
      if ( *(_QWORD *)(PrerestartScb + 40) > v22 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(PrerestartScb + 288) + 16LL) )
        {
          if ( v22 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(PrerestartScb + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v24 = (v22 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v24 < v23 )
              *(_QWORD *)(PrerestartScb + 464) = v24;
          }
          goto LABEL_43;
        }
        goto LABEL_42;
      }
    }
LABEL_43:
    *(_QWORD *)(PrerestartScb + 40) = v22;
    goto LABEL_44;
  }
  NtfsUpdateScbFromAttribute(a1, PrerestartScb, 0LL);
  result = *(_QWORD *)(PrerestartScb + 24);
  if ( *(_QWORD *)(PrerestartScb + 32) > result )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      4595163,
      v15,
      (_DWORD *)(*(_QWORD *)(PrerestartScb + 184) + 8LL),
      *(_QWORD *)(PrerestartScb + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10200461DDBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x461DDBu);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(PrerestartScb + 184) + 8LL),
      *(_QWORD *)(PrerestartScb + 184),
      4595163LL);
  }
  v17 = (unsigned int *)(PrerestartScb + 200);
LABEL_12:
  if ( a6 != 160 )
  {
    ClearFlagInterlocked(v17, 0x80000);
    result = 65280LL;
    v18 = *(__int16 *)(PrerestartScb + 460) < 0;
    *(_WORD *)(PrerestartScb + 460) &= 0xFF00u;
    if ( !v18 )
    {
      *(_DWORD *)(PrerestartScb + 452) = 0;
      *(_BYTE *)(PrerestartScb + 462) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*(_QWORD *)(PrerestartScb + 280) )
    {
      result = NtfsIncrementCloseCounts(v14, PrerestartScb, 1, 0);
      *(_QWORD *)(PrerestartScb + 280) = 1LL;
    }
  }
  else
  {
    result = (__int64)NtfsCreateInternalAttributeStream(a1, PrerestartScb, 1, 0, 0LL, 0LL);
  }
  *a2 = PrerestartScb;
  return result;
}
