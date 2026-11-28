/*
 * XREFs of ?Run@CLogoCachePrePopulateTask@@UEAAJXZ @ 0x1800FD6B0
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?GetLogoCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z @ 0x1800FFEB0 (-GetLogoCacheReader@CTileCacheManager@@UEAAJPEAPEAUITileCacheLogo@@@Z.c)
 *     ?Release@CTileCacheLogoReader@@UEAAKXZ @ 0x180100510 (-Release@CTileCacheLogoReader@@UEAAKXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18011F630 (-s_LookupEntry@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     Template_qqq @ 0x180126CD4 (Template_qqq.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoCachePrePopulateTask::Run(CLogoCachePrePopulateTask *this)
{
  unsigned int v1; // esi
  CLogoCachePrePopulateTask *v2; // r13
  int v3; // r14d
  int v4; // ecx
  HRESULT v5; // r15d
  __int64 (__fastcall *v6)(struct CTileCacheManager *, GUID *, CTileCacheManager **); // rdi
  HRESULT v7; // eax
  unsigned int v8; // r12d
  const wchar_t *v9; // r13
  __int64 v10; // rax
  __int64 (__fastcall *v11)(CTileCacheManager *__hidden, struct ITileCacheLogo **); // rbx
  int LogoCacheReader; // eax
  __int64 v13; // rcx
  int v14; // r14d
  __int64 (__fastcall *v15)(CTileCacheLogoRWBase *, const unsigned __int16 *, unsigned int *); // rbx
  __int64 v16; // rdi
  __int64 v17; // rbx
  _DWORD *v18; // rax
  int v19; // r14d
  __int64 (__fastcall *v20)(CTileCacheLogoRWBase *, unsigned int, enum TILE_CACHE_VALID_CONTENTS *); // r14
  CTileCacheLogo *v21; // rdi
  __int64 (__fastcall *v22)(CTileCacheLogo *); // r12
  int v23; // r13d
  __int64 (__fastcall *v24)(CTileCacheLogo *); // r12
  unsigned int v25; // eax
  __int64 v26; // rcx
  CTileCacheLogoReader *v27; // rdi
  unsigned int (__fastcall *v28)(CTileCacheLogoReader *__hidden); // rbx
  char v29; // r13
  CTileCacheLogoReader *v30; // rdi
  bool v31; // sf
  int v33; // eax
  int v34; // eax
  CTileCacheLogoReader *v35; // [rsp+30h] [rbp-49h] BYREF
  int v36; // [rsp+38h] [rbp-41h]
  int v37; // [rsp+3Ch] [rbp-3Dh]
  unsigned int v38; // [rsp+40h] [rbp-39h] BYREF
  CTileCacheManager *v39; // [rsp+48h] [rbp-31h] BYREF
  int v40; // [rsp+50h] [rbp-29h]
  LPVOID ppv; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  int v43; // [rsp+68h] [rbp-11h]
  const wchar_t *v44; // [rsp+70h] [rbp-9h] BYREF
  const wchar_t *v45; // [rsp+78h] [rbp-1h]
  struct ITileCacheManager *v46; // [rsp+80h] [rbp+7h]
  char v48; // [rsp+E8h] [rbp+6Fh]
  int v49; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v50; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = 0;
  v2 = this;
  v36 = 0;
  *((_DWORD *)this + 10) = 1;
  v3 = 0;
  v50 = 0;
  v39 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v39);
  v5 = -2147418113;
  v39 = 0LL;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v6 = **(__int64 (__fastcall ***)(struct CTileCacheManager *, GUID *, CTileCacheManager **))CTileCacheManager::s_pCacheManager;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             CTileCacheManager::s_pCacheManager,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v39);
    else
      v7 = v6(CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v39);
    v5 = v7;
  }
  if ( v5 < 0 )
    goto LABEL_47;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0LL, 3u, &GUID_3af46105_16ce_776f_43a2_341172b6e95a, &ppv);
  if ( v5 < 0 )
    goto LABEL_46;
  v43 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, LPVOID *))(*(_QWORD *)ppv + 24LL))(ppv, &v50, &pv);
  v5 = v43;
  if ( v43 < 0 )
    goto LABEL_46;
  v8 = 0;
  v40 = 0;
  if ( !v50 )
    goto LABEL_45;
  do
  {
    v46 = v39;
    LOBYTE(v37) = 0;
    v48 = 0;
    v9 = (const wchar_t *)*((_QWORD *)pv + v8);
    v10 = *(_QWORD *)v39;
    v45 = v9;
    v35 = 0LL;
    v11 = *(__int64 (__fastcall **)(CTileCacheManager *__hidden, struct ITileCacheLogo **))(v10 + 104);
    if ( v11 == CTileCacheManager::GetLogoCacheReader )
      LogoCacheReader = CTileCacheManager::GetLogoCacheReader(v39, &v35);
    else
      LogoCacheReader = v11(v39, &v35);
    v14 = LogoCacheReader;
    if ( LogoCacheReader < 0 )
      goto LABEL_31;
    v15 = *(__int64 (__fastcall **)(CTileCacheLogoRWBase *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v35 + 80LL);
    if ( v15 != CTileCacheLogoRWBase::GetEntryID )
    {
      v19 = v15(v35, v9, (unsigned int *)&v49);
      goto LABEL_20;
    }
    v16 = *((_QWORD *)v35 + 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_z(v13, &Logo_Cache_GetEntryID_Start, v9);
    LODWORD(v17) = -1;
    v44 = v9;
    v49 = -1;
    v13 = *(_QWORD *)(v16 + 40);
    if ( !v13 )
      goto LABEL_58;
    v18 = (_DWORD *)CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v13,
                      *(unsigned int *)(v16 + 28),
                      &v44);
    if ( *v18 != 1 )
    {
      LODWORD(v17) = v49;
LABEL_58:
      v19 = -2147319765;
      goto LABEL_18;
    }
    v17 = (unsigned int)v18[4];
    v19 = 0;
    v49 = v18[4];
    if ( *(_BYTE *)(v16 + 168) && (unsigned int)v17 < *(_DWORD *)(*(_QWORD *)(v16 + 112) + 24LL) )
    {
      *(_BYTE *)(*(_QWORD *)(v16 + 56) + v17) |= 4u;
      LODWORD(v17) = v49;
    }
LABEL_18:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      Template_zqq(v13, &Logo_Cache_GetEntryID_Stop, v9, v17, v19);
LABEL_20:
      LODWORD(v17) = v49;
    }
    if ( v19 < 0 )
    {
      v14 = 0;
LABEL_51:
      v48 = 1;
      goto LABEL_31;
    }
    v20 = *(__int64 (__fastcall **)(CTileCacheLogoRWBase *, unsigned int, enum TILE_CACHE_VALID_CONTENTS *))(*(_QWORD *)v35 + 216LL);
    if ( v20 == CTileCacheLogoRWBase::GetValidContentFlags )
    {
      v21 = (CTileCacheLogo *)*((_QWORD *)v35 + 1);
      v13 = 0LL;
      v38 = 0;
      v14 = -2147024809;
      if ( (unsigned int)v17 < *(_DWORD *)(*((_QWORD *)v21 + 14) + 24LL) )
      {
        v14 = 0;
        v22 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v21 + 160LL);
        if ( v22 == CTileCacheLogo::_GetHeaderSlotSize )
          v23 = 568;
        else
          v23 = v22(v21);
        v24 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v21 + 152LL);
        if ( v24 == CTileCacheLogo::_GetHeaderSize )
          v25 = 56;
        else
          v25 = v24(v21);
        v8 = v40;
        v26 = (unsigned int)(v17 * v23);
        v9 = v45;
        v13 = *(unsigned int *)(*((_QWORD *)v21 + 14) + v25 + v26 + 556);
        v38 = v13;
      }
    }
    else
    {
      v34 = v20(v35, v17, (enum TILE_CACHE_VALID_CONTENTS *)&v38);
      v13 = v38;
      v14 = v34;
    }
    if ( v14 >= 0 && (v13 & 0x40) == 0 )
      goto LABEL_51;
LABEL_31:
    v27 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      v28 = *(unsigned int (__fastcall **)(CTileCacheLogoReader *__hidden))(*(_QWORD *)v27 + 16LL);
      if ( v28 == CTileCacheLogoReader::Release )
        CTileCacheLogoReader::Release(v27);
      else
        v28(v27);
    }
    if ( v14 >= 0 && v48 )
    {
      v33 = CLogoCachePrePopulateTask::_LoadAndCacheLogo((CLogoCachePrePopulateTask *)v13, v9, v46);
      v29 = v37;
      v14 = v33;
      if ( v33 >= 0 )
        v29 = 1;
    }
    else
    {
      v29 = v37;
    }
    v30 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(CTileCacheLogoReader *))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = v14 < 0;
    v3 = v36;
    if ( !v31 && v29 )
      v3 = ++v36;
    v40 = ++v8;
  }
  while ( v8 < v50 );
  v5 = v43;
  v2 = this;
  if ( v50 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v1++));
    while ( v1 < v50 );
  }
LABEL_45:
  CoTaskMemFree(pv);
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_47:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qqq(v4, (unsigned int)&Tiles_Cache_Logo_Precaching, v5, v3, v50);
  *((_DWORD *)v2 + 10) = 4;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v39);
  return (unsigned int)v5;
}
