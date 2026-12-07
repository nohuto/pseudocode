/*
 * XREFs of MiFindContiguousPagesLarge
 * Callers:
 *     MiFindContiguousPagesEx
 * Callees:
 *     __security_check_cookie
 *     MiFindLargeNodePage
 *     MiFreeContiguousPages
 *     MiGetPfnPageSizeIndex
 *     MiInitializeFoundLargeNodePage
 */

__int64 __fastcall MiFindContiguousPagesLarge(__int64 *a1, ULONG_PTR *a2)
{
  __int64 v2; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // r12
  __int64 v7; // r8
  int v8; // r9d
  _BYTE *v9; // r10
  __int64 v10; // rdx
  __int64 i; // rax
  __int64 LargeNodePage; // rax
  __int64 v13; // rdi
  ULONG_PTR v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rdi
  _BYTE v19[64]; // [rsp+40h] [rbp-29h] BYREF

  v2 = *a1;
  memset(v19, 0, 60);
  v5 = *(_QWORD *)(v2 + 40);
  v6 = *(_QWORD *)(v2 + 24);
  if ( *(_QWORD *)(v2 + 8) == 0x100000LL )
  {
    *(_DWORD *)(v2 + 60) |= 0x8000u;
  }
  v7 = !_bittest64(&KeFeatureBits, 0x25u);
  do
  {
    if ( v5 == MiPageSizes[v7] )
    {
      break;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < 3 );
  v8 = (unsigned __int16)KeNumberNodes;
  if ( (((unsigned __int8)&v19[41] - 41) & 4) != 0 )
  {
    *(_DWORD *)v19 = (unsigned __int16)KeNumberNodes;
  }
  v9 = v19;
  if ( (((unsigned __int8)&v19[41] - 41) & 4) != 0 )
  {
    v9 = &v19[4];
  }
  memset64(v9, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
  if ( (((unsigned __int8)&v19[41] - 41) & 4) == 0 )
  {
    *(_DWORD *)&v9[-4 * ((((unsigned __int8)&v19[41] - 41) & 4) != 0LL) + 8] = v8;
  }
  v10 = 0LL;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    if ( v6 == MiPageSizes[i] )
    {
      v10 = MiDemandLargePageCoalesceTimeBounds[i];
      break;
    }
  }
  *(_QWORD *)&v19[40] = v10;
  *(_OWORD *)&v19[48] = 0LL;
  LargeNodePage = MiFindLargeNodePage(
                    *(ULONG_PTR **)v2,
                    *(_DWORD *)(v2 + 52),
                    v7,
                    v7,
                    *(_DWORD *)(v2 + 60),
                    *(_DWORD *)(v2 + 48),
                    (struct _KTHREAD *)v19);
  v13 = LargeNodePage;
  if ( !LargeNodePage )
  {
    return 3221225495LL;
  }
  MiGetPfnPageSizeIndex(LargeNodePage);
  MiInitializeFoundLargeNodePage(v13, *(_DWORD *)(v2 + 60), *(_DWORD *)(v2 + 64));
  v15 = (v13 + 0x220000000000LL) / 48;
  if ( v15 + v5 - 1 > *(_QWORD *)(v2 + 16) )
  {
    MiFreeContiguousPages(v15, v5, 0);
    *((_DWORD *)a1 + 64) &= ~1u;
    return 3221225495LL;
  }
  *a2 = v15;
  v16 = *(_QWORD *)(v2 + 72);
  if ( v16 )
  {
    v17 = (_QWORD *)(v16 + 8 * (((unsigned __int64)*(unsigned int *)(v16 + 40) >> 12) + 6));
    if ( v5 )
    {
      v18 = v5;
      do
      {
        *v17++ = v15++;
        --v18;
      }
      while ( v18 );
    }
    *(_DWORD *)(v16 + 40) += (_DWORD)v5 << 12;
  }
  return 0LL;
}
