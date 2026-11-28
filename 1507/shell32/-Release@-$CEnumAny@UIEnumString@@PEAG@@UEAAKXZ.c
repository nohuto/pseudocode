/*
 * XREFs of ?Release@?$CEnumAny@UIEnumString@@PEAG@@UEAAKXZ @ 0x1800FA850
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECEnumString@@UEAAPEAXI@Z @ 0x1800FA960 (--_ECEnumString@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumAny<IEnumString,unsigned short *>::Release(CEnumString *a1)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CEnumString *__hidden, unsigned int); // rdi

  result = (unsigned int)--*((_DWORD *)a1 + 2);
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CEnumString *__hidden, unsigned int))(*(_QWORD *)a1 + 56LL);
    if ( v2 == CEnumString::`vector deleting destructor' )
      CEnumString::`vector deleting destructor'(a1, 1u);
    else
      v2(a1, 1u);
    return 0LL;
  }
  return result;
}
