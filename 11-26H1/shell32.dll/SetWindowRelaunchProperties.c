/*
 * XREFs of SetWindowRelaunchProperties
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     _lambda_e8c8c9290f5ab08d9b7ac59885f32756_::_lambda_invoker_cdecl_
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     SHGetPropertyStoreForWindow
 */

__int64 __fastcall SetWindowRelaunchProperties(
        HWND a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6)
{
  HRESULT inited; // edi
  unsigned int v7; // esi
  const unsigned __int16 *v8; // rcx
  PROPERTYKEY **v9; // rbx
  unsigned int i; // ebx
  unsigned __int16 *Src[5]; // [rsp+20h] [rbp-50h]
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  Src[1] = a3;
  Src[4] = a2;
  Src[3] = a5;
  Src[0] = 0LL;
  Src[2] = a4;
  ppv = 0LL;
  inited = SHGetPropertyStoreForWindow(a1, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  v7 = 0;
  while ( v7 < 5 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v8 = Src[v7];
    v9 = &off_180721E50[v7];
    if ( v8 )
    {
      inited = InitPropVariantFromString(v8, &pvar);
    }
    else if ( (*v9)->pid == 9 && IsEqualGUID(*v9, &PKEY_AppUserModel_PreventPinning) && a6 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
LABEL_7:
      inited = (*(__int64 (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 *v9,
                 &pvar);
      PropVariantClear(&pvar);
      goto LABEL_8;
    }
    if ( inited >= 0 )
    {
      goto LABEL_7;
    }
LABEL_8:
    ++v7;
    if ( inited < 0 )
    {
      break;
    }
  }
  if ( inited < 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    for ( i = 0; i < 5; ++i )
    {
      (*(void (__fastcall **)(void *, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 48LL))(
        ppv,
        off_180721E50[i],
        &pvar);
    }
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)inited;
}
