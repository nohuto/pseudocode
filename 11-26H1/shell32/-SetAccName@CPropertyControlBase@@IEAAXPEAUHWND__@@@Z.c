/*
 * XREFs of ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x1804C9EA8
 * Callers:
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804C9820 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804CAE10 (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z @ 0x1804C996C (-GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPropertyControlBase::SetAccName(CPropertyControlBase *this, HWND a2)
{
  struct IAccPropServicesVtbl *lpVtbl; // rax
  GUID v5; // [rsp+40h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-28h] BYREF
  struct IAccPropServices *v7; // [rsp+58h] [rbp-20h] BYREF

  v7 = 0LL;
  if ( CPropertyControlBase::GetAccPropServices(this, &v7) >= 0 )
  {
    bstrString = 0LL;
    if ( (*(int (__fastcall **)(char *, BSTR *))(*((_QWORD *)this + 2) + 264LL))((char *)this + 16, &bstrString) >= 0 )
    {
      lpVtbl = v7->lpVtbl;
      v5 = PROPID_ACC_NAME;
      ((void (__fastcall *)(struct IAccPropServices *, HWND, __int64, _QWORD, GUID *, BSTR))lpVtbl->SetHwndPropStr)(
        v7,
        a2,
        4294967292LL,
        0LL,
        &v5,
        bstrString);
      SysFreeString(bstrString);
    }
    ((void (__fastcall *)(struct IAccPropServices *))v7->lpVtbl->Release)(v7);
  }
}
