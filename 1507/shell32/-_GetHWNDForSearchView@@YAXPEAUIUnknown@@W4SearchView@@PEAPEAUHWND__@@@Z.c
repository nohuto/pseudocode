/*
 * XREFs of ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x180472F80
 * Callers:
 *     ExecuteItemCommandAsync @ 0x18047344C (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0$0N@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0N@$$CBG@Z @ 0x18021B944 (--$-0$0N@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0N@$$CBG@Z.c)
 */

__int64 __fastcall _GetHWNDForSearchView(IUnknown *a1, unsigned int a2, LARGE_INTEGER *a3)
{
  void *v6; // rdi
  __int64 v7; // rsi
  HSTRING_HEADER *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  IUnknown *punkPropertyValue; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-28h] BYREF

  a3->QuadPart = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &ppvOut) >= 0 )
  {
    v6 = ppvOut;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 40LL))(
           v6,
           a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           &v10) >= 0 )
    {
      v7 = v10;
      punkPropertyValue = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkPropertyValue);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&ppropvar, L"XAMLHostHwnd");
      if ( (*(int (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v7 + 48LL))(
             v7,
             v8[1].Reserved.Reserved1,
             &punkPropertyValue) >= 0 )
      {
        ppropvar.vt = 0;
        if ( WinRTPropertyValueToPropVariant(punkPropertyValue, &ppropvar) >= 0 )
          *a3 = ppropvar.hVal;
        PropVariantClear(&ppropvar);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkPropertyValue);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
}
