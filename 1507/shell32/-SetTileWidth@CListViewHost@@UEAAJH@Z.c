/*
 * XREFs of ?SetTileWidth@CListViewHost@@UEAAJH@Z @ 0x18041EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CListViewHost::SetTileWidth(CListViewHost *this, BOOL a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  BOOL SecuritySet[10]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 33);
  result = 0LL;
  *((_DWORD *)this + 85) = a2;
  if ( v2 )
  {
    memset_0(SecuritySet, 0, sizeof(SecuritySet));
    SecuritySet[3] = a2;
    SecuritySet[0] = 40;
    SecuritySet[1] = 1;
    SecuritySet[2] = 17;
    return (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v2 + 912LL))(v2, SecuritySet);
  }
  return result;
}
