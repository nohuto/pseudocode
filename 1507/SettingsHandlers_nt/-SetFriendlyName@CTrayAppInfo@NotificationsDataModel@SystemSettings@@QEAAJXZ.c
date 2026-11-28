/*
 * XREFs of ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800DF960
 * Callers:
 *     ?Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z @ 0x1800DF7BC (-Initialize@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEBUtagNOTIFYITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DecodeRelativePath @ 0x1801EBD58 (DecodeRelativePath.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // ebp
  const unsigned __int16 *FileNameW; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  STRSAFE_LPWSTR *v9; // rsi
  unsigned __int64 v10; // r9
  HMODULE Library; // rbx
  __int64 v12; // rax
  UINT v13; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  STRSAFE_LPWSTR *v18; // rsi
  unsigned __int64 v19; // r9
  __int64 v21; // [rsp+20h] [rbp-258h]
  void *ppv; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v2 = *((_QWORD *)this + 9) - SCAID_Volume;
  if ( !v2 )
    v2 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v2 )
    goto LABEL_19;
  v3 = *((_QWORD *)this + 9) - SCAID_Network;
  if ( !v3 )
    v3 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( !v3 )
    goto LABEL_19;
  v4 = *((_QWORD *)this + 9) - SCAID_Power;
  if ( !v4 )
    v4 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
  if ( v4 )
  {
    v5 = DecodeRelativePath((unsigned __int16 *)pszPath);
    if ( v5 >= 0 )
    {
      if ( SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0
        || (v5 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)ppv + 136LL))(
                   ppv,
                   &PKEY_FileDescription,
                   (char *)this + 112),
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
            ppv = 0LL,
            v5 < 0)
        || !**((_WORD **)this + 14) )
      {
        FileNameW = (const unsigned __int16 *)PathFindFileNameW(pszPath);
        v9 = (STRSAFE_LPWSTR *)((char *)this + 112);
        if ( FileNameW )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( FileNameW[v10] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, FileNameW, v10, v21, v9);
        }
        else
        {
          *v9 = 0LL;
          return 0;
        }
      }
    }
  }
  else
  {
LABEL_19:
    Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
    memset_0(pszPath, 0, 0x208uLL);
    v12 = *((_QWORD *)this + 9) - SCAID_Volume;
    if ( !v12 )
      v12 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
    if ( v12 )
    {
      v14 = *((_QWORD *)this + 9) - SCAID_Network;
      if ( !v14 )
        v14 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
      if ( v14 )
      {
        v15 = *((_QWORD *)this + 9) - SCAID_Power;
        if ( !v15 )
          v15 = *((_QWORD *)this + 10) + 0x63A48249E31B3E7ELL;
        v13 = 0;
        if ( !v15 )
          v13 = 406;
      }
      else
      {
        v13 = 405;
      }
    }
    else
    {
      v13 = 404;
    }
    LoadStringW(Library, v13, pszPath, 260);
    v18 = (STRSAFE_LPWSTR *)((char *)this + 112);
    v19 = -1LL;
    do
      ++v19;
    while ( pszPath[v19] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, (const unsigned __int16 *)pszPath, v19, v21, v18);
    if ( Library )
      FreeLibrary(Library);
  }
  return (unsigned int)v5;
}
