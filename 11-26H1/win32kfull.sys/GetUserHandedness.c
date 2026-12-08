/*
 * XREFs of GetUserHandedness
 * Callers:
 *     ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

__int64 GetUserHandedness()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)RIMIsDefaultUILanguageRTL() )
  {
    LOBYTE(v2) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v1, v0) + 21040) + 2056LL) == 0;
  }
  else
  {
    LOBYTE(v2) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v1, v0) + 21040) + 2056LL) != 0;
  }
  return v2;
}
