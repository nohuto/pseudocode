/*
 * XREFs of ?NpCleanup@NP_CONTEXT@@SAXPEAU1@K@Z
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall NP_CONTEXT::NpCleanup(struct NP_CONTEXT *a1, int a2)
{
  _QWORD **v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *v5; // r8

  if ( !a2 )
  {
    v3 = (_QWORD **)((char *)a1 + 64);
    while ( 1 )
    {
      v4 = (_QWORD *)*((_QWORD *)a1 + 9);
      if ( v4 == v3 )
      {
        break;
      }
      v5 = *v3;
      *v3 = (_QWORD *)**v3;
      if ( v5 == v4 )
      {
        *((_QWORD *)a1 + 9) = (char *)a1 + 64;
        *v3 = 0LL;
      }
      else
      {
        --*v4;
      }
      if ( !v5 )
      {
        break;
      }
      ExFreePoolWithTag(v5, 0);
    }
  }
}
