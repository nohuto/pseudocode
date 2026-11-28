/*
 * XREFs of ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1801A5958
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18003DC8C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803468B4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetProviderAttributes(CDefView *this, enum PROVIDER_ATTRIBUTES *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  ULONG pulRet; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 0;
  v2 = 0;
  v3 = *((_QWORD *)this + 164);
  if ( v3 )
  {
    v6 = 0;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)v3 + 72LL))(
           v3,
           1LL,
           &PKEY_Search_ProviderAttributes,
           &pvar,
           &v6) >= 0 )
    {
      pulRet = 0;
      if ( v6 && PropVariantToUInt32(&pvar, &pulRet) >= 0 )
      {
        v2 = 1;
        *(_DWORD *)a2 = pulRet;
      }
      PropVariantClear(&pvar);
    }
  }
  return v2;
}
