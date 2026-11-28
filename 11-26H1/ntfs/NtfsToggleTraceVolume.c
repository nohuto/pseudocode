/*
 * XREFs of NtfsToggleTraceVolume @ 0x1400B8E3C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  unsigned int *v7; // rcx
  _QWORD v9[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+88h] [rbp+10h] BYREF
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0LL;
  v3 = *(_QWORD *)(a2 + 184);
  v10 = 0LL;
  if ( !*(_DWORD *)(v3 + 16) )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1269B4u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1206709;
LABEL_25:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v3 + 48), &v10, v9, &v12, &v11, 1) != 4 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1269C1u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1206722;
    goto LABEL_25;
  }
  if ( !v11 || !_bittest16((const signed __int16 *)(v11 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(*(_QWORD *)(v10 + 248) + 32LL, &fsctrl_c27084, KeGetCurrentThread());
    }
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1269D7u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1206744;
    goto LABEL_25;
  }
  v7 = (unsigned int *)(v10 + 24);
  if ( **(_BYTE **)(a2 + 24) )
    SetFlagInterlocked(v7, 0x20000u);
  else
    ClearFlagInterlocked(v7, 0x20000);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
  return 0LL;
}
