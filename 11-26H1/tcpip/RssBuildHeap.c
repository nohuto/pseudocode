/*
 * XREFs of RssBuildHeap @ 0x140289330
 * Callers:
 *     RssSelectStaticProcessors @ 0x140289680 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1402893B4 (RssCompareProcessors.c)
 */

void __fastcall RssBuildHeap(__int64 a1, __int64 a2, unsigned int a3)
{
  _DWORD *v3; // rsi
  unsigned int i; // ebx
  unsigned int v6; // r14d
  __int64 v7; // rdi
  unsigned int v8; // r15d
  unsigned int v9; // r13d
  __int64 v10; // rax

  v3 = qword_1402312F8;
  for ( i = 1; i < a3; ++i )
  {
    v6 = i;
    v7 = (i - 1) >> 1;
    v8 = v3[i];
    do
    {
      v9 = v3[v7];
      if ( !(unsigned __int8)RssCompareProcessors(v8, v9, qword_140231300) )
        break;
      v10 = v6;
      v6 = v7;
      v3[v10] = v9;
      v3[v7] = v8;
      v7 = (unsigned int)(v7 - 1) >> 1;
    }
    while ( v6 );
  }
}
