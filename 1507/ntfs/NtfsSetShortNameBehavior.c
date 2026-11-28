/*
 * XREFs of NtfsSetShortNameBehavior @ 0x1C018931C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0033E78 (WPP_SF_qD.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // ebx
  int v5; // r8d
  __int64 v7; // rdx
  unsigned int v8; // r14d
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-58h]
  _BYTE v12[8]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v13[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  if ( (dword_1C0070F70 & 0x4000) == 0 )
  {
    v4 = -1073741808;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741808, 1212532);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v4;
    v5 = 1212533;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v7 + 16) != 4 )
  {
    v4 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1212545);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v4;
    v5 = 1212546;
    goto LABEL_6;
  }
  v8 = **(_DWORD **)(a2 + 24);
  if ( v8 >= 2 )
  {
    v4 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1212563);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v4;
    v5 = 1212564;
    goto LABEL_6;
  }
  v9 = NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v14, v13, (__int64)v12, (__int64)&v15, 1);
  if ( !v15 || (*(_WORD *)(v15 + 104) & 0x200) == 0 || v9 != 4 )
  {
    v4 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1212575);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v4;
    v5 = 1212576;
    goto LABEL_6;
  }
  v10 = v14;
  NtfsAcquireExclusiveVcb(a1, v14, 1);
  if ( v8 )
    *(_DWORD *)(v10 + 6684) |= 3u;
  else
    *(_DWORD *)(v10 + 6684) &= 0xFFFFFFFC;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LODWORD(v11) = v8;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
      v10,
      v11);
  }
  ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
