/*
 * XREFs of ?_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802A8030
 * Callers:
 *     ?Next@CHomeGroupEnumeratorBase@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802A6F90 (-Next@CHomeGroupEnumeratorBase@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$NextObject@UIUsersFilesDescription@@@@YAJPEAUIEnumUnknown@@PEAPEAUIUsersFilesDescription@@@Z @ 0x1802A52BC (--$NextObject@UIUsersFilesDescription@@@@YAJPEAUIEnumUnknown@@PEAPEAUIUsersFilesDescription@@@Z.c)
 *     ?_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ @ 0x1802A7C24 (-_EnsureEnumerator@CHomeGroupEnumeratorBase@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupEnumeratorBase::_GetNextItem(CHomeGroupEnumeratorBase *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = CHomeGroupEnumeratorBase::_EnsureEnumerator(this);
  while ( !v4 )
  {
    if ( *a2 )
      break;
    v4 = NextObject<IUsersFilesDescription>(*((_QWORD *)this + 4), &v6);
    if ( v4 )
      break;
    if ( (*(unsigned __int8 (__fastcall **)(CHomeGroupEnumeratorBase *, __int64))(*(_QWORD *)this + 64LL))(this, v6) )
      v4 = (*(__int64 (__fastcall **)(CHomeGroupEnumeratorBase *, __int64, _QWORD, struct _ITEMID_CHILD **))(*(_QWORD *)this + 72LL))(
             this,
             v6,
             *((unsigned int *)this + 6),
             a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
