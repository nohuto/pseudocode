/*
 * XREFs of ?_Destroy@?$_Ref_count@VCProperty@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180027000
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperty@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E364 (--1CProperty@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count<Microsoft::Diagnostics::CProperty>::_Destroy(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    Microsoft::Diagnostics::CProperty::~CProperty(*(Microsoft::Diagnostics::CProperty **)(a1 + 16));
    operator delete(v1);
  }
}
