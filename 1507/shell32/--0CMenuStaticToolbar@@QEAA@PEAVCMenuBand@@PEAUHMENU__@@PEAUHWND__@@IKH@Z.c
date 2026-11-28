/*
 * XREFs of ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x18005F7D8
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18005DDA0 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 * Callees:
 *     <none>
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::CMenuStaticToolbar(
        CMenuStaticToolbar *this,
        struct CMenuBand *a2,
        HMENU a3,
        HWND a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  int v7; // eax
  int v8; // eax
  CMenuStaticToolbar *result; // rax

  *((_DWORD *)this + 30) |= 0x2000u;
  *((_DWORD *)this + 12) = a6;
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 14) = -1;
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 19) = -1;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *(_QWORD *)this = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 16) = &CMenuStaticToolbar::`vftable'{for `CDelegateDropTarget'};
  *((_QWORD *)this + 33) = &CMenuStaticToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 80) = a5;
  v7 = (*((_DWORD *)this + 84) ^ (32 * a7)) & 0x20;
  *((_QWORD *)this + 39) = a3;
  v8 = *((_DWORD *)this + 84) ^ v7 | 0x10;
  *((_QWORD *)this + 36) = a4;
  *((_DWORD *)this + 84) = v8;
  result = this;
  *((_DWORD *)this + 81) = -1;
  return result;
}
