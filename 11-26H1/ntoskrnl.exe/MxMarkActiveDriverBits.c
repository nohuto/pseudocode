/*
 * XREFs of MxMarkActiveDriverBits
 * Callers:
 *     MiInitializeSystemImageRegion
 *     MxMarkActiveDriverBits
 * Callees:
 *     KeZeroSinglePage
 *     MiSplitBitmapPages
 *     MxMarkActiveDriverBits
 */

int __fastcall MxMarkActiveDriverBits(unsigned __int64 *a1, _QWORD *a2, unsigned __int64 a3, __int64 a4, int a5)
{
  unsigned __int64 *v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbp
  int v10; // ecx
  __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rcx
  unsigned __int64 v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+88h] [rbp+20h]

  v19 = a4;
  v5 = a2;
  v6 = a3;
  if ( (unsigned __int64)a2 < *(_QWORD *)(a4 + 16LL * a5) )
  {
    v5 = *(unsigned __int64 **)(a4 + 16LL * a5);
  }
  v8 = *(_QWORD *)(a4 + 16LL * a5 + 8);
  if ( a3 > v8 )
  {
    v6 = *(_QWORD *)(a4 + 16LL * a5 + 8);
  }
  if ( (unsigned __int64)v5 <= v6 )
  {
    v9 = 0LL;
    v10 = a5 - 1;
    do
    {
      v8 = *v5;
      if ( (*v5 & 1) != 0 )
      {
        ++v9;
        v11 = (__int64)((_QWORD)v5 << 25) >> 16;
        if ( a5 == 1 )
        {
          v12 = (v11 << 25 >> 16) - a1[4];
          v13 = v12 >> 24;
          v14 = (v12 >> 24) + a1[1];
          v15 = v12 >> 21;
          v18 = v14;
          if ( (*(_QWORD *)(((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0x800LL) == 0 )
          {
            MiSplitBitmapPages(0xBu);
            KeZeroSinglePage((_OWORD *)(v18 & 0xFFFFFFFFFFFFF000uLL));
          }
          if ( *a1 <= v15 )
          {
            *a1 = v15 + 1;
          }
          v16 = a1[1];
          LODWORD(v8) = *(char *)(v13 + v16) | (1 << (v15 & 7));
          *(_BYTE *)(v13 + v16) = v8;
        }
        else
        {
          LODWORD(v8) = MxMarkActiveDriverBits(a1, (_QWORD *)((__int64)((_QWORD)v5 << 25) >> 16), v11 + 4088, a4, v10);
        }
        v10 = a5 - 1;
      }
      a4 = v19;
      ++v5;
    }
    while ( (unsigned __int64)v5 <= v6 );
    if ( v9 )
    {
      _InterlockedAdd64(&qword_140E36A60, v9);
    }
  }
  return v8;
}
