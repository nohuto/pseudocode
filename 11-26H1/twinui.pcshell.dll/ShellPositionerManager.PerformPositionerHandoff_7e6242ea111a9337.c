/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1PEAUIPresentationRequestedArgs@@W4SHELL_POSITIONER_TYPE@@3@Z
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1PEAUIPresentationRequestedArgs@@W4SHELL_POSITIONER_TYPE@@3@Z
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4e585991c755ad804f765f25adfa64ba_::_lambda_4e585991c755ad804f765f25adfa64ba_
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_4e585991c755ad804f765f25adfa64ba___
 */

__int64 ShellPositionerManager::PerformPositionerHandoff(
        __int64 a1,
        struct IObjectArray *a2,
        IUnknown *a3,
        __int64 a4,
        ...)
{
  struct IObjectArrayVtbl *lpVtbl; // rax
  __int64 v9; // rax
  __int64 v10; // xmm1_8
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  _BYTE v14[32]; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+28h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+30h] BYREF
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h]

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  lpVtbl = a2->lpVtbl;
  v15 = 0;
  if ( ((int (__fastcall *)(struct IObjectArray *, int *))lpVtbl->GetCount)(a2, &v15) >= 0 && v15 )
  {
    v9 = lambda_4e585991c755ad804f765f25adfa64ba_::_lambda_4e585991c755ad804f765f25adfa64ba_(
           (__int64)v14,
           a1,
           (__int64 *)va1,
           (int *)va2,
           (__int64 *)va);
    v10 = *(_QWORD *)(v9 + 16);
    v12 = *(_OWORD *)v9;
    v13 = v10;
    ShellPositionerManager::DoWorkForEachMonitor__lambda_4e585991c755ad804f765f25adfa64ba___(
      a1,
      (__int64)a2,
      a3,
      a4,
      (__int64)&v12);
  }
  return 0LL;
}
