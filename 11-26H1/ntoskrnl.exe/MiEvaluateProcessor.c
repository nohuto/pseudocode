/*
 * XREFs of MiEvaluateProcessor
 * Callers:
 *     MiEvaluateProcessorGroups
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 *     MiObtainParkedCoreMasks
 */

__int64 __fastcall MiEvaluateProcessor(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int FirstSetRightGroupAffinity; // eax
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  __int64 i; // r10
  _QWORD *v17; // rdx
  int v18; // ebx
  __int64 result; // rax
  __int64 v20; // rax

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((unsigned __int64 *)a3);
  v7 = *(unsigned __int16 *)(a3 + 8);
  v8 = FirstSetRightGroupAffinity;
  v9 = 0LL;
  v10 = KiProcessorBlock[FirstSetRightGroupAffinity];
  LOWORD(FirstSetRightGroupAffinity) = *(_WORD *)(a3 + 14);
  v11 = *(_QWORD *)(v10 + 36640);
  LODWORD(v10) = *(_DWORD *)(a3 + 10);
  v12 = *(_QWORD *)a3 & v11;
  *(_QWORD *)a3 &= ~v11;
  *(_DWORD *)(a1 + 18) = v10;
  *(_DWORD *)(a1 + 34) = v10;
  *(_WORD *)(a1 + 22) = FirstSetRightGroupAffinity;
  *(_WORD *)(a1 + 38) = FirstSetRightGroupAffinity;
  *(_QWORD *)(a1 + 8) = v12;
  *(_WORD *)(a1 + 16) = v7;
  *(_QWORD *)(a1 + 24) = v12;
  *(_WORD *)(a1 + 32) = v7;
  if ( !*(_WORD *)(a2 + 16) )
  {
    MiObtainParkedCoreMasks((_OWORD *)(a2 + 16));
  }
  if ( (unsigned __int16)v7 < *(_WORD *)(a2 + 16) )
  {
    v9 = *(_QWORD *)(a2 + 8 * v7 + 24);
  }
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  for ( i = v12; i; i &= ~v17[25] )
  {
    v17 = (_QWORD *)KiProcessorBlock[v8];
    if ( v17[1] == v17[3] )
    {
      ++v14;
      v13 |= v17[25];
    }
    else
    {
      ++v15;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  v18 = 4;
  if ( v14 )
  {
    v20 = v13 & v9;
    if ( v15 )
    {
      if ( v20 == v13 )
      {
        v18 = 3;
        goto LABEL_15;
      }
      v18 = 2;
    }
    else
    {
      if ( v20 == v13 )
      {
        v18 = 1;
LABEL_15:
        v12 = v13;
        goto LABEL_10;
      }
      v18 = 0;
    }
    v12 = v13 & ~v9;
  }
LABEL_10:
  *(_QWORD *)(a1 + 8) = v12;
  result = KeFindFirstSetRightGroupAffinity((unsigned __int64 *)(a1 + 8));
  *(_DWORD *)(a1 + 4) = result;
  *(_DWORD *)(a1 + 40) = v18;
  return result;
}
