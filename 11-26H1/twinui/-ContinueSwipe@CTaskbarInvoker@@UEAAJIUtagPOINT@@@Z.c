/*
 * XREFs of ?ContinueSwipe@CTaskbarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D27D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18003D190 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CTaskbarInvoker::ContinueSwipe(CTaskbarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  struct IUnknown *v4; // rdx
  struct IImmersiveMonitor *v5; // r8
  HWND TrayWindowForMonitor; // rax
  unsigned __int16 y; // [rsp+44h] [rbp+1Ch]

  y = a3.y;
  v4 = (struct IUnknown *)(unsigned int)((*((_DWORD *)this + 14) - *((_DWORD *)this + 12)) / 5);
  v5 = (struct IImmersiveMonitor *)(unsigned int)(*((_DWORD *)this + 14) - (_DWORD)v4);
  if ( a3.y >= (int)v5 )
    return 0LL;
  TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(*((IUnknown **)this - 3), v4, v5);
  if ( TrayWindowForMonitor )
    PostMessageW(TrayWindowForMonitor, 0x5D6u, 0LL, LOWORD(a3.x) | (y << 16));
  return 1LL;
}
