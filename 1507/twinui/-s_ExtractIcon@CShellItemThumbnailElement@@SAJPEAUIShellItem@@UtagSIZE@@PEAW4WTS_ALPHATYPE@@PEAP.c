/*
 * XREFs of ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1805483C4
 * Callers:
 *     _lambda_18e866cb5d0754af39de133a62c1cca6_::operator() @ 0x180547E3C (_lambda_18e866cb5d0754af39de133a62c1cca6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::s_ExtractIcon(
        struct IShellItem *a1,
        struct tagSIZE a2,
        enum WTS_ALPHATYPE *a3,
        HBITMAP *a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  HBITMAP v10[2]; // [rsp+20h] [rbp-10h] BYREF
  enum WTS_ALPHATYPE v11; // [rsp+60h] [rbp+30h] BYREF
  struct tagSIZE v12; // [rsp+68h] [rbp+38h]
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v12 = a2;
  *a3 = WTSAT_UNKNOWN;
  *a4 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_e53665fd_f62d_4d9c_8a42_e1166e1dfc3a,
         &v14);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v8 = v14;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    v7 = (*(__int64 (__fastcall **)(__int64, struct tagSIZE, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           v12,
           296LL,
           &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, enum WTS_ALPHATYPE *))(*(_QWORD *)v13 + 40LL))(v13, &v11);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, HBITMAP *))(*(_QWORD *)v13 + 56LL))(v13, v10);
        if ( v7 >= 0 )
        {
          *a3 = v11;
          *a4 = v10[0];
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v7;
}
