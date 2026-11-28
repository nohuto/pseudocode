/*
 * XREFs of ?_Destroy@?$_Ref_count@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800887B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRegistryKeyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180088484 (--_GCRegistryKeyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::_Ref_count<Microsoft::Diagnostics::CRegistryKeyFilter>::_Destroy(__int64 a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *(void ***)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CRegistryKeyFilter::`scalar deleting destructor'(v1);
  return result;
}
