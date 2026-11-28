/*
 * XREFs of ?InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE@@W4DEVICE_SCALE_FACTOR@@W4KIND_FLAGS@@@Z @ 0x180369890
 * Callers:
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateMarshaledInterface@UIShellItem2@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem2@@@@@@@WRL@Microsoft@@PEAUIShellItem2@@@Z @ 0x180363F98 (--$CreateMarshaledInterface@UIShellItem2@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterf.c)
 *     ??$AddTask@V_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@Z @ 0x1803691CC (--$AddTask@V_lambda_c8bfdc82757ca140a155e25c4f77ce1e_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_c8.c)
 *     _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::_lambda_c8bfdc82757ca140a155e25c4f77ce1e_ @ 0x18036944C (_lambda_c8bfdc82757ca140a155e25c4f77ce1e_--_lambda_c8bfdc82757ca140a155e25c4f77ce1e_.c)
 *     _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_ @ 0x180369554 (_lambda_c8bfdc82757ca140a155e25c4f77ce1e_--__lambda_c8bfdc82757ca140a155e25c4f77ce1e_.c)
 */

__int64 CFileReveal::InitializeReveal(__int64 a1, __int64 a2, __int64 a3, int a4, int nNumerator, ...)
{
  int v9; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  unsigned int v13; // ebx
  volatile signed __int32 *v14; // rax
  __int64 v15; // rax
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  CSafeElementProxy *v18; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v19[32]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+80h] [rbp+20h] BYREF
  int v21; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+A8h] [rbp+48h] BYREF

  va_start(va, nNumerator);
  v21 = a4;
  v9 = MulDiv(25, nNumerator, 100);
  v20 = 0LL;
  *(_DWORD *)(a1 + 208) = v9;
  if ( a4 == 1 )
  {
    v10 = StrToID(L"Thumbnail");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
    v12 = Descendent;
    if ( Descendent )
    {
      HIDWORD(v20) = DirectUI::Element::GetHeight(Descendent);
      LODWORD(v20) = DirectUI::Element::GetWidth(v12);
    }
  }
  CreateMarshaledInterface<IShellItem2>(&v17, a3);
  if ( v17 )
  {
    v14 = *(volatile signed __int32 **)(a1 + 200);
    v18 = (CSafeElementProxy *)v14;
    if ( v14 )
      _InterlockedIncrement(v14 + 8);
    v15 = lambda_c8bfdc82757ca140a155e25c4f77ce1e_::_lambda_c8bfdc82757ca140a155e25c4f77ce1e_(
            (__int64)v19,
            &v17,
            (__int64 *)&v18,
            &v21,
            &v20,
            (int *)va);
    v13 = shell::TaskScheduler::AddTask<_lambda_c8bfdc82757ca140a155e25c4f77ce1e_>(a2, v15);
    lambda_c8bfdc82757ca140a155e25c4f77ce1e_::__lambda_c8bfdc82757ca140a155e25c4f77ce1e_((__int64)v19);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v18);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v13;
}
