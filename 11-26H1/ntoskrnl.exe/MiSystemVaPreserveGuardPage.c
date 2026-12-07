/*
 * XREFs of MiSystemVaPreserveGuardPage
 * Callers:
 *     MiExtendDynamicBitMap
 *     MiMarkSystemVaAllocated
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSystemVaPreserveGuardPage(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  bool v3; // zf

  v2 = 0;
  if ( a2 == 4 )
  {
    v3 = a1 == qword_140E2DA78 - 384 + 384LL * (unsigned __int16)KeNumberNodes;
  }
  else
  {
    if ( a2 == 5 )
    {
      return 1;
    }
    v3 = a2 == 14;
  }
  if ( v3 )
  {
    return 1;
  }
  return v2;
}
