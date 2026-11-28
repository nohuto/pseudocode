/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18001E1A4
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x18001E62C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??$AddTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@Z @ 0x18000B170 (--$AddTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_9b.c)
 *     _lambda_9b87b94970d3e66af3d980bca7c40f0c_::__lambda_9b87b94970d3e66af3d980bca7c40f0c_ @ 0x18000B328 (_lambda_9b87b94970d3e66af3d980bca7c40f0c_--__lambda_9b87b94970d3e66af3d980bca7c40f0c_.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180036690 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180037274 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18004E254 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusher::_NotifyListeners(__int64 a1, __int64 a2, __int64 a3)
{
  int CallbackArray; // esi
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rdi
  int Count; // eax
  unsigned int v9; // [rsp+20h] [rbp-60h] BYREF
  struct IObjectArray *v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  struct IObjectArray *v14; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-30h]
  _BYTE v16[16]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]

  CallbackArray = -2147467259;
  if ( *(_QWORD *)(a1 + 192) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
    CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(a1 + 144), &v10);
    if ( CallbackArray >= 0 )
    {
      GetCount = v10->lpVtbl->GetCount;
      if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
        Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v10, &v9);
      else
        Count = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v10, &v9);
      CallbackArray = Count;
      if ( Count >= 0 && v9 )
      {
        v11 = a3;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
        shell::TaskScheduler::TaskScheduler(
          (shell::TaskScheduler *)v16,
          *(struct IShellTaskScheduler **)(a1 + 192),
          &stru_1805CF778);
        v12 = 0;
        v13 = a3;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
        v14 = v10;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
        v15 = v9;
        shell::TaskScheduler::AddTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>((__int64)v16, (__int64)&v12);
        lambda_9b87b94970d3e66af3d980bca7c40f0c_::__lambda_9b87b94970d3e66af3d980bca7c40f0c_((__int64)&v12);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
  }
  return (unsigned int)CallbackArray;
}
