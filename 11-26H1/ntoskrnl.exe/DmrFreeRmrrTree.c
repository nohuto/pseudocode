/*
 * XREFs of DmrFreeRmrrTree
 * Callers:
 *     DmrEnumerateRmrrDomains
 *     HalpIvtProcessDrhdEntry
 * Callees:
 *     ExtEnvFreeMemory
 */

void __fastcall DmrFreeRmrrTree(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  v2 = (_QWORD *)(a1 + 8);
  while ( (_QWORD *)*v2 != v2 )
  {
    v3 = *(_QWORD **)(a1 + 16);
    if ( (_QWORD *)*v3 != v2 || (v4 = (_QWORD *)v3[1], (_QWORD *)*v4 != v3) )
    {
LABEL_11:
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 16) = v4;
    v5 = v3 + 2;
    *v4 = v2;
    while ( (_QWORD *)*v5 != v5 )
    {
      v6 = (_QWORD *)v3[3];
      if ( (_QWORD *)*v6 != v5 )
      {
        goto LABEL_11;
      }
      v7 = (_QWORD *)v6[1];
      if ( (_QWORD *)*v7 != v6 )
      {
        goto LABEL_11;
      }
      v3[3] = v7;
      *v7 = v5;
      ExtEnvFreeMemory(a1, (unsigned __int64)v6);
    }
    ExtEnvFreeMemory(a1, (unsigned __int64)v3);
  }
}
