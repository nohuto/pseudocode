/*
 * XREFs of ?Initialize@CDeskHtmlProp@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804A7080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804A7418 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

__int64 __fastcall CDeskHtmlProp::Initialize(
        CDeskHtmlProp *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int inited; // esi
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF

  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 32));
  if ( inited >= 0
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
         *((_QWORD *)this + 4),
         &GUID_000214e8_0000_0000_c000_000000000046,
         &v10) >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_QWORD *)v10 + 24LL))(
               v10,
               a2,
               a3,
               a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)inited;
}
