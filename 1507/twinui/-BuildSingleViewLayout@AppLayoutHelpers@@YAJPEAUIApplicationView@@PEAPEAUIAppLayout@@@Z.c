/*
 * XREFs of ?BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z @ 0x1804CEA0C
 * Callers:
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z @ 0x1804CF0D4 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z.c)
 *     ?SetApp@CDragVisual@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1804DBD30 (-SetApp@CDragVisual@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18005973C (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AppLayoutHelpers::BuildSingleViewLayout(
        AppLayoutHelpers *this,
        struct IApplicationView *a2,
        struct IAppLayout **a3)
{
  const struct _GUID *v5; // rdx
  int Instance; // edi
  __int64 (__fastcall ***v7)(void *, GUID *, struct IApplicationView *); // rbx
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Instance = CAppLayout_CreateInstance(0LL, v5, (char **)&v9);
  if ( Instance >= 0 )
  {
    v7 = (__int64 (__fastcall ***)(void *, GUID *, struct IApplicationView *))v9;
    Instance = (*(__int64 (__fastcall **)(void *, AppLayoutHelpers *, _QWORD, _QWORD))(*(_QWORD *)v9 + 216LL))(
                 v9,
                 this,
                 0LL,
                 0LL);
    if ( Instance >= 0 )
      Instance = (**v7)(v7, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)Instance;
}
