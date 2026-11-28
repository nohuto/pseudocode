/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAJ_K@Z @ 0x1802D624C
 * Callers:
 *     ??$_InsertAt@AEBUTileVerb@TileVerbs@@@?$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@V?$CSimpleArrayStandardMergeHelper@UTileVerb@TileVerbs@@@@@@QEAAJAEBUTileVerb@TileVerbs@@_K@Z @ 0x1802CBAFC (--$_InsertAt@AEBUTileVerb@TileVerbs@@@-$CTSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CTPolic.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<TileVerbs::TileVerb,4294967294,CTPolicyCoTaskMem<TileVerbs::TileVerb>,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>,CSimpleArrayStandardMergeHelper<TileVerbs::TileVerb>>::_MakeRoomAt(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  int v3; // ebx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  if ( a2 < v2 )
    v6 = v2 + 1;
  else
    v6 = a2 + 1;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v6 <= v7 )
    goto LABEL_17;
  v8 = 4294967294LL;
  v3 = -2147024774;
  if ( v6 <= 0xFFFFFFFE )
  {
    v9 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
      return (unsigned int)-2147024362;
    if ( v7 > 0x1000 )
      v9 = v7 + 4096;
    v10 = v9;
    if ( v6 > v9 )
      v10 = v6;
    if ( v10 <= 0xFFFFFFFE )
    {
      v8 = v9;
      if ( v6 > v9 )
        v8 = v6;
    }
    v13 = 0LL;
    if ( is_mul_ok(v8, 0x20uLL) )
    {
      v3 = CTCoAllocPolicy::Realloc(
             (IMalloc *)&v13,
             (v8 * (unsigned __int128)0x20uLL) >> 64,
             *(void **)a1,
             32 * v8,
             &v13);
      if ( v3 >= 0 )
      {
        *(_QWORD *)a1 = v13;
        *(_QWORD *)(a1 + 24) = v8;
      }
    }
    else
    {
      v3 = -2147024362;
    }
  }
  if ( v3 >= 0 )
  {
LABEL_17:
    v11 = *(_QWORD *)(a1 + 8);
    if ( a2 < v11 )
      memmove((void *)(*(_QWORD *)a1 + 32 * a2 + 32), (const void *)(*(_QWORD *)a1 + 32 * a2), 32 * (v11 - a2));
    *(_QWORD *)(a1 + 8) = v6;
  }
  return (unsigned int)v3;
}
