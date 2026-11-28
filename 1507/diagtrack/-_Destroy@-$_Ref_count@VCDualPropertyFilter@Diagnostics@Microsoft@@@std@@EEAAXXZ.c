/*
 * XREFs of ?_Destroy@?$_Ref_count@VCDualPropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180088710
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCDualPropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800882C0 (--_GCDualPropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::_Ref_count<Microsoft::Diagnostics::CDualPropertyFilter>::_Destroy(__int64 a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *(void ***)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CDualPropertyFilter::`scalar deleting destructor'(v1);
  return result;
}
