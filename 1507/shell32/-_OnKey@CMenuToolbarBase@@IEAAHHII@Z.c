/*
 * XREFs of ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z @ 0x180547CC4
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180547F20 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18053A710 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180546A20 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnKey(CMenuToolbarBase *this, __int64 a2, int a3)
{
  HWND v4; // rbx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int ButtonCmd; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbp
  const struct _GUID *v13; // r8
  unsigned int v14; // edx

  v4 = (HWND)*((_QWORD *)this + 2);
  v6 = *(_QWORD *)(*((_QWORD *)this + 5) + 272LL);
  if ( v6 )
    *(_DWORD *)(v6 + 12) = 1;
  if ( (GetWindowLongW(v4, -20) & 0x400000) != 0 )
  {
    if ( a3 == 37 )
    {
      a3 = 39;
    }
    else if ( a3 == 39 )
    {
      a3 = 37;
    }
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
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 96LL))(this, 0LL, 54LL);
      if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        v14 = 3;
        goto LABEL_26;
      }
      return 0LL;
    case '&':
      goto LABEL_21;
    case '\'':
      if ( (*((_DWORD *)this + 12) & 0x1000) != 0
        && (v10 = SendMessageW(v4, 0x447u, 0LL, 0LL), *((_DWORD *)this + 15) == (unsigned int)GetButtonCmd(v4, v10)) )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 240LL))(this);
      }
      else if ( (*((_BYTE *)this + 120) & 2) != 0 )
      {
        goto LABEL_22;
      }
      return 0LL;
  }
  if ( a3 != 40 )
  {
    if ( a3 == 46 )
    {
      v7 = SendMessageW(v4, 0x447u, 0LL, 0LL);
      ButtonCmd = GetButtonCmd(v4, v7);
      (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 352LL))(this, ButtonCmd);
    }
    return 0LL;
  }
LABEL_21:
  if ( (*((_BYTE *)this + 120) & 2) != 0 )
    return 0LL;
LABEL_22:
  v11 = SendMessageW(v4, 0x447u, 0LL, 0LL);
  v12 = (unsigned int)GetButtonCmd(v4, v11);
  if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 120LL))(this, v12) & 8) == 0 )
  {
    if ( a3 != 39 )
      return 1LL;
    v14 = 4;
LABEL_26:
    IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), v14, v13);
    return 1LL;
  }
  CMenuToolbarBase::PostPopup((CMenuBand **)this, v12, 0, 1u);
  return 1LL;
}
