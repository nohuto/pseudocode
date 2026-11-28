/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180212310
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x1802057EC (--$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionDa.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x180227D6C (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  __int64 *v7; // rcx
  __int64 *v8; // rbx
  const unsigned __int16 *v9; // rdx
  CImpressionData *v10; // rcx
  __int64 v11; // rcx
  const wchar_t *v12; // r9
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v3 = 0;
  if ( !a3 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 352), &v14);
    *(_DWORD *)(a1 + 364) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v14);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 200), &v14);
  *(_DWORD *)(a1 + 320) = 0;
  if ( a2 )
  {
    v8 = (__int64 *)(a1 + 208);
    if ( a3 )
      v8 = (__int64 *)(a1 + 216);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
           (RTL_SRWLOCK **)v8,
           &v15);
    if ( v3 >= 0 )
    {
      v9 = (const unsigned __int16 *)&pszStr1;
      if ( a3 )
        v10 = *(CImpressionData **)(a1 + 216);
      else
        v10 = *(CImpressionData **)(a1 + 208);
      if ( *(_QWORD *)(a1 + 328) )
        v9 = *(const unsigned __int16 **)(a1 + 328);
      v3 = CImpressionData::SetErrorTracingData(v10, v9);
    }
  }
  else
  {
    v7 = (__int64 *)(a1 + 208);
    if ( a3 )
      v7 = (__int64 *)(a1 + 216);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v14);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v12 = L"empty";
    if ( a2 )
      v12 = (const wchar_t *)a2;
    Template_qz(v11, &ConnectedSearch_SetActiveImpressionGuid, (unsigned int)v3, v12);
  }
  return (unsigned int)v3;
}
