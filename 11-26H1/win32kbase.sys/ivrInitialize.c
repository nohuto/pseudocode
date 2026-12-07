/*
 * XREFs of ?ivrInitialize@@YAJXZ
 * Callers:
 *     InputInitialize
 * Callees:
 *     ?ivrInitAllwin32knsDelayLoads@@YAXPEAX@Z
 *     ivrLoadImage
 */

__int64 __fastcall ivrInitialize(__int64 a1, __int64 a2)
{
  __int64 Image; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax

  Image = ivrLoadImage(a1, a2);
  *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20600) = Image;
  if ( !*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20600) )
  {
    return 3221226092LL;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  ivrInitAllwin32knsDelayLoads(*(PVOID **)(UserSessionState + 20600));
  return 0LL;
}
