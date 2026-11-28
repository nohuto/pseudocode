/*
 * XREFs of ?_ValidateTargetLibraryFolder@CPickerController@@AEAAJXZ @ 0x180420084
 * Callers:
 *     ?v_OnCommit@CPickerController@@MEAAJXZ @ 0x180420740 (-v_OnCommit@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800C7BDC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AddTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_8d43b67ac38d46eb34209564acef70f1_@@@Z @ 0x18040ECE4 (--$AddTask@V_lambda_8d43b67ac38d46eb34209564acef70f1_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_8d.c)
 *     ??$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0@@Z @ 0x18040F384 (--$CreateInstance@UIPickerController@@@CAgileObjectContainer@@SAJPEAUIPickerController@@PEAPEAV0.c)
 *     _lambda_8d43b67ac38d46eb34209564acef70f1_::__lambda_8d43b67ac38d46eb34209564acef70f1_ @ 0x180411534 (_lambda_8d43b67ac38d46eb34209564acef70f1_--__lambda_8d43b67ac38d46eb34209564acef70f1_.c)
 *     ?_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z @ 0x18041A7F4 (-_DisableUITreeExceptCancel@CPickerController@@AEAAXW4DISABLE_UI_TREE_OPTIONS@1@@Z.c)
 *     ?_DisplayTargetLibraryFolderValidationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041B054 (-_DisplayTargetLibraryFolderValidationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z.c)
 *     ?_EnableUITree@CPickerController@@IEAAXXZ @ 0x18041B314 (-_EnableUITree@CPickerController@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPickerController::_ValidateTargetLibraryFolder(CPickerController *this)
{
  __int64 v2; // rdx
  int Instance; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdi
  volatile int *v6; // rdx
  volatile int *v7; // rdx
  CAgileObjectContainer *v8; // rdi
  volatile int *v9; // rdx
  LPSTREAM *v11; // [rsp+20h] [rbp-30h] BYREF
  LPSTREAM *v12[2]; // [rsp+28h] [rbp-28h] BYREF
  CAgileObjectContainer *v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-8h] BYREF
  char v16; // [rsp+80h] [rbp+30h] BYREF
  CAgileObjectContainer *v17; // [rsp+88h] [rbp+38h] BYREF
  __int64 v18; // [rsp+90h] [rbp+40h] BYREF
  struct IShellItem *v19; // [rsp+98h] [rbp+48h] BYREF

  v12[1] = (LPSTREAM *)-2LL;
  v19 = 0LL;
  CPickerController::_DisableUITreeExceptCancel((__int64)this, 0);
  if ( !*((_QWORD *)this + 157) )
  {
    Instance = shell::TaskScheduler::CreateInstance(&stru_18069B5E0, (struct TaskScheduler **)this + 157);
    if ( Instance < 0 )
      goto LABEL_19;
  }
  v18 = 0LL;
  v4 = *((_QWORD *)this + 31);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v18);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
    if ( Instance >= 0 )
    {
      v5 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v5 + 64LL))(
                   v5,
                   0LL,
                   &v19);
      if ( Instance >= 0 )
      {
        v17 = 0LL;
        Instance = CAgileObjectContainer::CreateInstance<IPickerController>((struct IUnknown *)this + 10, &v17);
        if ( Instance < 0 )
        {
          v8 = v17;
        }
        else
        {
          v12[0] = 0LL;
          Instance = CMarshaledInterface::Marshal(
                       (__int64 *)v12,
                       (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (__int64)v19,
                       1);
          if ( Instance < 0 )
          {
            v8 = v17;
          }
          else
          {
            v11 = 0LL;
            Instance = CMarshaledInterface::Marshal(
                         (__int64 *)&v11,
                         (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         *(_QWORD *)(*((_QWORD *)this + 47) + 88LL),
                         1);
            v8 = v17;
            if ( Instance >= 0 )
            {
              v13 = v17;
              if ( v17 )
              {
                _InterlockedIncrement((volatile signed __int32 *)v17);
                v8 = v17;
              }
              AgileGitPtr::AgileGitPtr((AgileGitPtr *)v14, (const struct AgileGitPtr *)v12);
              AgileGitPtr::AgileGitPtr((AgileGitPtr *)v15, (const struct AgileGitPtr *)&v11);
              Instance = shell::TaskScheduler::AddTask<_lambda_8d43b67ac38d46eb34209564acef70f1_>(
                           *((_QWORD *)this + 157),
                           (__int64)&v13);
              lambda_8d43b67ac38d46eb34209564acef70f1_::__lambda_8d43b67ac38d46eb34209564acef70f1_((__int64)&v13, v9);
            }
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v11, v7);
          }
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v12, v6);
        }
        if ( v8 )
        {
          v17 = 0LL;
          CAgileObjectContainer::Release(v8);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  if ( Instance < 0 )
  {
LABEL_19:
    *((_DWORD *)this + 320) = 0;
    CPickerController::_EnableUITree(this, v2);
    CPickerController::_DisplayTargetLibraryFolderValidationError(this, Instance, v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Instance;
}
