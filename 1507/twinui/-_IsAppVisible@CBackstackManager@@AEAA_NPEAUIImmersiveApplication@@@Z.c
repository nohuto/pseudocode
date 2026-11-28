/*
 * XREFs of ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801F89F8
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800E3280 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801F7F50 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CBackstackManager::_IsAppVisible(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  char v2; // si
  int v3; // r14d
  volatile int *v5; // rdx
  void *v6; // rdi
  volatile int *v7; // rdx
  CAppLayout *v9; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+40h] BYREF

  v9 = this;
  v2 = 0;
  v3 = 0;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk) >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_ImmersiveAppPositioner,
           &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3,
           &ppvOut) >= 0 )
    {
      v6 = ppvOut;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v9, v5);
      if ( (*(int (__fastcall **)(void *, GUID *, CAppLayout **))(*(_QWORD *)v6 + 32LL))(
             v6,
             &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
             &v9) >= 0 )
        v3 = (*(__int64 (__fastcall **)(CAppLayout *, struct IImmersiveApplication *))(*(_QWORD *)v9 + 160LL))(v9, a2);
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v9, v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v3 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v2;
}
