/*
 * XREFs of MiEvaluateProcessorGroups
 * Callers:
 *     MiGetNextAffinityWalker
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 *     MiEvaluateProcessor
 */

__int64 __fastcall MiEvaluateProcessorGroups(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v4; // esi
  bool v8; // zf
  __int64 v9; // rbx
  int v10; // edx
  __int128 v11; // xmm1
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int16 v14; // r15
  __int64 v15; // r14
  __int64 v16; // rdx
  int v17; // r8d
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  __int128 v20; // [rsp+40h] [rbp-38h]
  __int128 i; // [rsp+50h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-18h]

  result = 0LL;
  v4 = 0;
  v22 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  for ( i = 0LL; v4 < *(_DWORD *)(a3 + 12); ++v4 )
  {
    result = *(_QWORD *)(a3 + 16);
    v8 = *(_DWORD *)(a3 + 28) == -1;
    v18 = *(_OWORD *)(result + 16LL * v4);
    v9 = v18;
    if ( v8 )
    {
      goto LABEL_3;
    }
    if ( (_QWORD)v18 )
    {
      v14 = WORD4(v18);
      v15 = v18;
      do
      {
        v16 = KiProcessorBlock[(unsigned int)KeFindFirstSetRightGroupAffinity((unsigned __int64 *)&v18)];
        v17 = *(_DWORD *)(v16 + 47412);
        if ( *(_BYTE *)(a2 + 8) )
        {
          v17 += *(_DWORD *)(*(_QWORD *)(384LL * *(unsigned int *)(v16 + 34772) + qword_140E2DA78 + 376) + 12LL);
        }
        if ( v17 != *(_DWORD *)(a3 + 24) )
        {
          v15 &= ~*(_QWORD *)(v16 + 200);
        }
        result = ~*(_QWORD *)(v16 + 200);
        v9 &= result;
        *(_QWORD *)&v18 = v9;
      }
      while ( v9 );
      v9 = v15;
      WORD4(v18) = v14;
      *(_QWORD *)&v18 = v15;
LABEL_3:
      while ( v9 )
      {
        MiEvaluateProcessor((__int64)&v19, a2, (__int64)&v18);
        v10 = DWORD2(i);
        v11 = v20;
        HIDWORD(i) = *(_DWORD *)(a3 + 24);
        result = WORD4(v18);
        v12 = 56LL * SDWORD2(i);
        LODWORD(v19) = WORD4(v18);
        LODWORD(v22) = v4;
        *(_OWORD *)(v12 + a1) = v19;
        v13 = i;
        *(_OWORD *)(v12 + a1 + 16) = v11;
        *(_QWORD *)&v11 = v22;
        *(_OWORD *)(v12 + a1 + 32) = v13;
        *(_QWORD *)(v12 + a1 + 48) = v11;
        if ( !v10 )
        {
          return result;
        }
        v9 = v18;
      }
    }
  }
  return result;
}
