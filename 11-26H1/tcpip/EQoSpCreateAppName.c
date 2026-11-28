/*
 * XREFs of EQoSpCreateAppName @ 0x140180F00
 * Callers:
 *     EQoSGetAppName @ 0x1401801D8 (EQoSGetAppName.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall EQoSpCreateAppName(const void **a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 Pool2; // rax
  _QWORD *v9; // rbx
  __int64 result; // rax
  _QWORD *v11; // rax

  Pool2 = ExAllocatePool2(64LL, *(unsigned __int16 *)a1 + 40LL, 1849774405LL);
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_DWORD *)(Pool2 + 16) = 1;
  *(_DWORD *)(Pool2 + 20) = a2;
  *(_WORD *)(Pool2 + 24) = *(_WORD *)a1;
  *(_WORD *)(Pool2 + 26) = *(_WORD *)a1;
  if ( *(_WORD *)a1 )
  {
    *(_QWORD *)(Pool2 + 32) = Pool2 + 40;
    memmove((void *)(Pool2 + 40), a1[1], *(unsigned __int16 *)a1);
  }
  else
  {
    *(_QWORD *)(Pool2 + 32) = 0LL;
  }
  v11 = *(_QWORD **)(a3 + 8);
  if ( *v11 != a3 )
    __fastfail(3u);
  v9[1] = v11;
  *v9 = a3;
  *v11 = v9;
  result = 0LL;
  *(_QWORD *)(a3 + 8) = v9;
  *a4 = v9;
  return result;
}
