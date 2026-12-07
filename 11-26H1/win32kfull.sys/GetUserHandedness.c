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
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned int v4; // ebx

  v4 = 0;
  if ( (unsigned int)RIMIsDefaultUILanguageRTL() )
  {
    LOBYTE(v4) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v1, v0, v2, v3) + 21040) + 2056LL) == 0;
  }
  else
  {
    LOBYTE(v4) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v1, v0, v2, v3) + 21040) + 2056LL) != 0;
  }
  return v4;
}
