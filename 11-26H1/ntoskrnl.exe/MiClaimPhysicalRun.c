/*
 * XREFs of MiClaimPhysicalRun
 * Callers:
 *     MiDefragmentSlabWorker
 *     MiFindContiguousPagesInOptimizedCandidates
 *     MiScrubNode
 *     MmRelocatePfnList
 * Callees:
 *     MiReleaseFreshPage
 *     MiTradePage
 */

__int64 __fastcall MiClaimPhysicalRun(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 *a9,
        _DWORD *a10)
{
  unsigned __int64 v10; // rbx
  __int16 v11; // r14
  __int64 v13; // r15
  __int64 v14; // r13
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbp
  int v17; // r14d
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  __int64 v21; // r12
  _QWORD v22[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v23; // [rsp+30h] [rbp-78h]
  int v24; // [rsp+38h] [rbp-70h]
  int v25; // [rsp+3Ch] [rbp-6Ch]
  __int64 v26; // [rsp+40h] [rbp-68h]
  unsigned __int64 v27; // [rsp+48h] [rbp-60h]
  __int64 v28; // [rsp+50h] [rbp-58h]
  __int64 v29; // [rsp+58h] [rbp-50h]
  int v30; // [rsp+D8h] [rbp+30h]

  v10 = a2;
  v11 = a6;
  v29 = a8;
  v27 = 0LL;
  v22[0] = a1;
  v22[1] = a5;
  v24 = a6;
  v23 = a3;
  v25 = a7;
  *a10 = 0;
  v28 = a4;
  if ( a9 )
  {
    v26 = *a9;
  }
  else
  {
    v26 = -1LL;
  }
  v30 = 0;
  v13 = a3;
  v14 = a3 + a2;
  v15 = 48 * a2 - 0x220000000000LL;
  v16 = 48 * (a3 + a2) - 0x220000000000LL;
  v17 = v11 & 0x2000;
  while ( 1 )
  {
    v18 = MiTradePage((__int64)v22, v10, a10);
    if ( v18 )
    {
      break;
    }
    v18 = 1LL;
    if ( v27 > 1 )
    {
      if ( v10 == (v10 & ~(v27 - 1)) )
      {
        v18 = v27;
      }
      else
      {
        v18 = (~(v27 - 1) & (v10 + v27 - 1)) - v10;
      }
    }
    if ( !v30 )
    {
      if ( v27 )
      {
        v13 = v14 - (v10 & ~(v27 - 1));
      }
      v30 = 1;
    }
    if ( !v17 )
    {
      v19 = v23;
LABEL_19:
      _InterlockedIncrement(&dword_140EF9710);
      v21 = a3 - v19;
      _InterlockedExchange64(&qword_140EF9718, (__int64)(v15 + 0x220000000000LL) / 48);
      if ( a8 )
      {
        *(_DWORD *)(a8 + 40) -= (_DWORD)v21 << 12;
      }
      for ( ; v21; --v21 )
      {
        v15 -= 48LL;
        MiReleaseFreshPage(v15);
      }
      return v13;
    }
    if ( v18 >= v14 - v10 )
    {
      return v13;
    }
    v19 = v23;
LABEL_6:
    v26 = -1LL;
    v15 += 48 * v18;
    if ( v15 >= v16 )
    {
      if ( !v17 )
      {
        goto LABEL_19;
      }
      return v13;
    }
    v10 += v18;
  }
  v19 = v23 - v18;
  v23 -= v18;
  if ( v23 )
  {
    goto LABEL_6;
  }
  _InterlockedIncrement(&dword_140EF962C);
  if ( a9 )
  {
    *a9 = v26;
  }
  return 0LL;
}
