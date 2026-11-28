/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C017CFF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C003BB34 (NtfsPrivilegeCheck.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C0180678 (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int32 GlobalCorruptionState; // esi
  int v6; // r8d
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int v9; // edx
  bool v10; // sf

  v4 = 0;
  if ( !NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    GlobalCorruptionState = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1217864);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 1217865;
LABEL_26:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
      return GlobalCorruptionState;
    }
    return GlobalCorruptionState;
  }
  v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v7 >= 0x20 )
  {
    v8 = *(_DWORD **)(a2 + 24);
    v9 = v8[1];
    if ( v9 < 0x20 || v9 > v7 )
    {
      GlobalCorruptionState = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1217893);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v6 = 1217894;
        goto LABEL_26;
      }
      return GlobalCorruptionState;
    }
    if ( *v8 == 129 )
    {
      GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
    }
    else
    {
      GlobalCorruptionState = -1073741808;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1217906);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v10 = (GlobalCorruptionState & 0x80000000) != 0;
      if ( !GlobalCorruptionState )
      {
LABEL_21:
        LOBYTE(v4) = !v10;
        NtfsExtendedCompleteRequestInternal(a1, a2, GlobalCorruptionState, 1u, v4);
        return GlobalCorruptionState;
      }
      NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1217910);
    }
    v10 = (GlobalCorruptionState & 0x80000000) != 0;
    goto LABEL_21;
  }
  GlobalCorruptionState = -1073741789;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1217877);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v6 = 1217878;
    goto LABEL_26;
  }
  return GlobalCorruptionState;
}
