/*
 * XREFs of ?_FindMatchingActiveImpression@CConnectedSearchShellService@@AEAAJPEBGPEAPEAVCImpressionData@@@Z @ 0x180185270
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x18017F290 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x180181B20 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z @ 0x180182BC0 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UEAAJPEBGJII00@Z.c)
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801840B0 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800ABC3C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_FindMatchingActiveImpression(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        struct CImpressionData **a3)
{
  CImpressionData *v6; // rsi
  const WCHAR *v7; // r14
  int ImpressionGuid; // ebx
  __int64 v9; // rdx
  const WCHAR *v10; // r8
  const WCHAR *v11; // rcx
  __int64 v12; // rdx
  int v13; // r9d
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  CImpressionData *v18; // [rsp+90h] [rbp+40h] BYREF
  CImpressionData *v19; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v20; // [rsp+A8h] [rbp+58h] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v20, this + 41);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)&v19, &this[42].Ptr);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)&v18, &this[43].Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
  v6 = v19;
  v7 = &pszDefault;
  lpString1 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( v19 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v16 = -1LL;
    v17 = -1LL;
    ImpressionGuid = CImpressionData::GetImpressionGuid(v6, (unsigned __int16 **)&lpString1);
    if ( ImpressionGuid >= 0 )
    {
      LODWORD(v9) = v16;
      v10 = a2;
      if ( !a2 )
        v10 = &pszDefault;
      if ( v16 == -1 )
      {
        if ( lpString1 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( lpString1[v9] );
        }
        else
        {
          LODWORD(v9) = 0;
        }
      }
      v11 = &pszDefault;
      if ( lpString1 )
        v11 = lpString1;
      if ( CompareStringOrdinal(v11, v9, v10, -(a2 != 0LL), 0) == 2 )
      {
        v19 = 0LL;
LABEL_29:
        *a3 = v6;
        goto LABEL_31;
      }
    }
  }
  v6 = v18;
  if ( !v18 )
  {
LABEL_30:
    ImpressionGuid = -2147023728;
    goto LABEL_31;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v16 = -1LL;
  v17 = -1LL;
  ImpressionGuid = CImpressionData::GetImpressionGuid(v6, (unsigned __int16 **)&lpString1);
  if ( ImpressionGuid >= 0 )
  {
    LODWORD(v12) = v16;
    v13 = -(a2 != 0LL);
    if ( !a2 )
      a2 = &pszDefault;
    if ( v16 == -1 )
    {
      if ( lpString1 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( lpString1[v12] );
      }
      else
      {
        LODWORD(v12) = 0;
      }
    }
    if ( lpString1 )
      v7 = lpString1;
    if ( CompareStringOrdinal(v7, v12, a2, v13, 0) == 2 )
    {
      v18 = 0LL;
      goto LABEL_29;
    }
    goto LABEL_30;
  }
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)ImpressionGuid;
}
