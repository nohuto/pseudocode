/*
 * XREFs of PerfomInitialReadInputOnSharedThread
 * Callers:
 *     UserActivateMITInputProcessing
 * Callees:
 *     ?Read@CBaseInput@@QEAAJXZ
 */

__int64 __fastcall PerfomInitialReadInputOnSharedThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi

  result = W32GetUserSessionState(a1, a2, a3);
  v4 = result + 3104;
  v5 = result + 3248;
  while ( v4 != v5 )
  {
    if ( *(_DWORD *)(v4 + 16) == 2 )
    {
      result = CBaseInput::Read(*(CBaseInput **)(v4 + 24));
    }
    v4 += 48LL;
  }
  return result;
}
