/*
 * XREFs of RtlWow64GetCpuAreaInfo
 * Callers:
 *     PspWow64ReadOrWriteThreadCpuArea
 *     RtlpWalkFrameChain
 * Callees:
 *     RtlGetExtendedContextLength2
 *     RtlpArchContextFlagFromMachine
 *     RtlpGetContextFlagsLocation
 *     RtlpGetLegacyContextLength
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

__int64 __fastcall RtlWow64GetCpuAreaInfo(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  struct _XSTATE_CONFIGURATION *v6; // r9
  ULONG v7; // ebx
  ULONG64 v8; // r8
  _CONTEXT *v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // r8
  __int64 result; // rax
  ULONG ContextLength; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  *(_QWORD *)(a3 + 24) = a1;
  v14 = 0;
  ContextLength = 0;
  v5 = RtlpArchContextFlagFromMachine(0x14Cu);
  v7 = v5;
  if ( !v5 )
  {
    return 3221225485LL;
  }
  RtlpGetLegacyContextLength(v5, 0LL, &v14, v6);
  v8 = 0LL;
  if ( (v7 & 0x10000) != 0 )
  {
    v15 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
    RtlpRemoveArchDisallowedXStateFeatures(v7, &v15);
    v8 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v15 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      v7 |= 0x10040u;
    }
  }
  RtlGetExtendedContextLength2(v7, &ContextLength, v8);
  v9 = (_CONTEXT *)(~(v14 - 1LL) & (a1 + v14 + 3LL));
  v10 = (unsigned __int64)&v9->P1Home + ContextLength + 7;
  *(_QWORD *)a3 = v9;
  *(_QWORD *)(a3 + 8) = v10 & 0xFFFFFFFFFFFFFFF8uLL;
  *(_QWORD *)(a3 + 16) = RtlpGetContextFlagsLocation(v9, v7);
  *(_DWORD *)(a3 + 32) = v7;
  *(_QWORD *)(a3 + 40) = (v11 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
  result = 0LL;
  *(_WORD *)(a3 + 36) = 332;
  return result;
}
