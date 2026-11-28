/*
 * XREFs of ?GetAccessibleImpl@HWNDFloat@@AEAAJPEAPEAUIAccessible@@_N@Z @ 0x1801A71F0
 * Callers:
 *     ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x18014CDB0 (-_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?GetAccessibleImpl@HWNDFloat@@UEAAJPEAPEAUIAccessible@@@Z @ 0x1801A71E0 (-GetAccessibleImpl@HWNDFloat@@UEAAJPEAPEAUIAccessible@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HWNDFloat::GetAccessibleImpl(HWNDFloat *this, struct IAccessible **a2, char a3)
{
  HRESULT v6; // ebx
  char *v7; // rsi
  LRESULT v9; // rax
  HWND v10; // rax
  HRESULT v11; // eax
  __int64 v12; // rax
  HWND v13; // rax
  void *ppvObject; // [rsp+30h] [rbp-28h] BYREF

  v6 = -2147024809;
  if ( !a2 )
    return (unsigned int)v6;
  *a2 = 0LL;
  v6 = -2147467259;
  if ( !DirectUI::Element::GetAccessible(this) )
    return (unsigned int)v6;
  v6 = 0;
  if ( a3 )
  {
    v7 = (char *)this + 176;
    if ( !*((_QWORD *)this + 22) )
    {
      v12 = *(_QWORD *)this;
      ppvObject = 0LL;
      v13 = (HWND)(*(__int64 (__fastcall **)(HWNDFloat *))(v12 + 360))(this);
      v6 = CreateStdAccessibleObject(v13, 0, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject);
      if ( v6 >= 0 )
      {
        v11 = DirectUI::HWNDHostAccessible::Create(
                this,
                (struct IAccessible *)ppvObject,
                (struct DirectUI::DuiAccessible **)this + 22);
        goto LABEL_12;
      }
    }
  }
  else
  {
    v7 = (char *)this + 312;
    if ( !*((_QWORD *)this + 39) )
    {
      v9 = CallWindowProcW(*((WNDPROC *)this + 28), *((HWND *)this + 26), 0x3Du, 0xFFFFFFFFuLL, -4LL);
      ppvObject = 0LL;
      if ( ObjectFromLresult(v9, &IID_IAccessible, 0xFFFFFFFFuLL, &ppvObject) >= 0
        || (v10 = (HWND)(*(__int64 (__fastcall **)(HWNDFloat *))(*(_QWORD *)this + 360LL))(this),
            v6 = CreateStdAccessibleObject(v10, -4, &IID_IAccessible, &ppvObject),
            v6 >= 0) )
      {
        v11 = DirectUI::HWNDHostClientAccessible::Create(
                this,
                (struct IAccessible *)ppvObject,
                (struct DirectUI::DuiAccessible **)this + 39);
LABEL_12:
        v6 = v11;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
      }
    }
  }
  if ( v6 >= 0 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IAccessible **))v7)(
                           *(_QWORD *)v7,
                           &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                           a2);
  return (unsigned int)v6;
}
