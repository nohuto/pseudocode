/*
 * XREFs of DxgkEngVisRgnUniq
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     EngAcquireSemaphoreShared
 */

__int64 __fastcall DxgkEngVisRgnUniq(__int64 a1)
{
  __int64 v1; // rbx
  _ERESOURCE *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v2 = *(_ERESOURCE **)v1;
  EngAcquireSemaphoreShared((HSEMAPHORE)(*(_QWORD *)v1 + 832LL));
  GrepAcquireLockValidate<14>();
  v3 = *(unsigned int *)(v1 + 4392);
  LODWORD(v1) = v3 + *(_DWORD *)(v1 + 4352);
  GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(v3, v2 + 8, v4);
  return (unsigned int)v1;
}
