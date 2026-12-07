/*
 * XREFs of SepAdtAuditablePrivilege
 * Callers:
 *     SepAdtTokenRightAdjusted
 * Callees:
 *     <none>
 */

char __fastcall SepAdtAuditablePrivilege(__int64 a1, unsigned int a2)
{
  char v2; // r10
  __int64 i; // r8
  __int64 j; // r9
  LUID *v6; // rdx

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    for ( j = 0LL; (unsigned int)j < 0xE; j = (unsigned int)(j + 1) )
    {
      v6 = off_140005BA0[j];
      if ( *(_DWORD *)(a1 + 12 * i) == v6->LowPart && *(_DWORD *)(a1 + 12 * i + 4) == v6->HighPart )
      {
        return 1;
      }
    }
  }
  return v2;
}
