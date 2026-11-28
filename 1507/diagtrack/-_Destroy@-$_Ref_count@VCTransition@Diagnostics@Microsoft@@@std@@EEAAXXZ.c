/*
 * XREFs of ?_Destroy@?$_Ref_count@VCTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18001ABC0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCTransition@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001A97C (--_GCTransition@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::CTransition *__fastcall std::_Ref_count<Microsoft::Diagnostics::CTransition>::_Destroy(
        __int64 a1)
{
  Microsoft::Diagnostics::CTransition *v1; // rcx
  Microsoft::Diagnostics::CTransition *result; // rax

  v1 = *(Microsoft::Diagnostics::CTransition **)(a1 + 16);
  if ( v1 )
    return Microsoft::Diagnostics::CTransition::`scalar deleting destructor'(v1);
  return result;
}
