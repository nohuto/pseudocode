/*
 * XREFs of ?GetRecentApplications@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1802697C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x180267F00 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microso.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AB70 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV-$CCoSimpleArray.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026ACC8 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAV-$CCoSimpleArr.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AE4C (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAV-$CCoSimpleArray@V-$C.c)
 */

__int64 __fastcall CShellFeedbackService::GetRecentApplications(IUnknown **this, struct IObjectArray **a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 *v6; // r14
  int v7; // eax
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  void *v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 i; // r15
  __int64 *v15; // rbx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  void *v18; // [rsp+28h] [rbp-38h] BYREF
  void *v19; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  __int64 v24; // [rsp+58h] [rbp-8h]
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+50h] BYREF
  CEnumerableObjectCollection *v27; // [rsp+B8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v27);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection>(&v27);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    v23 = 0LL;
    v6 = 0LL;
    v24 = 0LL;
    ppvOut = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(this - 7),
           &IID_IClassicWindowManager,
           &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           &ppvOut) >= 0 )
    {
      pv = 0LL;
      v7 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pv);
      v8 = pv;
      if ( v7 >= 0 )
      {
        v9 = 0;
        if ( *(_DWORD *)pv )
        {
          do
          {
            CShellFeedbackService::_AddClassicAppEntry(
              v8,
              *(_QWORD *)(16LL * v9 + v8[1]),
              16LL * v9 + v8[1] + 8LL,
              &v21);
            v8 = pv;
            ++v9;
          }
          while ( v9 < *(_DWORD *)pv );
          v5 = v22;
          v6 = v21;
        }
      }
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    if ( IUnknown_QueryService(
           *(this - 7),
           &IID_IImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v19) >= 0 )
    {
      v26 = 0LL;
      v10 = v19;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v10 + 24LL))(v10, &v26) >= 0
        && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v26 + 24LL))(v26, &pv) >= 0 )
      {
        v11 = 0;
        if ( (_DWORD)pv )
        {
          do
          {
            v17 = 0LL;
            v12 = v26;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                   v12,
                   v11,
                   &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                   &v17) >= 0 )
              CShellFeedbackService::_AddImmersiveAppEntry(v13, v17, &v21);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
            ++v11;
          }
          while ( v11 < (unsigned int)pv );
          v5 = v22;
          v6 = v21;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v18);
    if ( IUnknown_QueryService(
           *(this - 7),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           &v18) >= 0 )
    {
      CShellFeedbackService::_AddLauncherEntry(this - 8, v18, &v21);
      v5 = v22;
      v6 = v21;
    }
    for ( i = 0LL; i < v5; ++i )
    {
      pv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      if ( (**(int (__fastcall ***)(__int64, GUID *, LPVOID *))v6[i])(
             v6[i],
             &GUID_726d70b7_50d2_48a3_a070_cdbd53497817,
             &pv) >= 0 )
        (*(void (__fastcall **)(CEnumerableObjectCollection *, LPVOID))(*(_QWORD *)v27 + 40LL))(v27, pv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
    }
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( v6 )
    {
      if ( v5 )
      {
        v15 = v6;
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15++);
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree(v6);
    }
    v4 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v27)(
           v27,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v27);
  return (unsigned int)v4;
}
