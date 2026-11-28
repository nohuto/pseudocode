/*
 * XREFs of ?GetFirstLockdownObjectFromWMI@@YAJPEAUIWbemServices@@PEAPEAUIWbemClassObject@@@Z @ 0x180197BA8
 * Callers:
 *     ?GetLockdownInfoFromWMI@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180197D14 (-GetLockdownInfoFromWMI@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall GetFirstLockdownObjectFromWMI(struct IWbemServices *a1, struct IWbemClassObject **a2)
{
  OLECHAR *v4; // rdi
  OLECHAR *v5; // rbx
  int v6; // r14d
  __int64 v7; // rsi
  struct IWbemClassObject *v8; // rax
  int v10; // [rsp+60h] [rbp+30h] BYREF
  struct IWbemClassObject *v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = SysAllocString(L"SELECT * FROM WEDL_AssignedAccess");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v5 = SysAllocString(L"WQL");
  v6 = ((__int64 (__fastcall *)(struct IWbemServices *, OLECHAR *, OLECHAR *, __int64, _QWORD, __int64 *))a1->lpVtbl->ExecQuery)(
         a1,
         v5,
         v4,
         48LL,
         0LL,
         &v12);
  SysFreeString(v5);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v10 = 0;
    v7 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    (*(void (__fastcall **)(__int64, __int64, __int64, struct IWbemClassObject **, int *))(*(_QWORD *)v7 + 32LL))(
      v7,
      0xFFFFFFFFLL,
      1LL,
      &v11,
      &v10);
    if ( v10 )
    {
      v8 = v11;
      v11 = 0LL;
      *a2 = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  SysFreeString(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v6;
}
