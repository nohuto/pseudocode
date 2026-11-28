/*
 * XREFs of ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x180080EBC
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18007FDA8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027E5B4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetProviderAttributes(CDefView *this, enum PROVIDER_ATTRIBUTES *a2)
{
  unsigned int v2; // edi
  __int64 v4; // r14
  ULONG pulRet; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+34h] [rbp-44h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  *(_DWORD *)a2 = 0;
  v4 = *((_QWORD *)this + 153);
  if ( v4
    && (*(int (__fastcall **)(_QWORD, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
         *((_QWORD *)this + 153),
         1LL,
         &PKEY_Search_ProviderAttributes,
         &pvar,
         &v7) >= 0 )
  {
    if ( v7 && PropVariantToUInt32(&pvar, &pulRet) >= 0 )
    {
      v2 = 1;
      *(_DWORD *)a2 = pulRet;
    }
    PropVariantClear(&pvar);
  }
  return v2;
}
