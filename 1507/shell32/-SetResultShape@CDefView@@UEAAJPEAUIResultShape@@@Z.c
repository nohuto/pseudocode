/*
 * XREFs of ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x18027BB50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802778AC (-IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CDefView::SetResultShape(CDefView *this, struct IResultShape *a2)
{
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v6; // [rsp+28h] [rbp-30h] BYREF

  if ( *((struct IResultShape **)this + 128) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)a2 + 8LL))(a2);
    *(_QWORD *)SecuritySet = *((_QWORD *)this + 128);
    *((_QWORD *)this + 128) = a2;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)SecuritySet);
  }
  IResultShape_GetGroupBy(a2, &v6, SecuritySet);
  if ( !(unsigned int)operator==((__int64)&v6, (__int64)&PKEY_Null) )
    (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, BOOL))(**((_QWORD **)this + 112) + 32LL))(
      *((_QWORD *)this + 112),
      &v6,
      SecuritySet[0]);
  return 0LL;
}
