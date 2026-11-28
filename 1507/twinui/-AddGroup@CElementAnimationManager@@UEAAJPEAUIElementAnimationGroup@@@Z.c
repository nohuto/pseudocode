/*
 * XREFs of ?AddGroup@CElementAnimationManager@@UEAAJPEAUIElementAnimationGroup@@@Z @ 0x1802F4100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CElementAnimationManager::AddGroup(
        CElementAnimationManager *this,
        struct IElementAnimationGroup *a2)
{
  _QWORD *v4; // rbx
  int v5; // esi
  __int64 v6; // rdx
  __int64 *v7; // r8
  struct IElementAnimationGroup *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IElementAnimationGroup *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = (_QWORD *)((char *)this + 16);
  v5 = 0;
  v6 = v4[1];
  if ( v6 != v4[3]
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               v4,
               v6 + 1),
        v5 >= 0) )
  {
    v7 = (__int64 *)(*v4 + 8 * v4[1]++);
    if ( v7 )
    {
      *v7 = 0LL;
      if ( v7 != (__int64 *)&v9 )
      {
        v9 = 0LL;
        *v7 = (__int64)a2;
      }
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
