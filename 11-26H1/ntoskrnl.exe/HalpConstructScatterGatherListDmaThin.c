/*
 * XREFs of HalpConstructScatterGatherListDmaThin
 * Callers:
 *     HalBuildScatterGatherListDmaThin
 *     HalGetScatterGatherListDmaThin
 *     HalpBuildScatterGatherListDmaThin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpConstructScatterGatherListDmaThin(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  void *v3; // r10
  unsigned __int64 v4; // r14
  unsigned int v5; // r9d
  __int64 v6; // r15
  __int64 *v7; // r8
  int v9; // edx
  __int64 v10; // r12
  __int64 v11; // rbp
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // r10d
  __int64 *v15; // rbx
  unsigned __int64 v16; // r11
  unsigned int v17; // ecx
  unsigned int v18; // r10d
  __int64 v19; // rdx
  __int64 v20; // r14
  void *v22; // [rsp+78h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0;
  v3 = *(void **)(a1 + 88);
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 56);
  v6 = 0LL;
  v7 = *(__int64 **)(a1 + 48);
  v9 = *(_DWORD *)(a1 + 60);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = v1 + 16;
  v22 = v3;
  *(_QWORD *)(v1 + 8) = a1;
  if ( v5 )
  {
    while ( v7 )
    {
      v12 = v5;
      if ( *((_DWORD *)v7 + 10) - v9 <= v5 )
      {
        v12 = *((_DWORD *)v7 + 10) - v9;
      }
      v5 -= v12;
      if ( v12 )
      {
        v13 = *((_DWORD *)v7 + 11) + v9;
        v14 = v13 & 0xFFF;
        v15 = &v7[((unsigned __int64)v13 >> 12) + 6];
        do
        {
          v16 = v14 | (unsigned __int64)(*v15 << 12);
          v17 = 4096 - v14;
          v18 = v12;
          if ( v17 <= v12 )
          {
            v18 = v17;
          }
          if ( v16 != v4 + 1 || !(_DWORD)v6 )
          {
            v19 = 3 * v6;
            v6 = (unsigned int)(v6 + 1);
            *(_QWORD *)(v1 + 8 * v19 + 16) = v16;
            v11 = v1 + 16 + 8 * v19;
            *(_DWORD *)(v1 + 8 * v19 + 24) = 0;
            *(_QWORD *)(v1 + 8 * v19 + 32) = 0LL;
          }
          *(_DWORD *)(v11 + 8) += v18;
          v12 -= v18;
          ++v15;
          v20 = v18 - 1LL;
          v14 = 0;
          v4 = v16 + v20;
        }
        while ( v12 );
      }
      v7 = (__int64 *)*v7;
      v9 = 0;
      if ( !v5 )
      {
        v3 = v22;
        v2 = 0;
        goto LABEL_14;
      }
    }
    v3 = v22;
    v2 = 0;
    if ( (_DWORD)v6 )
    {
      *(_DWORD *)(v1 + 24LL * (unsigned int)(v6 - 1) + 24) += v5;
    }
  }
LABEL_14:
  *(_DWORD *)v1 = v6;
  if ( v3 )
  {
    _m_prefetchw(v3);
    if ( (_InterlockedOr((volatile signed __int32 *)v3, 1u) & 2) != 0 )
    {
      v2 = -1073741536;
    }
  }
  if ( v10 )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), v1, *(_QWORD *)(a1 + 72));
  }
  return v2;
}
