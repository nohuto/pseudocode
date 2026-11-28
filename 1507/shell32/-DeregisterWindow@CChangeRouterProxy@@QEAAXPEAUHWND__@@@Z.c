/*
 * XREFs of ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x180251CCC
 * Callers:
 *     SHChangeNotifyDeregisterWindow @ 0x180252D20 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x1800C523C (-_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z.c)
 */

void __fastcall CChangeRouterProxy::DeregisterWindow(CChangeRouterProxy *this, HWND a2)
{
  int i; // ebx
  _DWORD *v5; // rax
  struct PROXYCLIENT *ItemPtr; // rax
  int v7; // r8d

  for ( i = 0; ; ++i )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 1);
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( i >= (int)v5 )
      break;
    ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 1), i);
    if ( *((HWND *)ItemPtr + 1) == a2 && *(_DWORD *)ItemPtr != 3 )
      CChangeRouterProxy::_SendDeregister((HWND *)this, ItemPtr, v7);
  }
}
