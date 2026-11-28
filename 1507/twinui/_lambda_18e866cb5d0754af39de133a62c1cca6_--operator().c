/*
 * XREFs of _lambda_18e866cb5d0754af39de133a62c1cca6_::operator() @ 0x180547E3C
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskScheduler@shell@@UEAAJXZ @ 0x180548040 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_18e866cb5d0754af39de133a62c1cca6_@@@TaskSchedul.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE71C (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$InvokeAsync@V_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_@@PEAX@Z @ 0x180547C38 (--$InvokeAsync@V_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAPEAUHBITMAP__@@@Z @ 0x1805483C4 (-s_ExtractIcon@CShellItemThumbnailElement@@SAJPEAUIShellItem@@UtagSIZE@@PEAW4WTS_ALPHATYPE@@PEAP.c)
 */

__int64 __fastcall lambda_18e866cb5d0754af39de133a62c1cca6_::operator()(__int64 a1)
{
  struct HDCONTEXT__ *v2; // r8
  HGDIOBJ v3; // rbx
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  enum WTS_ALPHATYPE v7; // [rsp+50h] [rbp+20h] BYREF
  struct IShellItem *v8; // [rsp+58h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp+30h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( (int)CMarshalInterfaceOnce<IShellItem>::Unmarshal(
              (LPSTREAM **)(*(_QWORD *)(a1 + 16) + 8LL),
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&v8) >= 0
    && (int)CShellItemThumbnailElement::s_ExtractIcon(v8, *(struct tagSIZE *)a1, &v7, (HBITMAP *)&ho) >= 0 )
  {
    v3 = ho;
    v4 = *(_QWORD *)(a1 + 8);
    *((_QWORD *)&v6 + 1) = ho;
    LODWORD(v6) = v7;
    if ( (int)CSafeElementProxy::InvokeAsync<_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_>(v4, &v6, v2) < 0 )
      DeleteObject(v3);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}
