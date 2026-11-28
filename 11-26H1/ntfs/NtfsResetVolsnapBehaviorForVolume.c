/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x14028C690
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  char v5; // r15
  unsigned __int16 v6; // ax
  unsigned int v7; // r8d
  __int64 v8; // rsi
  unsigned int *v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+58h] [rbp-40h] BYREF
  _QWORD v14[7]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v15 = 0LL;
  v16 = 0LL;
  if ( (dword_1400998B8 & 0x8000) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 248LL) + 6LL);
      if ( v6 > 0x40u || (v6 & 1) != 0 )
        v6 = 0;
      McTemplateU0ppwwd_EtwWriteTransfer(v6 >> 1, &fsctrl_c27478, KeGetCurrentThread());
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126B61u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1207138;
LABEL_44:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v7);
    }
  }
  else if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), &v15, v14, &v13, &v16, 1) == 4 )
  {
    if ( v16 && _bittest16((const signed __int16 *)(v16 + 104), 9u) )
    {
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 104), 1);
      v8 = v15;
      v9 = (unsigned int *)(v15 + 4);
      if ( (*(_DWORD *)(v15 + 4) & 1) != 0 && (v10 = *(_QWORD *)(v15 + 72)) != 0 )
      {
        v5 = 1;
        NtfsAcquireExclusiveScbEx(a1, v10, 0);
        SetFlagInterlocked(v9, 0x80u);
        if ( (dword_1400998B8 & 0x8000) == 0 && (*(_DWORD *)(v8 + 24) & 0x10000000) == 0 )
          *(_DWORD *)(v8 + 5524) |= 1u;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200) != 0 )
        {
          McTemplateU0pd_EtwWriteTransfer(v11, (__int64)&fsctrl_c27557, v8, *v9);
        }
      }
      else
      {
        v4 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126BAEu);
      }
      if ( v5 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
      NtfsReleaseVcbCheckDelete((_DWORD *)a1, v8);
      if ( NtfsStatusDebugFlags && v4 )
        NtfsStatusTraceAndDebugInternal(a1, v4, 0x126BC0u);
      NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
    }
    else
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwd_EtwWriteTransfer(*(_QWORD *)(v15 + 248) + 32LL, &fsctrl_c27513, KeGetCurrentThread());
      }
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126B84u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1207173;
        goto LABEL_44;
      }
    }
  }
  else
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126B73u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1207156;
      goto LABEL_44;
    }
  }
  return v4;
}
