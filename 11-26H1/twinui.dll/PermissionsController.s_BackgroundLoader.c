/*
 * XREFs of ?s_BackgroundLoader@PermissionsController@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

__int64 __fastcall PermissionsController::s_BackgroundLoader(PermissionsController *lpThreadParameter)
{
  int v1; // ebp
  HANDLE CurrentProcess; // rax
  void *v4; // rdi
  void *v5; // rbx
  HANDLE v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  DWORD dwindex; // [rsp+60h] [rbp+8h] BYREF
  HANDLE TargetHandle; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0;
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v4 = (void *)*((_QWORD *)lpThreadParameter + 11);
  v5 = CurrentProcess;
  v6 = GetCurrentProcess();
  if ( DuplicateHandle(v6, v4, v5, &TargetHandle, 0, 0, 2u) )
  {
    v1 = PermissionsController::_BackgroundLoader(lpThreadParameter, v7, v8);
  }
  CSafeElementProxy::Release(lpThreadParameter);
  if ( v1 )
  {
    dwindex = 0;
    CoWaitForMultipleHandles(0, 0xFFFFFFFF, 1u, &TargetHandle, &dwindex);
  }
  if ( TargetHandle )
  {
    CloseHandle(TargetHandle);
  }
  return 0LL;
}
