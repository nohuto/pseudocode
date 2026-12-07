/*
 * XREFs of ?Allocate@?$CAutoVectorPtr@PEAX@ATL@@QEAA_N_K@Z
 * Callers:
 *     ?Initialize@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHII@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 */

bool __fastcall ATL::CAutoVectorPtr<void *>::Allocate(void **a1, unsigned __int64 a2)
{
  void **v2; // rbx
  __int64 v3; // rax

  v2 = a1;
  v3 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
  {
    v3 = -1LL;
  }
  try
  {
    *a1 = operator new[](v3);
  }
  catch ( ... )
  {
    v2 = a1;
  }
  return *v2 != 0LL;
}
