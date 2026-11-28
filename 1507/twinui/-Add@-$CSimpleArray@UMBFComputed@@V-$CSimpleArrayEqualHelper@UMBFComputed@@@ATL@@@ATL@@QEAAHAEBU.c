/*
 * XREFs of ?Add@?$CSimpleArray@UMBFComputed@@V?$CSimpleArrayEqualHelper@UMBFComputed@@@ATL@@@ATL@@QEAAHAEBUMBFComputed@@@Z @ 0x18055EA84
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     _recalloc @ 0x180147F90 (_recalloc.c)
 */

__int64 __fastcall ATL::CSimpleArray<MBFComputed,ATL::CSimpleArrayEqualHelper<MBFComputed>>::Add(
        __int64 a1,
        __int64 a2)
{
  int v2; // edi
  int v5; // edi
  bool v6; // sf
  void *v7; // rax
  __int64 v8; // rdx
  int v9; // ecx
  __int128 v10; // xmm1

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 == *(_DWORD *)(a1 + 12) )
  {
    if ( *(_DWORD *)(a1 + 12) )
    {
      v6 = (v2 & 0x40000000) != 0;
      v5 = 2 * v2;
      if ( v6 )
        return 0LL;
    }
    else
    {
      v5 = 1;
    }
    if ( (unsigned __int64)v5 <= 0x38E38E3 )
    {
      v7 = _recalloc(*(void **)a1, v5, 0x24uLL);
      if ( v7 )
      {
        *(_DWORD *)(a1 + 12) = v5;
        *(_QWORD *)a1 = v7;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
LABEL_8:
  v8 = *(_QWORD *)a1 + 36LL * *(int *)(a1 + 8);
  if ( v8 )
  {
    v9 = *(_DWORD *)(a2 + 32);
    v10 = *(_OWORD *)(a2 + 16);
    *(_OWORD *)v8 = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 16) = v10;
    *(_DWORD *)(v8 + 32) = v9;
  }
  ++*(_DWORD *)(a1 + 8);
  return 1LL;
}
