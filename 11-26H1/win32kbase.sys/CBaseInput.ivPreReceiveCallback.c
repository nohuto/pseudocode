/*
 * XREFs of ?ivPreReceiveCallback@CBaseInput@@KAPEAXPEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

__int64 __fastcall CBaseInput::ivPreReceiveCallback(const void *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  void *v4; // rcx

  v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 48LL * (int)a1 + 3128);
  RIMLockShared((PULONG_PTR)(v2 + 152));
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *(void **)(v2 + 16);
    if ( v4 )
    {
      if ( ObReferenceObjectByPointer(v4, 3u, ExRawInputManagerObjectType, 0) >= 0 )
      {
        v3 = *(_QWORD *)(v2 + 16);
      }
    }
  }
  CPushLock::ReleaseLock((PULONG_PTR)(v2 + 152));
  return v3;
}
