/*
 * XREFs of ?SetErrorTracingData@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180183750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800ABC3C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x180185CE4 (McTemplateU0qz_EventWriteTransfer.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x1801992D4 (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetErrorTracingData(__int64 a1, const wchar_t *a2, int a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  CImpressionData *v8; // rcx
  CImpressionData *v10; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, (RTL_SRWLOCK *)(a1 + 224));
  v6 = 240LL;
  if ( a3 != 1 )
    v6 = 232LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
    (__int64 *)&v10,
    (_QWORD *)(a1 + v6));
  if ( !a2 )
    a2 = L"empty";
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         a1 + 352,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  if ( v7 >= 0 )
  {
    v8 = v10;
    if ( v10 )
      v7 = CImpressionData::SetErrorTracingData(v10, *(const unsigned __int16 **)(a1 + 352));
    else
      v7 = -2147023728;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qz_EventWriteTransfer(v8, &ConnectedSearch_SetTracingData, (unsigned int)v7, a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v7;
}
