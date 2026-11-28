/*
 * XREFs of ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18003DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18003D190 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskbarInvoker::v_HitCornerOrEdge(IUnknown **this, struct tagPOINT a2, char a3)
{
  struct IUnknown *v5; // rdx
  struct IImmersiveMonitor *v6; // r8
  HWND TrayWindowForMonitor; // rax
  void *v8; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+40h] [rbp+18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         this[2],
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, (char *)this + 256);
  if ( a3 )
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(this[2], v5, v6);
    v11 = 0;
    if ( TrayWindowForMonitor )
    {
      if ( (unsigned int)GetWindowBand(TrayWindowForMonitor, &v11) && v11 != 1 )
      {
        *((_BYTE *)this + 80) = 1;
        *((_BYTE *)this + 118) = 1;
      }
    }
  }
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
