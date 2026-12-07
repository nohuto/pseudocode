/*
 * XREFs of ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 * Callers:
 *     ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 *     EngQueryW32kCddInterface
 *     ldevLoadDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCddCddRemoteSessionFilteringAllowed(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  v1 = 0;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( !*(_DWORD *)(v3 + 1136) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v3, v2, v4) + 70072) == 0;
  }
  return v1;
}
