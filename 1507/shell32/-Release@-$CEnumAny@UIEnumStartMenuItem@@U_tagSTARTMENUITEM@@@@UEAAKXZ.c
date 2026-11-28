/*
 * XREFs of ?Release@?$CEnumAny@UIEnumStartMenuItem@@U_tagSTARTMENUITEM@@@@UEAAKXZ @ 0x1800FA620
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCEnumStartMenuItem@@UEAAPEAXI@Z @ 0x1800FA6C0 (--_GCEnumStartMenuItem@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumAny<IEnumStartMenuItem,_tagSTARTMENUITEM>::Release(CEnumStartMenuItem *a1)
{
  __int64 result; // rax
  void *(__fastcall *v2)(CEnumStartMenuItem *__hidden, unsigned int); // rdi

  result = (unsigned int)--*((_DWORD *)a1 + 2);
  if ( (int)result <= 0 )
  {
    v2 = *(void *(__fastcall **)(CEnumStartMenuItem *__hidden, unsigned int))(*(_QWORD *)a1 + 56LL);
    if ( v2 == CEnumStartMenuItem::`scalar deleting destructor' )
      CEnumStartMenuItem::`scalar deleting destructor'(a1, 1u);
    else
      v2(a1, 1u);
    return 0LL;
  }
  return result;
}
