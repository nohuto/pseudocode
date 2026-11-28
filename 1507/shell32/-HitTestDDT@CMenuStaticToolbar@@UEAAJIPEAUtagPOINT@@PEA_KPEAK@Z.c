/*
 * XREFs of ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180550200
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18005D42C (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18005E308 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800606D8 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18053A710 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18054919C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z @ 0x180550F40 (-v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::HitTestDDT(
        CMenuStaticToolbar *this,
        int a2,
        WPARAM *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  int v7; // edx
  struct CMBMsgFilter *MessageFilter; // rax
  UINT v9; // edx
  WPARAM v10; // r8
  int ButtonCmd; // eax
  unsigned __int64 v12; // rsi
  HWND v13; // rcx
  const struct _GUID *v14; // r8
  LRESULT v15; // rbx
  __int64 v16; // rax
  struct CMBMsgFilter *v17; // rax
  __int64 v18; // rcx
  WPARAM wParam; // [rsp+20h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this - 11) + 272LL) + 72LL) &= ~2u;
        CMenuToolbarBase::_SetTimer((HWND *)this - 16, 32777);
        MessageFilter = GetMessageFilter();
        v9 = 1096;
        *((_DWORD *)MessageFilter + 130) &= ~1u;
        v10 = -1LL;
        *((_DWORD *)this + 49) = -1;
LABEL_11:
        SendMessageW(*((HWND *)this - 14), v9, v10, 0LL);
      }
    }
    else
    {
      *a5 = 0;
      wParam = *a3;
      if ( WindowFromPoint((POINT)wParam) != *((HWND *)this + 22) )
      {
        if ( (unsigned int)SendMessageW(*((HWND *)this - 14), 0x451u, (WPARAM)&wParam, (LPARAM)&lParam) )
          return 0LL;
        ButtonCmd = GetButtonCmd(*((HWND *)this - 14), lParam);
        v12 = ButtonCmd;
        if ( (CMenuStaticToolbar::v_GetFlags((CMenuStaticToolbar *)((char *)this - 128), ButtonCmd) & 0x1044) == 0
          || (_DWORD)lParam == *((_DWORD *)this + 49) )
        {
          return 0LL;
        }
        *a4 = v12;
        CMenuBand::SetTracked(*((CMenuBand **)this - 11), (HWND *)this - 16);
        v13 = (HWND)*((_QWORD *)this - 14);
        *((_DWORD *)this + 49) = lParam;
        SetTimer(v13, 0x8002uLL, 0x3E8u, 0LL);
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this - 11) + 8LL), 5u, v14);
        v15 = SendMessageW(*((HWND *)this - 14), 0x449u, 0LL, 0LL);
        SendMessageW(*((HWND *)this - 14), 0x448u, *((int *)this + 49), 0LL);
        v10 = v15;
        v9 = 1097;
        goto LABEL_11;
      }
      *a4 = 4294934530LL;
    }
    return 0LL;
  }
  v16 = *((_QWORD *)this - 11);
  if ( (*(_BYTE *)(v16 + 304) & 2) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v16 + 272) + 72LL) |= 2u;
    v17 = GetMessageFilter();
    *((_DWORD *)v17 + 130) |= 1u;
    v18 = *(_QWORD *)(*((_QWORD *)this - 11) + 208LL);
    if ( v18 && (*(_BYTE *)(v18 + 122) & 1) != 0 )
    {
      *(_DWORD *)(v18 + 120) &= ~0x10000u;
      CMenuBand::ResizeMenuBar(*((CMenuBand **)this - 11));
    }
    return 0LL;
  }
  return 1LL;
}
