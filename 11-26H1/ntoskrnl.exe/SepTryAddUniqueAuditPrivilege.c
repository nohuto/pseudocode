/*
 * XREFs of SepTryAddUniqueAuditPrivilege
 * Callers:
 *     SepAdjustPrivileges
 * Callees:
 *     <none>
 */

char __fastcall SepTryAddUniqueAuditPrivilege(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // r9
  __int64 v5; // r10
  __int64 v7; // rcx

  v3 = (unsigned int)*a2;
  if ( (_DWORD)v3 )
  {
    v5 = 0LL;
    while ( *(_DWORD *)(a1 + 12 * v5) != *a3 )
    {
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= (unsigned int)v3 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( (unsigned int)v3 >= 0x25 )
    {
      return 0;
    }
    v7 = 3 * v3;
    *(_QWORD *)(a1 + 4 * v7) = *(_QWORD *)a3;
    *(_DWORD *)(a1 + 4 * v7 + 8) = a3[2];
    *a2 = v3 + 1;
  }
  return 1;
}
