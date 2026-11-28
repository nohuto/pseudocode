/*
 * XREFs of ?RemoveClient@CCrossSlideGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x180258A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Remove@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJAEBQEAUIGestureClient@@PEA_K@Z @ 0x1800B0854 (-Remove@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestureClient@@.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::RemoveClient(
        CCrossSlideGestureProvider *this,
        struct IGestureClient *a2)
{
  struct IGestureClient *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::Remove(
           (_QWORD *)this + 34,
           &v3);
}
