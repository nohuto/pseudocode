/*
 * XREFs of DpiGetFdoFromDevice
 * Callers:
 *     DpiGetSysMmAdapterFromDevice
 *     DpiMiracastFindDisplayAdapterFdoIhv
 *     DpiMiracastFindRenderAdapterForSession
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetFdoFromDevice(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  v1 = *(_QWORD *)(a1 + 64);
  if ( !v1 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v1 + 16) != 1953656900 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v1 + 20) == 3 )
  {
    v3 = *(_QWORD *)(v1 + 2832);
    if ( v3 )
    {
      v1 = *(_QWORD *)(v3 + 64);
      if ( !v1 )
      {
        return 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v1 + 16) != 1953656900 )
  {
    return 0LL;
  }
  result = 0LL;
  if ( *(_DWORD *)(v1 + 20) == 2 )
  {
    return v1;
  }
  return result;
}
