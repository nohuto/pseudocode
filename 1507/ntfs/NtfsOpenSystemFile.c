/*
 * XREFs of NtfsOpenSystemFile @ 0x1C010D2F0
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsUpdateAttributeTable @ 0x1C018A624 (NtfsUpdateAttributeTable.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreatePrerestartScb @ 0x1C010D588 (NtfsCreatePrerestartScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsOpenSystemFile(__int64 a1, __int64 *a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  __int64 PrerestartScb; // rbx
  _UNICODE_STRING *v12; // rax
  __int16 v13; // cx
  int v14; // r9d
  __int64 result; // rax
  __int64 v16; // [rsp+58h] [rbp-50h]
  int v17; // [rsp+60h] [rbp-48h] BYREF
  __int16 v18; // [rsp+64h] [rbp-44h]
  __int16 v19; // [rsp+66h] [rbp-42h]
  _UNICODE_STRING *v20; // [rsp+68h] [rbp-40h]
  _UNICODE_STRING v21; // [rsp+70h] [rbp-38h] BYREF

  PrerestartScb = *a2;
  v16 = *a2;
  v12 = 0LL;
  v20 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString(&v21, L"$Bad");
    v12 = &v21;
    v20 = &v21;
  }
  if ( !PrerestartScb )
  {
    v18 = 0;
    v17 = a4;
    v13 = 1;
    if ( a4 )
      v13 = a4;
    v19 = v13;
    PrerestartScb = NtfsCreatePrerestartScb(a1, a3, (unsigned int)&v17, a6, (__int64)v12, 0, 0);
    v16 = PrerestartScb;
    NtfsAcquireExclusiveScbEx(a1, PrerestartScb);
  }
  if ( a7 )
    *(_DWORD *)(PrerestartScb + 496) |= 0x20u;
  if ( a5 )
  {
    *(_QWORD *)(PrerestartScb + 24) = -*(_DWORD *)(a3 + 340) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 340) - 1);
    *(_QWORD *)(PrerestartScb + 32) = a5;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 1190504);
    result = v16;
    *(_QWORD *)(v16 + 40) = a5;
    _InterlockedOr((volatile signed __int32 *)(v16 + 184), 0x20u);
    PrerestartScb = v16;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1, PrerestartScb, 0LL, a4);
    result = *(_QWORD *)(PrerestartScb + 24);
    if ( *(_QWORD *)(PrerestartScb + 32) > result )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        1190493,
        v14,
        *(_QWORD *)(PrerestartScb + 168) + 8LL,
        *(_QWORD *)(PrerestartScb + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10200122A5DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1190493);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(PrerestartScb + 168) + 8,
        *(_QWORD *)(PrerestartScb + 168),
        1190493LL);
    }
  }
  if ( a6 != 160 )
  {
    _InterlockedAnd((volatile signed __int32 *)(PrerestartScb + 184), 0xFFF7FFFF);
    PrerestartScb = v16;
    result = *(_WORD *)(v16 + 444) & 0xFF00;
    *(_WORD *)(v16 + 444) &= 0xFF00u;
    if ( (result & 0x8000u) == 0LL )
    {
      *(_DWORD *)(v16 + 436) = 0;
      *(_BYTE *)(v16 + 446) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*(_QWORD *)(PrerestartScb + 264) )
    {
      result = NtfsIncrementCloseCounts(PrerestartScb, 1, 0);
      *(_QWORD *)(PrerestartScb + 264) = 1LL;
    }
  }
  else
  {
    result = (__int64)NtfsCreateInternalAttributeStream(a1, PrerestartScb, 1, 0, 0LL, 0LL);
  }
  *a2 = PrerestartScb;
  return result;
}
