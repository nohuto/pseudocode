/*
 * XREFs of _lambda_4af098f92d5666742543a53418d89411_::operator()
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHLoadLibraryFromItem
 */

__int64 __fastcall lambda_4af098f92d5666742543a53418d89411_::operator()(
        __int64 a1,
        __int64 a2,
        void *a3,
        struct IShellItem *a4,
        struct IShellItem *a5,
        Windows::Internal::CResultBase *a6)
{
  Windows::Internal::CResultBase *v6; // r13
  char v7; // bl
  signed int Owner; // edi
  int v10; // r15d
  __int64 v12; // rdx
  __int64 v13; // r8
  _RTL_CRITICAL_SECTION *v14; // rbx
  __int64 v15; // rax
  CMessageDialogHelper *v16; // rcx
  int v17; // eax
  int v18; // eax
  HWND v20; // [rsp+70h] [rbp+40h] BYREF
  bool v21; // [rsp+78h] [rbp+48h] BYREF

  v6 = a6;
  v7 = 1;
  Owner = (int)a3;
  v10 = a2;
  if ( (_DWORD)a2 == 1 )
  {
    if ( (int)a3 >= 0 )
    {
      v21 = 0;
      v20 = 0LL;
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 16), &v20);
      if ( Owner < 0 )
      {
        goto LABEL_11;
      }
      Owner = CStorageLibraryUI::_ShowDialog(*(CStorageLibraryUI **)(a1 + 8), (__int64)v20, a4, a5, &v21);
      if ( Owner < 0 || !v21 )
      {
        goto LABEL_11;
      }
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      Owner = SHLoadLibraryFromItem((__int64)a4, v12, v13, &v20);
      if ( Owner >= 0 )
      {
        Owner = (*(__int64 (__fastcall **)(HWND, struct IShellItem *))(*(_QWORD *)v20 + 48LL))(v20, a5);
        if ( Owner >= 0 )
        {
          Owner = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v20 + 136LL))(v20);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      if ( Owner < 0 || !v21 )
      {
LABEL_11:
        v7 = 0;
      }
      *((_BYTE *)v6 + 16) = v7;
    }
  }
  else if ( (_DWORD)a2 == 2 )
  {
    v14 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 72LL);
    EnterCriticalSection(v14);
    v15 = *(_QWORD *)(a1 + 8);
    v20 = (HWND)v14;
    v16 = *(CMessageDialogHelper **)(v15 + 112);
    if ( v16 )
    {
      Owner = CMessageDialogHelper::CancelMessageDialog(v16);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((_RTL_CRITICAL_SECTION **)&v20);
  }
  v17 = SharedConvertHResultToOpportunisticWinRTFileAPIError(Owner, a2, a3);
  v18 = Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v17);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           a1 + 16,
           v10,
           v18,
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6);
}
