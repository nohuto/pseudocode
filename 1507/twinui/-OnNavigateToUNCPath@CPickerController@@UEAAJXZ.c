/*
 * XREFs of ?OnNavigateToUNCPath@CPickerController@@UEAAJXZ @ 0x180416540
 * Callers:
 *     <none>
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800C7BDC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AddTask@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@TaskScheduler@shell@@QEAAJK$$QEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEBV_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@@Z @ 0x18040EC2C (--$AddTask@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V-$CMemString@UCMemString_PolicyCoTaskMem.c)
 *     ??$CreateInstance@UIBindCtx@@@CAgileObjectContainer@@SAJPEAUIBindCtx@@PEAPEAV0@@Z @ 0x18040F21C (--$CreateInstance@UIBindCtx@@@CAgileObjectContainer@@SAJPEAUIBindCtx@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0@@Z @ 0x18040F384 (--$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0.c)
 *     _lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_ @ 0x1804114F8 (_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_--__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_.c)
 *     ?_DisplayUNCError@CPickerController@@AEAAJJ@Z @ 0x18041B0BC (-_DisplayUNCError@CPickerController@@AEAAJJ@Z.c)
 *     ?NotifyNavigationStarted@ExplorerBrowser@@QEAAXXZ @ 0x18043AD48 (-NotifyNavigationStarted@ExplorerBrowser@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPickerController::OnNavigateToUNCPath(CPickerController *this)
{
  int Instance; // esi
  __int64 v3; // rdi
  bool v4; // r15
  struct IUnknown *v5; // rcx
  char *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  CAgileObjectContainer *v9; // rbx
  CAgileObjectContainer *v10; // rcx
  ExplorerBrowser *v11; // rcx
  CAgileObjectContainer *v13; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+30h] [rbp-18h]
  CAgileObjectContainer *v15; // [rsp+38h] [rbp-10h]
  LPVOID pv; // [rsp+90h] [rbp+48h] BYREF
  CAgileObjectContainer *v17; // [rsp+98h] [rbp+50h] BYREF
  struct IUnknown *v18; // [rsp+A0h] [rbp+58h] BYREF
  CAgileObjectContainer *v19; // [rsp+A8h] [rbp+60h] BYREF

  Instance = 0;
  if ( (*((_DWORD *)this + 278) & 0xFFFFFFFD) == 0 )
  {
    pv = 0LL;
    v3 = *((_QWORD *)this + 80);
    CoTaskMemFree(0LL);
    Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 40LL))(v3, &pv);
    if ( Instance >= 0 )
    {
      v4 = StrTrimW((PWSTR)pv, L" ");
      if ( PathIsUNCW((LPCWSTR)pv) )
      {
        if ( !*((_QWORD *)this + 140) )
          Instance = shell::TaskScheduler::CreateInstance(&stru_18069B5E0, (struct TaskScheduler **)this + 140);
        if ( Instance < 0 )
          goto LABEL_31;
        v19 = 0LL;
        v5 = (struct IUnknown *)((char *)this - 56);
        if ( this == (CPickerController *)136 )
          v5 = 0LL;
        Instance = CAgileObjectContainer::CreateInstance<IPickerController>(v5, &v19);
        if ( Instance >= 0 )
        {
          v18 = 0LL;
          v6 = (char *)this - 88;
          if ( this == (CPickerController *)136 )
            v6 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          Instance = BindCtx_CreateWithObjectParam((__int64)L"ImmersiveHWNDProvider", (__int64)v6, (LPBC *)&v18);
          if ( Instance >= 0 )
          {
            v17 = 0LL;
            Instance = CAgileObjectContainer::CreateInstance<IBindCtx>(v18, &v17);
            if ( Instance < 0 )
            {
              v9 = v17;
            }
            else
            {
              v8 = ++*((_DWORD *)this + 279);
              v13 = v19;
              if ( v19 )
                _InterlockedAdd((volatile signed __int32 *)v19, 1u);
              v14 = v8;
              v9 = v17;
              v15 = v17;
              if ( v17 )
              {
                _InterlockedAdd((volatile signed __int32 *)v17, 1u);
                v9 = v17;
              }
              Instance = shell::TaskScheduler::AddTask<_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_,CMemString<CMemString_PolicyCoTaskMem>>(
                           *((_QWORD *)this + 140),
                           v7,
                           (__int64)&pv,
                           (__int64)&v13);
              lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_(&v13);
            }
            if ( v9 )
            {
              v17 = 0LL;
              CAgileObjectContainer::Release(v9);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        v10 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          CAgileObjectContainer::Release(v10);
        }
        if ( Instance < 0 )
          goto LABEL_31;
        v11 = (ExplorerBrowser *)*((_QWORD *)this + 74);
        if ( v11 )
          ExplorerBrowser::NotifyNavigationStarted(v11);
        *((_DWORD *)this + 278) = 1;
      }
      else
      {
        Instance = -2147217661;
      }
      if ( Instance < 0 )
      {
LABEL_31:
        if ( Instance != -2147023673 )
          CPickerController::_DisplayUNCError((CPickerController *)((char *)this - 136), Instance);
        if ( v4 )
          (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 80) + 32LL))(*((_QWORD *)this + 80), pv);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 80) + 48LL))(*((_QWORD *)this + 80));
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
