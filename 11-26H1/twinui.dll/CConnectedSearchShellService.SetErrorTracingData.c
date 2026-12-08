/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z
 *     McTemplateU0qz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::SetErrorTracingData(RTL_SRWLOCK *a1, const wchar_t *a2, int a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  CImpressionData *v8; // rcx
  CImpressionData *v10; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, a1 + 28);
  v6 = 30LL;
  if ( a3 != 1 )
  {
    v6 = 29LL;
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)&v10, &a1[v6].Ptr);
  if ( !a2 )
  {
    a2 = L"empty";
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &a1[44].Ptr,
         (__int64)a2,
         (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  if ( v7 >= 0 )
  {
    v8 = v10;
    if ( v10 )
    {
      v7 = CImpressionData::SetErrorTracingData((RTL_SRWLOCK *)v10, (const unsigned __int16 *)a1[44].Ptr);
    }
    else
    {
      v7 = -2147023728;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0qz_EventWriteTransfer((__int64)v8, &ConnectedSearch_SetTracingData, v7, a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
