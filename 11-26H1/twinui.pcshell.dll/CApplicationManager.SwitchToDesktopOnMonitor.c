/*
 * XREFs of ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callers:
 *     ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     ?SwitchToShellWindow@CApplicationManager@@UEAAJXZ
 * Callees:
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID46973925@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b35b57b2dc0f3b0a2942726bab1c64fe_::__lambda_b35b57b2dc0f3b0a2942726bab1c64fe_
 *     _lambda_b35b57b2dc0f3b0a2942726bab1c64fe_::_lambda_b35b57b2dc0f3b0a2942726bab1c64fe_
 *     CDelayIAMOperations::AddOperation__lambda_b35b57b2dc0f3b0a2942726bab1c64fe___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::SwitchToDesktopOnMonitor(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  int Error; // edi
  CIAMGlobals *v7; // rcx
  HANDLE *v8; // rbx
  bool IsCalledOnIAMThread; // al
  __int64 v10; // rdx
  int v11; // r15d
  __int64 *v12; // rax
  __int64 v13; // rcx
  HANDLE Event; // rax
  int v15; // edi
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  HANDLE *v18; // [rsp+38h] [rbp-38h] BYREF
  char v19; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v20[5]; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+C0h] [rbp+50h] BYREF
  bool v22; // [rsp+C8h] [rbp+58h] BYREF

  v3 = a3;
  Error = 0;
  if ( (a3 & 0x20) == 0 )
  {
    Error = CApplicationManager::_ValidateCallerUiContextForDesktopSwitch((CApplicationManager *)(a1 - 152), a2);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID46973925>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID46973925>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( (v3 & 0x40) != 0 )
  {
    v3 = 0;
  }
  v21 = v3;
  if ( Error >= 0 )
  {
    v8 = 0LL;
    v18 = 0LL;
    IsCalledOnIAMThread = CIAMGlobals::IsCalledOnIAMThread(v7);
    v22 = IsCalledOnIAMThread;
    v11 = 3;
    if ( (v3 & 4) != 0 )
    {
      goto LABEL_20;
    }
    if ( IsCalledOnIAMThread )
    {
      Error = CApplicationManager::_ActivateIamSpecialWindow((CApplicationManager *)(a1 - 152), v10);
      goto LABEL_20;
    }
    v12 = CreateRefCountedObj<CAutoHandle<void *>,>(&v17);
    v8 = 0LL;
    if ( &v19 != (char *)v12 )
    {
      v8 = (HANDLE *)*v12;
      *v12 = 0LL;
    }
    v18 = v8;
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( !v8 )
    {
      Error = -2147024882;
      goto LABEL_26;
    }
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v8[1] = Event;
    if ( Event )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_26:
        if ( v8 )
        {
          (*((void (__fastcall **)(HANDLE *))*v8 + 2))(v8);
        }
        return (unsigned int)Error;
      }
    }
    v11 = 4;
LABEL_20:
    if ( Error >= 0 )
    {
      v17 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
      lambda_b35b57b2dc0f3b0a2942726bab1c64fe_::_lambda_b35b57b2dc0f3b0a2942726bab1c64fe_(
        (__int64)v20,
        a1 - 152,
        &v17,
        &v22,
        &v18,
        &v21);
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v15 = CDelayIAMOperations::AddOperation__lambda_b35b57b2dc0f3b0a2942726bab1c64fe___(*(int **)(a1 + 648), v20, v11);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      if ( v15 )
      {
        Error = 0;
        if ( v8 )
        {
          WaitForSingleObjectEx(v8[1], 0x1388u, 0);
        }
      }
      else
      {
        Error = -2147467259;
      }
      lambda_b35b57b2dc0f3b0a2942726bab1c64fe_::__lambda_b35b57b2dc0f3b0a2942726bab1c64fe_((__int64)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    goto LABEL_26;
  }
  return (unsigned int)Error;
}
