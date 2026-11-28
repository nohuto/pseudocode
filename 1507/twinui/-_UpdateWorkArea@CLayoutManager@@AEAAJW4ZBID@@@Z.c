/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800C360C
 * Callers:
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800C2880 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180106230 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x180375470 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x180375480 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x1803755F0 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIBandWorkArea@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005BD30 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIBandWorkArea.c)
 *     ?IsVisible@XamlLauncher@@UEAAJPEAH@Z @ 0x180066F60 (-IsVisible@XamlLauncher@@UEAAJPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$QueueTask@V_lambda_77b43cb213acee5a79fbeb22f0438021_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_77b43cb213acee5a79fbeb22f0438021_@@@Z @ 0x1800C0AF8 (--$QueueTask@V_lambda_77b43cb213acee5a79fbeb22f0438021_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800C3548 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x1800C3C94 (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800C4A10 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?IsVisible@CImmersiveLauncherWrapper@@UEAAJPEAH@Z @ 0x180128350 (-IsVisible@CImmersiveLauncherWrapper@@UEAAJPEAH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_fe1960ff8ec592ca760a2b16fbc2784e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_fe1960ff8ec592ca760a2b16fbc2784e_@@@Z @ 0x1803752D0 (--$QueueTask@V_lambda_fe1960ff8ec592ca760a2b16fbc2784e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(__int64 a1, int a2)
{
  bool v2; // zf
  int v3; // r13d
  char v4; // r14
  int BandWorkArea; // r12d
  XamlLauncher *v7; // rbx
  __int64 (__fastcall *v8)(CImmersiveLauncherWrapper *__hidden, int *); // rdi
  int IsVisible; // eax
  int v10; // edx
  CBandWorkArea *v11; // rbx
  void (*v12)(CBandWorkArea *__hidden, const struct tagRECT *); // rdi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r12
  CBandWorkArea *v15; // r14
  int (__fastcall **v16)(CBandWorkArea *, GUID *, CBandWorkArea **); // rax
  volatile int *v17; // rdx
  int v18; // r13d
  __int64 (__fastcall *v19)(CBandWorkArea *, volatile int *); // r14
  __int64 (__fastcall *v20)(CBandWorkArea *, volatile int *); // r14
  void (*v21)(CBandWorkArea *__hidden, const struct tagRECT *); // r14
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  CBandWorkArea *v29; // [rsp+20h] [rbp-28h] BYREF
  CBandWorkArea *v30; // [rsp+28h] [rbp-20h] BYREF
  CBandWorkArea *v31; // [rsp+30h] [rbp-18h] BYREF
  __int64 v32; // [rsp+38h] [rbp-10h] BYREF
  __int64 v33; // [rsp+90h] [rbp+48h] BYREF
  int v34; // [rsp+98h] [rbp+50h]
  int v35; // [rsp+A0h] [rbp+58h] BYREF
  int v36; // [rsp+A8h] [rbp+60h]

  v34 = a2;
  v2 = *(_DWORD *)(a1 + 148) == 0;
  v3 = a2;
  v4 = *(_BYTE *)(a1 + 176);
  LOBYTE(v33) = v4;
  BandWorkArea = -2147019873;
  if ( !v2 )
  {
    if ( a2 )
    {
      v33 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      BandWorkArea = CLayoutManager::_GetBandWorkArea((RTL_SRWLOCK *)a1, v3, &v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      if ( BandWorkArea < 0 )
        return (unsigned int)BandWorkArea;
    }
    else
    {
      BandWorkArea = 0;
      v36 = 0;
      if ( v4 )
      {
        *(_BYTE *)(a1 + 177) = 1;
      }
      else
      {
        v29 = 0LL;
        v7 = *(XamlLauncher **)(a1 + 152);
        *(_BYTE *)(a1 + 176) = 1;
        if ( v7
          && ((v8 = *(__int64 (__fastcall **)(CImmersiveLauncherWrapper *__hidden, int *))(*(_QWORD *)v7 + 80LL),
               v8 != CImmersiveLauncherWrapper::IsVisible)
            ? (v8 != XamlLauncher::IsVisible
             ? (IsVisible = v8(v7, &v35))
             : (IsVisible = XamlLauncher::IsVisible(v7, &v35)))
            : (IsVisible = CImmersiveLauncherWrapper::IsVisible(v7, &v35)),
              IsVisible >= 0 && v35) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          v10 = 6;
        }
        else
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          v10 = 10;
        }
        CLayoutManager::_GetBandWorkArea((RTL_SRWLOCK *)a1, v10, &v29);
        v11 = v29;
        if ( v29 )
        {
          v12 = *(void (**)(CBandWorkArea *__hidden, const struct tagRECT *))(*(_QWORD *)v29 + 24LL);
          if ( v12 == CBandWorkArea::ResetWorkArea )
            CBandWorkArea::ResetWorkArea(v29, (const struct tagRECT *)(a1 + 160));
          else
            ((void (__fastcall *)(CBandWorkArea *, __int64))v12)(v29, a1 + 160);
        }
        v13 = 0LL;
        if ( *(_QWORD *)(a1 + 120) )
        {
          v14 = *(_QWORD *)(a1 + 120);
          do
          {
            v15 = *(CBandWorkArea **)(*(_QWORD *)(a1 + 112) + 8 * v13);
            if ( !v15 || !v11 )
              goto LABEL_26;
            if ( v15 != v11 )
            {
              v16 = *(int (__fastcall ***)(CBandWorkArea *, GUID *, CBandWorkArea **))v15;
              v31 = 0LL;
              v30 = 0LL;
              if ( (*v16)(v15, &GUID_00000000_0000_0000_c000_000000000046, &v31) < 0 )
                goto LABEL_26;
              v18 = (**(__int64 (__fastcall ***)(CBandWorkArea *, GUID *, CBandWorkArea **))v11)(
                      v11,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      &v30);
              if ( v18 >= 0 )
              {
                v19 = *(__int64 (__fastcall **)(CBandWorkArea *, volatile int *))(*(_QWORD *)v30 + 16LL);
                if ( v19 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                    v30,
                    v17);
                else
                  ((void (__fastcall *)(CBandWorkArea *))v19)(v30);
              }
              v20 = *(__int64 (__fastcall **)(CBandWorkArea *, volatile int *))(*(_QWORD *)v31 + 16LL);
              if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IBandWorkArea,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                  v31,
                  v17);
              else
                ((void (__fastcall *)(CBandWorkArea *))v20)(v31);
              if ( v18 < 0 || v31 != v30 )
              {
LABEL_26:
                v21 = *(void (**)(CBandWorkArea *__hidden, const struct tagRECT *))(**(_QWORD **)(*(_QWORD *)(a1 + 112)
                                                                                                + 8 * v13)
                                                                                  + 24LL);
                if ( v21 == CBandWorkArea::ResetWorkArea )
                  CBandWorkArea::ResetWorkArea(
                    *(CBandWorkArea **)(*(_QWORD *)(a1 + 112) + 8 * v13),
                    (const struct tagRECT *)(a1 + 160));
                else
                  ((void (__fastcall *)(_QWORD, __int64))v21)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v13), a1 + 160);
              }
            }
            ++v13;
          }
          while ( v13 < v14 );
          BandWorkArea = v36;
          v3 = v34;
        }
        *(_BYTE *)(a1 + 176) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        v4 = v33;
      }
    }
    Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v33, a1);
    v22 = v33;
    v32 = v33;
    LODWORD(v31) = v3;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v32);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_77b43cb213acee5a79fbeb22f0438021_>(
      v24,
      v23,
      *(_DWORD *)(a1 + 148),
      (__int64)&v31);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( *(_BYTE *)(a1 + 177) )
    {
      if ( !v4 )
      {
        *(_BYTE *)(a1 + 177) = 0;
        Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v33, a1);
        v26 = v33;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v33);
        Windows::Internal::ComTaskPool::QueueTask<_lambda_fe1960ff8ec592ca760a2b16fbc2784e_>(
          v28,
          v27,
          *(unsigned int *)(a1 + 148),
          &v33);
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
    }
  }
  return (unsigned int)BandWorkArea;
}
