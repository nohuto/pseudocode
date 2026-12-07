/*
 * XREFs of ?UmfdGetServerPort@@YAPEAXW4FontDriverType@@@Z
 * Callers:
 *     ?ResetUmfdHostReadiness@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UmfdGetServerPort(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 SessionState; // rax

  v2 = (int)a1;
  SessionState = W32GetSessionState(a1, a2);
  if ( (unsigned int)v2 > 3 )
  {
    return 0LL;
  }
  else
  {
    return *(_QWORD *)(*(_QWORD *)(SessionState + 104) + 8 * v2 + 48);
  }
}
