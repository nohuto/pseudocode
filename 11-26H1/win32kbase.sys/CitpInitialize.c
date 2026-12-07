/*
 * XREFs of ?CitpInitialize@@YAJPEBG@Z
 * Callers:
 *     CitProcessCallout
 * Callees:
 *     ?CitpParametersCompute@@YAXPEAU_CIT_PARAMETERS@@@Z
 *     ?CitpParametersLoad@@YAXPEAU_CIT_PARAMETERS@@PEBG@Z
 *     ?CitpStart@@YAJXZ
 */

__int64 __fastcall CitpInitialize(PCWSTR SourceString, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  struct _CIT_PARAMETERS *v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 result; // rax

  v4 = *(_QWORD *)(W32GetUserSessionState(SourceString, a2, a3) + 20080);
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_DWORD *)(v4 + 4) = 64;
  *(_DWORD *)(v4 + 8) = 60000;
  *(_DWORD *)(v4 + 12) = 1;
  *(_DWORD *)(v4 + 16) = 60000;
  *(_DWORD *)(v4 + 20) = 1000;
  CitpParametersCompute((struct _CIT_PARAMETERS *)(v4 + 4));
  *(_QWORD *)(v4 + 32) = 0LL;
  *(_OWORD *)(v4 + 40) = 0LL;
  *(_OWORD *)(v4 + 56) = 0LL;
  *(_QWORD *)(v4 + 72) = 0LL;
  *(_QWORD *)(v4 + 64) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  *(_DWORD *)(v4 + 40) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *(_BYTE *)v4 = 1;
  CitpParametersLoad(v5, SourceString);
  if ( !*(_BYTE *)(v4 + 24) )
  {
    return 0LL;
  }
  result = CitpStart(v7, v6, v8);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
