/*
 * XREFs of ?GetAdvancedDialog@CDeskHtmlProp@@UEAAJPEAPEAUIAdvancedDialog@@@Z @ 0x1804A6ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804A7418 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

__int64 __fastcall CDeskHtmlProp::GetAdvancedDialog(CDeskHtmlProp *this, struct IAdvancedDialog **a2)
{
  int inited; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  inited = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 40));
    if ( inited >= 0 )
    {
      inited = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
                 *((_QWORD *)this + 3),
                 &GUID_b34e525b_9eb4_433b_8e0f_019c4f21d7e7,
                 &v6);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64, struct IAdvancedDialog **))(*(_QWORD *)v6 + 40LL))(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)inited;
}
