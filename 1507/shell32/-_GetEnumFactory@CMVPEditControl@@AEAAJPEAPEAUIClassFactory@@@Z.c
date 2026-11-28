/*
 * XREFs of ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z @ 0x180373430
 * Callers:
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x180372684 (-_EnsureMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FEE4 (-CMVQueryEnumFactory_Create@@YAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetEnumFactory(CMVPEditControl *this, struct IClassFactory **a2)
{
  __int64 v3; // rsi
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  struct _tagpropertykey v6; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 11);
  result = 2147500037LL;
  if ( v3 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *))(*(_QWORD *)v3 + 24LL))(
               *((_QWORD *)this + 11),
               &v6);
    if ( (int)result >= 0 )
      return CMVQueryEnumFactory_Create(&v6, v5, (void **)a2);
  }
  return result;
}
