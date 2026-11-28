/*
 * XREFs of ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x18029EECC
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18029EF78 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetCanonicalCommand @ 0x180114758 (GetCanonicalCommand.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::_AddCanonicalCommand(HDPA *this, const unsigned __int16 *a2)
{
  int CanonicalCommand; // esi
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  CanonicalCommand = GetCanonicalCommand((__int64)a2, (__int64)&GUID_00000000_0000_0000_c000_000000000046, &v5);
  if ( CanonicalCommand >= 0 )
  {
    CanonicalCommand = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         this + 9,
                         v5);
    if ( CanonicalCommand >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)CanonicalCommand;
}
