/*
 * XREFs of ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18055784C
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555724 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801E92EC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuBand::_HandleAccelerators(CMenuBand *this, struct tagMSG *a2)
{
  WPARAM wParam_low; // rbp
  HWND *v5; // rdx
  HWND v6; // rbx
  HWND v7; // rsi
  WPARAM v8; // r15
  const struct _GUID *v9; // r8
  int v10; // ebp
  unsigned int v11; // ebx
  int v12; // eax
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v15; // [rsp+28h] [rbp-40h] BYREF

  wParam_low = LOWORD(a2->wParam);
  v5 = (HWND *)*((_QWORD *)this + 27);
  v6 = v5[2];
  v7 = *(HWND *)(*((_QWORD *)this + 28) + 16LL);
  if ( !*((_QWORD *)this + 29) )
    CMenuBand::SetTracked(this, v5);
  if ( *((_QWORD *)this + 27) != *((_QWORD *)this + 28) )
  {
    *((_DWORD *)this + 84) |= 0x100000u;
    lParam = 0LL;
    v8 = wParam_low;
    SendMessageW(v6, 0x45Fu, wParam_low, (LPARAM)&lParam + 4);
    SendMessageW(v7, 0x45Fu, wParam_low, (LPARAM)&lParam);
    v10 = lParam;
    if ( SHIDWORD(lParam) > 0 == (int)lParam > 0 )
    {
      if ( SHIDWORD(lParam) <= 0 )
      {
        if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
          MessageBeep(0);
        else
          CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v9);
      }
    }
    else
    {
      if ( (int)lParam <= 0 )
      {
        v10 = HIDWORD(lParam);
        v7 = v6;
      }
      LODWORD(v15) = 0;
      a2->message = 0;
      SendMessageW(v7, 0x45Au, v8, (LPARAM)&v15);
      v11 = 324;
      if ( v10 != 1 )
        v11 = 68;
      v12 = SendMessageW(v7, 0x419u, (int)v15, 0LL);
      SendMessageW(v7, 0x45Eu, v12, v11);
    }
    *((_DWORD *)this + 84) &= ~0x100000u;
  }
  return 0LL;
}
