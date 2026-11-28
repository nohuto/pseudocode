/*
 * XREFs of ?_GetSimpleItemForCommandingSuggestion@CTileActivationTask@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B15AC
 * Callers:
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileActivationTask::_GetSimpleItemForCommandingSuggestion(
        CTileActivationTask *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  CTileActivationTask *v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  v8 = this;
  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, CTileActivationTask **))a2->lpVtbl->GetAttributes)(
         a2,
         1614807040LL,
         &v8);
  if ( v5 >= 0 )
  {
    if ( ((unsigned int)v8 & 0x60000000) == 0x60000000 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a2->lpVtbl->GetParent)(a2, &v10);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v6 = v10;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               0LL,
               &BHID_SFObject,
               &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
               &v9);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, GUID *, _QWORD, struct IShellItem **))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 a2,
                 &IID_IShellItem,
                 0LL,
                 a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v5;
}
