/*
 * XREFs of ?CheckEngineAccess@ADAPTER_RENDER@@QEAA?AW4_D3DKMT_ENGINE_ACCESS@@PEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@@Z
 * Callers:
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     DxgpCheckEngineAccessImpl
 * Callees:
 *     <none>
 */

__int64 __fastcall ADAPTER_RENDER::CheckEngineAccess(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( a3 > 9 )
  {
    return 2LL;
  }
  v3 = *(_QWORD *)(a1 + 8LL * (int)a3 + 1888);
  if ( !v3 )
  {
    return 0LL;
  }
  result = 1LL;
  if ( v3 != a2 )
  {
    return 2LL;
  }
  return result;
}
