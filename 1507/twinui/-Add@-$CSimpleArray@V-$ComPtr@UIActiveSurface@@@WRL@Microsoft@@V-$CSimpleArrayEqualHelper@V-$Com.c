/*
 * XREFs of ?Add@?$CSimpleArray@V?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAHAEBV?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@@Z @ 0x18055EBB0
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _recalloc @ 0x180147F90 (_recalloc.c)
 */

__int64 __fastcall ATL::CSimpleArray<Microsoft::WRL::ComPtr<IActiveSurface>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IActiveSurface>>>::Add(
        __int64 a1,
        __int64 *a2)
{
  int v2; // ebx
  int v5; // ebx
  bool v6; // sf
  void *v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rsi

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 != *(_DWORD *)(a1 + 12) )
    goto LABEL_8;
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
  if ( (unsigned __int64)v5 > 0xFFFFFFF )
    return 0LL;
  v7 = _recalloc(*(void **)a1, v5, 8uLL);
  if ( !v7 )
    return 0LL;
  *(_DWORD *)(a1 + 12) = v5;
  *(_QWORD *)a1 = v7;
LABEL_8:
  v8 = (_QWORD *)(*(_QWORD *)a1 + 8LL * *(int *)(a1 + 8));
  if ( v8 )
  {
    v9 = *a2;
    *v8 = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  ++*(_DWORD *)(a1 + 8);
  return 1LL;
}
