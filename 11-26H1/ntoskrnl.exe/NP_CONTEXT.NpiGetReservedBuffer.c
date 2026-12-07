/*
 * XREFs of ?NpiGetReservedBuffer@NP_CONTEXT@@SAPEAXPEAU1@PEAUNP_CTX@1@@Z
 * Callers:
 *     ?NpNodeAllocate@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@KK@Z
 * Callees:
 *     ?NpiPerformPageOut@NP_CONTEXT@@SAJPEAU1@PEAUNP_CTX@1@@Z
 */

_QWORD *__fastcall NP_CONTEXT::NpiGetReservedBuffer(struct NP_CONTEXT *a1, struct NP_CONTEXT::NP_CTX *a2)
{
  _QWORD **v3; // rsi
  _QWORD *v5; // r8
  _QWORD *v6; // rbx

  v3 = (_QWORD **)((char *)a1 + 64);
  while ( 1 )
  {
    v5 = (_QWORD *)*((_QWORD *)a1 + 9);
    if ( v5 != v3 )
    {
      break;
    }
    v6 = 0LL;
LABEL_8:
    if ( (int)NP_CONTEXT::NpiPerformPageOut(a1, a2) < 0 )
    {
      return v6;
    }
  }
  v6 = *v3;
  *v3 = (_QWORD *)**v3;
  if ( v6 == v5 )
  {
    *((_QWORD *)a1 + 9) = (char *)a1 + 64;
    *v3 = 0LL;
  }
  else
  {
    --*v5;
  }
  if ( !v6 )
  {
    goto LABEL_8;
  }
  return v6;
}
