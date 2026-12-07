/*
 * XREFs of VidSchiCreateNode
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchiInterlockedInsertTailList
 */

// write access to const memory has been detected, the output may be wrong!
_QWORD *__fastcall VidSchiCreateNode(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // r15
  __int64 v6; // r13
  __int64 v7; // r14
  SIZE_T v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *result; // rax
  _QWORD *Pool2; // rax
  _QWORD *v13; // rbx
  __int64 v14; // r12
  _QWORD *v15; // rcx
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  _QWORD *v18; // r14
  __int64 v19; // r15
  unsigned int v20; // r15d
  __int64 v21; // rcx
  int *v22; // rcx
  int v23; // ecx
  BOOL v24; // eax
  __int64 v25; // r8
  __int64 v26; // r11
  int v27; // ecx
  __int64 v28; // rdx
  unsigned int v29; // r9d
  __int64 v30; // r10
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // edx
  int v34; // eax
  __int64 v35; // r8
  unsigned int v36; // eax
  int v37; // edx
  int v38; // eax
  int v39; // ecx
  __int64 v40; // r8
  unsigned int v41; // ecx

  v5 = a2;
  v6 = a4;
  v7 = a3;
  v8 = 208 * *(_DWORD *)(a1 + 2900) + 16544;
  if ( v8 < 0x4170 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3125;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Multiply overflow in node structure size. returning NULL",
      3125LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8, '1aiV');
  v13 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3135;
    return 0LL;
  }
  *(_DWORD *)Pool2 = 828467542;
  Pool2[3] = a1;
  *((_WORD *)Pool2 + 2) = v6;
  *((_WORD *)Pool2 + 3) = v5;
  *((_WORD *)Pool2 + 4) = v7;
  Pool2[220] = 0LL;
  v14 = 32LL;
  Pool2[221] = 0LL;
  if ( (_WORD)v7 == 0x7FFF )
  {
    *((_DWORD *)Pool2 + 3) |= 0x40u;
  }
  else
  {
    v24 = *(_DWORD *)(a1 + 88) == 1
       || *(_WORD *)(352LL * (unsigned __int16)v5 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3104LL) + 2) == (unsigned __int16)v7;
    v25 = 352LL * (unsigned __int16)v5;
    v26 = *(_QWORD *)(a1 + 16);
    v27 = 0;
    v28 = *(_QWORD *)(v26 + 3104);
    if ( (*(_DWORD *)(v25 + v28 + 16) & 0x20) != 0 )
    {
      LOBYTE(v27) = *(_DWORD *)(v25 + v28 + 24) == (unsigned __int16)v7;
    }
    v29 = (4 * v27) | v24 & 0xFFFFFFFB | *((_DWORD *)v13 + 3) & 0xFFFFFFFA;
    v30 = 74 * v7;
    v31 = *(_QWORD *)(352 * v5 + v28 + 32);
    if ( v31 )
    {
      v32 = *(_DWORD *)(v31 + v30 + 68) & 1;
    }
    else
    {
      v32 = 0;
    }
    v33 = v29 & 0xFFFFFFFD | (2 * v32);
    if ( v32 )
    {
      if ( v31 )
      {
        v35 = v31 + v30;
        v34 = (*(_DWORD *)(v31 + v30 + 68) >> 1) & 1;
      }
      else
      {
        v34 = 0;
        v35 = 74 * v7;
      }
      v36 = v33 & 0xFFFFFFDF | (32 * v34);
      if ( v31 )
      {
        v37 = (*(_DWORD *)(v35 + 68) >> 3) & 1;
      }
      else
      {
        v37 = 0;
      }
      v33 = v36 & 0xFFFFFFF7 | (8 * v37);
      v38 = 0;
      if ( v31 )
      {
        v38 = *(unsigned __int16 *)(v35 + 70);
      }
      *((_DWORD *)v13 + 437) = v38;
      if ( !v38 )
      {
        *((_DWORD *)v13 + 437) = 0xFFFF;
      }
      *(_DWORD *)(a1 + 2824) &= ~2u;
      *(_WORD *)(a1 + 64) = 257;
      if ( *(_BYTE *)(a1 + 7085) )
      {
        *((_BYTE *)v13 + 2155) = *(_BYTE *)(v26 + 5172) & 1;
      }
    }
    v39 = 0;
    v40 = *(_QWORD *)(352 * v5 + *(_QWORD *)(v26 + 3104) + 32);
    if ( v40 )
    {
      LOBYTE(v39) = *(_BYTE *)(v30 + v40 + 72) != 0;
    }
    v41 = v33 & 0xFFFFFFEF | (16 * v39);
    *((_DWORD *)v13 + 3) = v41;
    if ( (v41 & 1) != 0 )
    {
      if ( (_DWORD)v5 )
      {
        if ( ((v41 & 2) != 0) != *(_BYTE *)(a1 + 63) || ((v41 & 0x20) != 0) != *(_BYTE *)(a1 + 66) )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 20480LL, v5, 0LL, 0LL);
          WdLogGlobalForLineNumber = 916;
          JUMPOUT(0x1400CEE8ALL);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 63) = (v41 & 2) != 0;
        *(_BYTE *)(a1 + 66) = (v41 & 0x20) != 0;
      }
    }
  }
  KeInitializeEvent((PRKEVENT)(v13 + 2062), SynchronizationEvent, 0);
  v15 = v13 + 274;
  v16 = v13;
  do
  {
    v17 = v16 + 274;
    v15[1] = v16 + 274;
    v16 += 2;
    *v15 = v17;
    v15 += 2;
    --v14;
  }
  while ( v14 );
  v13[339] = v13 + 338;
  v18 = v13 + 30;
  v13[338] = v13 + 338;
  v19 = 3LL;
  v13[341] = v13 + 340;
  v13[340] = v13 + 340;
  v13[343] = v13 + 342;
  v13[342] = v13 + 342;
  v13[345] = v13 + 344;
  v13[344] = v13 + 344;
  v13[347] = v13 + 346;
  v13[346] = v13 + 346;
  do
  {
    *(_OWORD *)v18 = 0LL;
    *((_OWORD *)v18 + 1) = 0LL;
    *((_OWORD *)v18 + 2) = 0LL;
    v18[6] = 0LL;
    KeInitializeEvent((PRKEVENT)v18, SynchronizationEvent, 0);
    v18 += 7;
    --v19;
  }
  while ( v19 );
  v20 = 0;
  v13[52] = v13 + 51;
  v13[51] = v13 + 51;
  v13[54] = v13 + 53;
  v13[53] = v13 + 53;
  v13[216] = v13 + 215;
  v13[215] = v13 + 215;
  v13[2067] = v13 + 2066;
  for ( v13[2066] = v13 + 2066; v20 < *(_DWORD *)(a1 + 2900); ++v20 )
  {
    v21 = 26LL * v20;
    LODWORD(v13[v21 + 2068]) = 912353622;
    VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(a1 + 2024), (__int64)(v13 + 2066), &v13[v21 + 2070], 0LL);
  }
  v22 = *(int **)(a1 + 2848);
  if ( (unsigned int)v6 < *(_DWORD *)(a1 + 2888) )
  {
    v22 += v6;
  }
  v23 = *v22;
  v13[383] = VidSchiNodePerfTracingThread;
  result = v13;
  *((_DWORD *)v13 + 752) = v23;
  *((_BYTE *)v13 + 16524) = 1;
  *((_DWORD *)v13 + 4130) = -1;
  v13[384] = v13;
  v13[381] = 0LL;
  return result;
}
