/*
 * XREFs of ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180180040
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetUnixTimestamp@LoggerHelpers@@YA_KXZ @ 0x180196118 (-GetUnixTimestamp@LoggerHelpers@@YA_KXZ.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x18019936C (-SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z.c)
 *     ?SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z @ 0x1801993F0 (-SetPrefetchImagesPending@CImpressionData@@QEAAX_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPrefetchImagesComplete(
        CConnectedSearchShellService *this,
        const WCHAR *a2,
        __int64 a3)
{
  int ImpressionGuid; // esi
  LoggerHelpers *v6; // rcx
  CImpressionData *v7; // rbx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  int v10; // r9d
  RTL_SRWLOCK *v11; // rdi
  LoggerHelpers *v12; // rcx
  unsigned __int64 UnixTimestamp; // rbx
  __int64 v14; // rbx
  LoggerHelpers *v15; // rcx
  CImpressionData *v16; // rbx
  unsigned __int64 v17; // rax
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  RTL_SRWLOCK *v23[2]; // [rsp+50h] [rbp-20h] BYREF

  ImpressionGuid = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPrefetchImagesCompleteEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v23);
  Microsoft::WRL::Wrappers::SRWLock::LockShared(v23, (RTL_SRWLOCK *)this + 28);
  v7 = (CImpressionData *)*((_QWORD *)this + 29);
  if ( v7 )
  {
    lpString1 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v21 = -1LL;
    v22 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v7, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid < 0 )
      goto LABEL_19;
    LODWORD(v8) = v21;
    v9 = &pszDefault;
    v10 = -(a2 != 0LL);
    if ( !a2 )
      a2 = &pszDefault;
    if ( v21 == -1 )
    {
      if ( lpString1 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( lpString1[v8] );
      }
      else
      {
        LODWORD(v8) = 0;
      }
    }
    if ( lpString1 )
      v9 = lpString1;
    if ( CompareStringOrdinal(v9, v8, a2, v10, 0) == 2 )
    {
      CImpressionData::SetPrefetchImagesPending(*((CImpressionData **)this + 29), 0);
      v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
      UnixTimestamp = LoggerHelpers::GetUnixTimestamp(v12);
      wil::AcquireSRWLockExclusive(&v19, v11 + 2);
      v11[18].Ptr = (PVOID)UnixTimestamp;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    }
    else
    {
LABEL_19:
      v14 = *((_QWORD *)this + 29);
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, (RTL_SRWLOCK *)(v14 + 16));
      LOBYTE(v14) = *(_BYTE *)(v14 + 164);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
      if ( (_BYTE)v14 )
      {
        v16 = (CImpressionData *)*((_QWORD *)this + 29);
        v17 = LoggerHelpers::GetUnixTimestamp(v15);
        CImpressionData::SetPerfContentionComplete(v16, v17);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else if ( *((_BYTE *)this + 289) )
  {
    *((_QWORD *)this + 34) = LoggerHelpers::GetUnixTimestamp(v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v23);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogPerfPrefetchImagesCompleteEventExit,
      (unsigned int)ImpressionGuid);
  return (unsigned int)ImpressionGuid;
}
