/*
 * XREFs of ??1?$MakeAllocator@VCWcmListener@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800A46C8
 * Callers:
 *     sub_1801775FF @ 0x1801775FF (sub_1801775FF.c)
 *     sub_180177671 @ 0x180177671 (sub_180177671.c)
 *     sub_180177A11 @ 0x180177A11 (sub_180177A11.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<CWcmListener>::~MakeAllocator<CWcmListener>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
