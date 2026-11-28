/*
 * XREFs of ?PerformDelayedInitialization@ShellPositionerManager@@UEAAJXZ @ 0x1800E7480
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800344F0 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellPositionerManager::PerformDelayedInitialization(ShellPositionerManager *this)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int i; // esi
  CEnumerableObjectCollection *v7; // rdi
  __int64 (__fastcall *v8)(ShellPositionerManager *, struct IApplicationView *, const struct _GUID *, void **); // rdi
  int PositionerForView; // eax
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  struct IApplicationView *v14; // [rsp+68h] [rbp+38h] BYREF
  void *v15; // [rsp+70h] [rbp+40h] BYREF
  CEnumerableObjectCollection *v16; // [rsp+78h] [rbp+48h] BYREF

  v11 = -2LL;
  v16 = 0LL;
  v2 = *((_QWORD *)this + 14);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  v3 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v2 + 24LL))(v2, &v16);
  v4 = v3;
  if ( v3 < 0 )
  {
    v10 = 169LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_5;
  }
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    v10 = 172LL;
    goto LABEL_16;
  }
  for ( i = 0; i < v13; ++i )
  {
    v14 = 0LL;
    v7 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **, __int64))(*(_QWORD *)v7 + 32LL))(
           v7,
           i,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           &v14,
           v11) >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
      v8 = *(__int64 (__fastcall **)(ShellPositionerManager *, struct IApplicationView *, const struct _GUID *, void **))(*((_QWORD *)this + 7) + 24LL);
      if ( v8 == ShellPositionerManager::GetPositionerForView )
        PositionerForView = ShellPositionerManager::GetPositionerForView(
                              (ShellPositionerManager *)((char *)this + 56),
                              v14,
                              &GUID_32f80843_534b_4744_9545_be51824a3251,
                              &v15);
      else
        PositionerForView = v8(
                              (ShellPositionerManager *)((char *)this + 56),
                              v14,
                              &GUID_32f80843_534b_4744_9545_be51824a3251,
                              &v15);
      if ( PositionerForView >= 0 )
        (*(void (__fastcall **)(void *, struct IApplicationView *))(*(_QWORD *)v15 + 72LL))(v15, v14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  v4 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
  return v4;
}
