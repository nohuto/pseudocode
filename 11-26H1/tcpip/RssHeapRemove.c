/*
 * XREFs of RssHeapRemove @ 0x140289504
 * Callers:
 *     RssSelectStaticProcessors @ 0x140289680 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1402893B4 (RssCompareProcessors.c)
 */

__int64 __fastcall RssHeapRemove(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // rsi
  PVOID v5; // r8
  unsigned int v6; // r13d
  unsigned int v7; // r15d
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  unsigned int i; // ebp
  unsigned int v11; // r12d
  __int64 v12; // rcx

  v3 = qword_1402312F8;
  v4 = (unsigned int)(a3 - 1);
  v5 = qword_140231300;
  v6 = 0;
  v7 = *(_DWORD *)qword_1402312F8;
  v8 = *((_DWORD *)qword_1402312F8 + v4);
  v9 = 1;
  *(_DWORD *)qword_1402312F8 = v8;
  for ( i = 2; v9 < (unsigned int)v4; i = v12 + 2 )
  {
    if ( i < (unsigned int)v4 && RssCompareProcessors(v3[i], v3[v9], (__int64)v5) )
      v9 = i;
    v11 = v3[v9];
    if ( !RssCompareProcessors(v11, v8, (__int64)v5) )
      break;
    v12 = v6;
    v6 = v9;
    v3[v12] = v11;
    LODWORD(v12) = 2 * v9;
    v3[v9] = v8;
    v9 = (2 * v9) | 1;
  }
  return v7;
}
