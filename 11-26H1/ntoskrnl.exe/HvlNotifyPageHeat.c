/*
 * XREFs of HvlNotifyPageHeat
 * Callers:
 *     MiNotifyPageHeat
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     KeWaitPhysicalFaultCompletion
 */

__int64 __fastcall HvlNotifyPageHeat(int a1, char a2, int a3, __int64 a4)
{
  __int64 v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r15
  _QWORD *v9; // r14
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  _QWORD *v14; // r12
  unsigned int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // r11
  __int64 v18; // r10
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  unsigned __int16 v22; // bx
  unsigned int v23; // ecx
  unsigned int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  unsigned int v28; // ebx
  __int64 v29; // [rsp+20h] [rbp-60h]
  __int64 v30; // [rsp+20h] [rbp-60h]
  __int64 v31; // [rsp+28h] [rbp-58h]
  __int16 v32; // [rsp+34h] [rbp-4Ch]
  _OWORD v33[2]; // [rsp+38h] [rbp-48h] BYREF
  __m256i v34; // [rsp+58h] [rbp-28h] BYREF
  int v35; // [rsp+C0h] [rbp+40h]

  memset(&v34, 0, 28);
  memset(v33, 0, 28);
  if ( !a1 )
  {
    if ( (HvlEnlightenments & 0x400000) != 0 )
    {
      v6 = 0LL;
      goto LABEL_8;
    }
    return 3221225659LL;
  }
  if ( a1 != 1 )
  {
    return 3221225485LL;
  }
  if ( (HvlEnlightenments & 0x200000) == 0 )
  {
    return 3221225659LL;
  }
  v6 = 1LL;
LABEL_8:
  v7 = 0;
  if ( a2 && (HvlpFlags & 0x200000) != 0 )
  {
    v29 = a4;
    v8 = a4;
    v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)v33, 2, 0LL, 0LL);
    v10 = 32774LL;
  }
  else
  {
    v8 = 0LL;
    v29 = 0LL;
    v9 = 0LL;
    v10 = 32771LL;
    memset(v33, 0, sizeof(v33));
  }
  v11 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v34, 1, 0LL, 0LL, v29);
  LODWORD(v12) = a3;
  v13 = 0;
  LODWORD(v31) = v10;
  v14 = v11;
  v35 = 0;
  *v11 = v6;
  do
  {
    v15 = 0;
    if ( (unsigned int)v12 >= 0x1FF )
    {
      LODWORD(v12) = 511;
    }
    HIDWORD(v31) = HIDWORD(v10) ^ ((unsigned __int16)v12 ^ WORD2(v10)) & 0xFFF;
    if ( (_DWORD)v12 )
    {
      do
      {
        v16 = v15 + v13;
        v17 = v16;
        v14[v15 + 1] = 0LL;
        v18 = *(_QWORD *)(a4 + 8 * v16) & 0x3FFLL;
        v14[v15 + 1] = v18;
        v19 = *(_QWORD *)(a4 + 8 * v16);
        if ( (v19 & 0xC00) != 0 )
        {
          v14[v15 + 1] = v18 | 0x800;
          v20 = v18 | *(_QWORD *)(a4 + 8 * v17) & 0xFFFFFFFFFFE00000uLL;
          v14[v15 + 1] = v20 | 0x800;
          if ( (*(_DWORD *)(a4 + 8 * v17) & 0xC00LL) == 0x800 )
          {
            v14[v15 + 1] = v20 | 0x1800;
          }
          v13 = v35;
        }
        else
        {
          v14[v15 + 1] = v18 | v19 & 0xFFFFFFFFFFFFF000uLL;
        }
        ++v15;
      }
      while ( v15 < (unsigned int)v12 );
      v8 = v30;
    }
    HIDWORD(v10) ^= ((unsigned __int16)v12 ^ WORD2(v10)) & 0xFFF;
    v21 = HvcallInitiateHypercall(v31, v34.m256i_i64[3], *((__int64 *)&v33[1] + 1));
    v32 = WORD2(v21);
    v22 = v21;
    if ( (_WORD)v21 )
    {
      break;
    }
    if ( v9 )
    {
      v23 = 0;
      v24 = WORD2(v21) & 0xFFF;
      if ( (v21 & 0xFFF00000000LL) != 0 )
      {
        do
        {
          v25 = v9[v23];
          if ( v25 )
          {
            v26 = v7++;
            *(_QWORD *)(v8 + 8 * v26) = v25;
          }
          ++v23;
        }
        while ( v23 < v24 );
      }
    }
    v13 = (v32 & 0xFFF) + v35;
    v35 = v13;
    v12 = (unsigned int)(a3 - v13);
  }
  while ( a3 != v13 );
  HvlpReleaseHypercallPage((unsigned int *)&v34, v12);
  if ( v9 )
  {
    HvlpReleaseHypercallPage((unsigned int *)v33, v27);
  }
  if ( v22 )
  {
    v28 = HvlpHvToNtStatus(v22);
  }
  else
  {
    v28 = 0;
  }
  while ( v7 )
  {
    KeWaitPhysicalFaultCompletion(*(_QWORD *)(v8 + 8LL * --v7));
  }
  return v28;
}
