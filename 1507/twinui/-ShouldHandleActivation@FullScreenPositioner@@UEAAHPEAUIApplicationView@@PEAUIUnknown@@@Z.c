/*
 * XREFs of ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180066D00
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180034908 (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 * Callees:
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositioner@@CA_NPEAUIApplicationView@@@Z @ 0x180066E48 (-IsFullScreenCompatQuirkedApp@FullScreenPositioner@@CA_NPEAUIApplicationView@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall FullScreenPositioner::ShouldHandleActivation(
        FullScreenPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  BOOL v5; // esi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  int v10; // [rsp+88h] [rbp+38h] BYREF

  if ( FullScreenPositioner::IsFullScreenCompatQuirkedApp(a2) )
  {
    return 1;
  }
  else
  {
    v5 = 0;
    pv = 0LL;
    v8 = -1LL;
    v9 = -1LL;
    if ( (*(int (__fastcall **)(struct IApplicationView *, LPVOID *))(*(_QWORD *)a2 + 112LL))(a2, &pv) >= 0
      && (*(int (__fastcall **)(_QWORD, LPVOID, int *))(**((_QWORD **)this + 12) + 24LL))(
           *((_QWORD *)this + 12),
           pv,
           &v10) >= 0 )
    {
      v5 = v10 == 2;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v8 = 0LL;
    v9 = 0LL;
  }
  return v5;
}
