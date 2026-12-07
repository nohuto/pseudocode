/*
 * XREFs of ?ReserveUserSessionViews@@YAJPEAPEAX0@Z
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 */

__int64 __fastcall ReserveUserSessionViews(void **a1, void **a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 64064) = 0;
  result = ReserveUserSessionViewsWorker(a1, a2);
  if ( (int)result < 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v6, v5) + 64060) = 128;
    *(_DWORD *)(W32GetUserSessionState(v8, v7) + 64056) = 512;
    *(_DWORD *)(W32GetUserSessionState(v10, v9) + 64064) = 1;
    return ReserveUserSessionViewsWorker(a1, a2);
  }
  return result;
}
