/*
 * XREFs of ?GetCurrentTopView@CHomeGroupUserGroupedAutoList@@UEAAJPEAUTOPVIEWKEY@@@Z @ 0x180436A50
 * Callers:
 *     ?GetDefaultTopView@CHomeGroupUserGroupedAutoList@@UEAAJPEAUTOPVIEWKEY@@@Z @ 0x180436BD0 (-GetDefaultTopView@CHomeGroupUserGroupedAutoList@@UEAAJPEAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::GetCurrentTopView(
        CHomeGroupUserGroupedAutoList *this,
        struct TOPVIEWKEY *a2)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF

  memset_0(a2, 0, 0x20uLL);
  result = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v5);
  if ( (int)result >= 0 )
  {
    *((_OWORD *)a2 + 1) = v5;
    *(_OWORD *)a2 = *((_OWORD *)this + 2);
  }
  return result;
}
