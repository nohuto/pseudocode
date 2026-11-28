/*
 * XREFs of NtfsSetShortNameBehavior @ 0x140290318
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r8d
  __int64 v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r14d
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  if ( (dword_1400998B8 & 0x4000) == 0 )
  {
    v4 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x1268D0u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1206481;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v7 + 16) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268DDu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1206494;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  v9 = **(_DWORD **)(a2 + 24);
  if ( v9 >= 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268EEu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1206511;
    goto LABEL_23;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), &v14, v13, &v12, &v15, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268FAu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1206523;
    goto LABEL_23;
  }
  if ( !v15 || !_bittest16((const signed __int16 *)(v15 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(*(_QWORD *)(v14 + 248) + 32LL, &fsctrl_c26880, KeGetCurrentThread());
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12690Bu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1206540;
    goto LABEL_6;
  }
  v10 = v14;
  NtfsAcquireExclusiveVcb(a1, v14, 1);
  if ( v9 )
    *(_DWORD *)(v10 + 6620) |= 3u;
  else
    *(_DWORD *)(v10 + 6620) &= 0xFFFFFFFC;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v11, (__int64)&fsctrl_c26909, v10, v9);
  }
  NtfsReleaseVcb(a1, v10);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
  return 0LL;
}
