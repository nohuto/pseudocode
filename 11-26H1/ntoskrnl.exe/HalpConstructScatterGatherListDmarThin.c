/*
 * XREFs of HalpConstructScatterGatherListDmarThin
 * Callers:
 *     HalGetScatterGatherListDmarThin
 *     HalpBuildScatterGatherListDmarThin
 *     HalpConstructScatterGatherListDmarThin
 *     HalpDmaReturnEmergencyLogicalAddressResources
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpConstructScatterGatherListDmarThin
 *     HalpDmaUseEmergencyLogicalAddressResources
 *     HalpPutScatterGatherListDmarThin
 */

__int64 __fastcall HalpConstructScatterGatherListDmarThin(__int64 a1)
{
  __int64 v1; // r11
  void *v2; // rsi
  __int64 *v3; // rdx
  __int64 v5; // r9
  char v6; // r12
  unsigned int v7; // r15d
  int v8; // r8d
  __int64 v9; // r14
  int v10; // edi
  __int64 v11; // r10
  unsigned int v12; // r13d
  unsigned int v14; // r12d
  unsigned int v15; // eax
  bool v16; // zf
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 *v20; // [rsp+40h] [rbp-49h]
  __int128 v21; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-31h]
  __int64 v23; // [rsp+60h] [rbp-29h]
  unsigned __int64 v24; // [rsp+68h] [rbp-21h]
  __int64 v25; // [rsp+70h] [rbp-19h]
  __int64 v26; // [rsp+78h] [rbp-11h]
  __int128 v27; // [rsp+80h] [rbp-9h] BYREF
  __int64 v28; // [rsp+90h] [rbp+7h]
  char v29; // [rsp+F0h] [rbp+67h]
  __int64 v30; // [rsp+F8h] [rbp+6Fh]
  __int64 v31; // [rsp+100h] [rbp+77h]
  __int64 v32; // [rsp+108h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(void **)(a1 + 88);
  v3 = *(__int64 **)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = *(_BYTE *)(a1 + 96);
  v7 = *(_DWORD *)(a1 + 56);
  v8 = *(_DWORD *)(a1 + 60);
  v9 = *(_QWORD *)(a1 + 80);
  v28 = 0LL;
  v30 = 0LL;
  LODWORD(v22) = 0;
  v32 = v1;
  v20 = v3;
  v26 = v5;
  v29 = v6;
  v27 = 0LL;
  v21 = 0LL;
  v23 = *(_QWORD *)(v1 + 512);
  if ( v2 && (_m_prefetchw(v2), (_InterlockedOr((volatile signed __int32 *)v2, 4u) & 2) != 0) )
  {
    v10 = -1073741536;
LABEL_27:
    if ( *(_DWORD *)v9 )
    {
      HalpPutScatterGatherListDmarThin(*(_QWORD *)(a1 + 24), (_DWORD *)v9);
    }
    if ( v10 != -1073741536 && !*(_BYTE *)(a1 + 98) )
    {
      *(_BYTE *)(a1 + 98) = 1;
      if ( HalpDmaUseEmergencyLogicalAddressResources(v32, (_QWORD *)a1, v6 == 0) )
      {
        return (unsigned int)HalpConstructScatterGatherListDmarThin(a1);
      }
      else
      {
        return v6 != 0 ? (unsigned int)v10 : 0;
      }
    }
  }
  else
  {
    v10 = 0;
    *(_QWORD *)(v9 + 8) = a1;
    v11 = 0LL;
    *(_DWORD *)v9 = 0;
    v31 = 0LL;
    v12 = 0;
    while ( v3 )
    {
      if ( !v7 )
      {
        goto LABEL_5;
      }
      v14 = v7;
      if ( *((_DWORD *)v3 + 10) - v8 <= v7 )
      {
        v14 = *((_DWORD *)v3 + 10) - v8;
      }
      if ( v14 )
      {
        v15 = v8 + *((_DWORD *)v3 + 11);
        LODWORD(v21) = 2;
        v25 = v15 & 0xFFF;
        v16 = *(_BYTE *)(a1 + 98) == 0;
        *((_QWORD *)&v21 + 1) = &v3[((unsigned __int64)v15 >> 12) + 6];
        v24 = ((unsigned __int64)v14 + 4095 + v25) >> 12;
        v22 = v24;
        if ( v16 )
        {
          v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v23 + 40), 3LL, &v21);
          if ( v10 < 0 )
          {
            goto LABEL_22;
          }
          v17 = v30;
          v11 = v31;
          v1 = v32;
        }
        else
        {
          v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v1 + 560), v11, 3LL, &v21, &v27);
          if ( v10 < 0 )
          {
            goto LABEL_22;
          }
          v1 = v32;
          v17 = v31 + **(_QWORD **)(v32 + 560);
          v11 = v24 + v31;
          v31 += v24;
          v30 = v17;
        }
        v18 = 3LL * v12;
        v19 = v17 + v25;
        *(_DWORD *)(v9 + 8 * v18 + 24) = v14;
        v3 = v20;
        *(_QWORD *)(v9 + 8 * v18 + 16) = v19;
        *(_QWORD *)(v9 + 8 * v18 + 32) = 0LL;
        v12 = ++*(_DWORD *)v9;
      }
      v3 = (__int64 *)*v3;
      v7 -= v14;
      v8 = 0;
      v20 = v3;
    }
    if ( v7 && v12 )
    {
      *(_DWORD *)(v9 + 24LL * (v12 - 1) + 24) += v7;
    }
LABEL_5:
    if ( v2 )
    {
      _m_prefetchw(v2);
      if ( (_InterlockedOr((volatile signed __int32 *)v2, 1u) & 2) != 0 )
      {
        v10 = -1073741536;
LABEL_22:
        v6 = v29;
        goto LABEL_27;
      }
    }
    if ( v26 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), v9, *(_QWORD *)(a1 + 72));
    }
  }
  return (unsigned int)v10;
}
