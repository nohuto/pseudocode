/*
 * XREFs of ?_Destroy@?$_Ref_count@VIFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180007CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007DD8 (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Ref_count<Microsoft::Diagnostics::IFilter>::_Destroy(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
  {
    Microsoft::Diagnostics::IFilter::~IFilter(*(Microsoft::Diagnostics::IFilter **)(a1 + 16));
    operator delete(v1);
  }
}
