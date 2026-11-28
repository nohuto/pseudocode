/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18055257C
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180550E64 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180553894 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        const WCHAR *pszItem,
        struct IPropertyStore *a6,
        const unsigned __int16 *a7,
        unsigned __int8 a8)
{
  const unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  unsigned __int64 v16; // r9
  int PackageFullNameFromAppId; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+40h] [rbp-28h]
  CLockScreenApplicationManagerBase *v22; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 *v23; // [rsp+78h] [rbp+10h] BYREF

  v22 = this;
  v8 = (const unsigned __int16 *)pszItem;
  v9 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v15 = ParseAppUserModelId(v8, 0LL, &v23);
  if ( v15 >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      PackageFullNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a7, v16, v19, a2);
    }
    else
    {
      if ( a6 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v22, a6);
        v21 = 21;
        v20 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v22, &v20, (LARGE_INTEGER *)a2);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v22);
        if ( v15 >= 0 )
          goto LABEL_10;
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszItem, a2);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = v23;
      goto LABEL_12;
    }
LABEL_10:
    *a4 = a8;
    *a3 = v23;
LABEL_12:
    CoTaskMemFree_0(v9);
  }
  return (unsigned int)v15;
}
