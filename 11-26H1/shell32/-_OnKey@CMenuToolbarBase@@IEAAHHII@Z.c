/*
 * XREFs of ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z @ 0x18056689C
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1B30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805656F8 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnKey(CMenuToolbarBase *this, __int64 a2, int a3)
{
  HWND v4; // rbp
  __int64 v6; // rcx
  const struct _GUID *v7; // r8
  unsigned int v8; // edx
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  unsigned int ButtonCmd; // eax
  int v14; // eax
  __int64 v15; // rbx

  v4 = (HWND)*((_QWORD *)this + 2);
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
  if ( v6 )
    *(_DWORD *)(v6 + 12) = 1;
  if ( (GetWindowLongW(v4, -20) & 0x400000) != 0 )
  {
    if ( a3 == 37 )
    {
      a3 = 39;
      goto LABEL_9;
    }
    if ( a3 == 39 )
      goto LABEL_6;
  }
  switch ( a3 )
  {
    case ' ':
      if ( (*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0 || (*((_BYTE *)this + 120) & 1) == 0 )
      {
        if ( (*((_BYTE *)this + 120) & 2) != 0 )
          MessageBeep(0);
      }
      else
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(
          this,
          *((unsigned int *)this + 15),
          25LL);
        (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
      }
      return 1LL;
    case '%':
LABEL_6:
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(this, 0LL, 54LL);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v8 = 3;
LABEL_27:
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), v8, v7);
        return 1LL;
      }
      return 0LL;
    case '&':
      goto LABEL_22;
  }
  if ( a3 != 39 )
  {
    if ( a3 != 40 )
    {
      if ( a3 == 46 )
      {
        v11 = SendMessageW(v4, 0x447u, 0LL, 0LL);
        ButtonCmd = GetButtonCmd(v4, v11);
        (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 352LL))(this, ButtonCmd);
      }
      return 0LL;
    }
LABEL_22:
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
      return 0LL;
    goto LABEL_23;
  }
LABEL_9:
  if ( (*((_DWORD *)this + 12) & 0x1000) != 0 )
  {
    v9 = SendMessageW(v4, 0x447u, 0LL, 0LL);
    v10 = *((_DWORD *)this + 15);
    if ( v10 == (unsigned int)GetButtonCmd(v4, v9) )
    {
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 240LL))(this);
      return 0LL;
    }
  }
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
    return 0LL;
LABEL_23:
  v14 = SendMessageW(v4, 0x447u, 0LL, 0LL);
  v15 = (unsigned int)GetButtonCmd(v4, v14);
  if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 120LL))(this, v15) & 8) != 0 )
  {
    CMenuToolbarBase::PostPopup((CMenuBand **)this, v15, 0LL, 1u);
  }
  else if ( a3 == 39 )
  {
    v8 = 4;
    goto LABEL_27;
  }
  return 1LL;
}
