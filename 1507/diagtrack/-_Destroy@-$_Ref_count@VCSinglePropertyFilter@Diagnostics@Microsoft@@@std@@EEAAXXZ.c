/*
 * XREFs of ?_Destroy@?$_Ref_count@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180088830
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008857C (--_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::_Ref_count<Microsoft::Diagnostics::CSinglePropertyFilter>::_Destroy(__int64 a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *(void ***)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CSinglePropertyFilter::`scalar deleting destructor'(v1);
  return result;
}
