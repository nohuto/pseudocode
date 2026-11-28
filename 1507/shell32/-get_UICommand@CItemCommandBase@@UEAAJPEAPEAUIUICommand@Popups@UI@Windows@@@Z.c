/*
 * XREFs of ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180582A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1804BE44C (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 */

__int64 __fastcall CItemCommandBase::get_UICommand(CItemCommandBase *this, struct Windows::UI::Popups::IUICommand **a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.UICommand",
    0x1Cu,
    0x1Bu);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(v11, &v8);
  if ( v4 >= 0 )
  {
    v5 = v8;
    v9 = (const WCHAR *)*((_QWORD *)this + 12);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v9);
    v4 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v5 + 56LL))(v5, v6[1].Reserved.Reserved1);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 72LL))(v8, (char *)this - 32);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct Windows::UI::Popups::IUICommand **))v8)(
               v8,
               &GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f,
               a2);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return (unsigned int)v4;
}
