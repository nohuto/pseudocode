/*
 * XREFs of ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     McTemplateU0qz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::SetScope(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int ActiveSRVImpressionData; // ebx
  struct CImpressionData *v6; // rbx
  const unsigned __int16 *v7; // rdx
  struct CImpressionData *v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(this - 13, &v9);
  if ( ActiveSRVImpressionData >= 0 )
  {
    v6 = v9;
    wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)v9 + 2);
    v7 = a2;
    if ( !a2 )
    {
      v7 = L"empty";
    }
    ActiveSRVImpressionData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (LPVOID *)v6 + 37,
                                (__int64)v7,
                                (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !a2 )
    {
      a2 = L"empty";
    }
    McTemplateU0qz_EventWriteTransfer(v4, &ConnectedSearch_SetScope, ActiveSRVImpressionData, a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return (unsigned int)ActiveSRVImpressionData;
}
