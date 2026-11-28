/*
 * XREFs of ?_EnqueueImpl@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z @ 0x1802848FC
 * Callers:
 *     ?_EnqueueOperation@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z @ 0x1802849B4 (-_EnqueueOperation@CAppsFolderItemState@@AEAAJPEAVCItemStateOperation@@@Z.c)
 * Callees:
 *     Template_qzzqqz @ 0x180284D64 (Template_qzzqqz.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CAppsFolderItemState::_EnqueueImpl(CAppsFolderItemState *this, struct CItemStateOperation *a2)
{
  __int64 v4; // rdx
  int v5; // esi
  _QWORD *v6; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qzzqqz(
      (_DWORD)this,
      (_DWORD)a2,
      *(_DWORD *)a2,
      *((_QWORD *)a2 + 1),
      *((_QWORD *)a2 + 2),
      *((_DWORD *)a2 + 8),
      *((_DWORD *)a2 + 10),
      *((_QWORD *)a2 + 6));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v4 = *((_QWORD *)this + 4);
  v5 = 0;
  if ( v4 != *((_QWORD *)this + 6)
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (char *)this + 24,
               v4 + 1),
        v5 >= 0) )
  {
    v6 = (_QWORD *)(*((_QWORD *)this + 3) + 8 * (*((_QWORD *)this + 4))++);
    if ( v6 )
      *v6 = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  return (unsigned int)v5;
}
