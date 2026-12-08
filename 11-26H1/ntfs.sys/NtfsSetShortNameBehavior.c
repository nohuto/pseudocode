/*
 * XREFs of NtfsSetShortNameBehavior
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, PIRP a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x1268D0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741808, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v4;
    }
    v5 = 1206481;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268DDu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1206494;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
  if ( v9 >= 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268EEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1206511;
    goto LABEL_23;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       CurrentStackLocation->FileObject,
                       &v14,
                       (_IO_STATUS_BLOCK *)v13,
                       &v12,
                       &v15,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268FAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12690Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v4;
    }
    v5 = 1206540;
    goto LABEL_6;
  }
  v10 = v14;
  NtfsAcquireExclusiveVcb((GUID *)a1, v14, 1);
  if ( v9 )
  {
    *(_DWORD *)(v10 + 6620) |= 3u;
  }
  else
  {
    *(_DWORD *)(v10 + 6620) &= 0xFFFFFFFC;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v11, &fsctrl_c26909, v10, v9);
  }
  NtfsReleaseVcb(a1, v10);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
