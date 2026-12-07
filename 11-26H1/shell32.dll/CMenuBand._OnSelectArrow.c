/*
 * XREFs of ?_OnSelectArrow@CMenuBand@@AEAAXH@Z
 * Callers:
 *     ?OnSelect@CMenuBand@@UEAAJK@Z
 * Callees:
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 */

void __fastcall CMenuBand::_OnSelectArrow(CMenuBand *this, int a2)
{
  __int64 v3; // rdi
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rcx
  HWND *v8; // rcx
  HWND v9; // rdi
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-38h]

  *((_DWORD *)this + 84) |= 0x400u;
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    v9 = *(HWND *)(v3 + 16);
    v10 = SendMessageW(v9, 0x447u, 0LL, 0LL);
    v11 = SendMessageW(v9, 0x418u, 0LL, 0LL);
    v5 = (a2 + v10 + v11) % v11;
    SendMessageW(v9, 0x448u, v5, 0LL);
  }
  else
  {
    if ( a2 >= 0 )
    {
      CMenuBand::SetTracked(this, *((HWND **)this + 27));
      v5 = 0;
    }
    else
    {
      v5 = 0;
      CMenuBand::SetTracked(this, *((HWND **)this + 28));
      v7 = *((_QWORD *)this + 29);
      if ( v7 )
      {
        v5 = SendMessageW(*(HWND *)(v7 + 16), 0x418u, 0LL, 0LL) - 1;
      }
    }
    v8 = (HWND *)*((_QWORD *)this + 29);
    if ( v8 )
    {
      LODWORD(lParam) = 2;
      CMenuToolbarBase::SetHotItem(v8, a2, v5, v6, lParam);
    }
  }
  v12 = *((_QWORD *)this + 29);
  if ( v12 )
  {
    NotifyWinEvent(
      0x8005u,
      *(HWND *)(v12 + 16),
      -4,
      ((*(_DWORD *)(v12 + 48) & 0x10000000) != 0 ? 0x80000000 : 0) | (v5 + 1));
  }
  *((_DWORD *)this + 84) &= ~0x400u;
}
