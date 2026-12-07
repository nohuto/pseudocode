/*
 * XREFs of MiPrefetchPagesViable
 * Callers:
 *     MiPfPutPagesInTransition
 * Callees:
 *     MiObtainFaultCharges
 *     MiPrefetchNormally
 *     MiReturnFaultCharges
 */

__int64 __fastcall MiPrefetchPagesViable(_QWORD *a1, __int64 a2, unsigned int a3, unsigned __int64 a4, int a5)
{
  ULONG_PTR *v7; // rcx
  __int64 v8; // r9
  unsigned __int64 *v9; // r11
  unsigned __int64 v11; // rax

  if ( !MiPrefetchNormally(a1, a4, a3) )
  {
    return 0LL;
  }
  if ( v9 )
  {
    if ( *v9 < a4 )
    {
      return 0LL;
    }
    *v9 -= a4;
  }
  if ( !a5 )
  {
    return 1LL;
  }
  v11 = MiObtainFaultCharges(v7, a4, 1, v8);
  if ( v11 == a4 )
  {
    return 1LL;
  }
  MiReturnFaultCharges((__int64)a1, v11, 1LL);
  return 0LL;
}
