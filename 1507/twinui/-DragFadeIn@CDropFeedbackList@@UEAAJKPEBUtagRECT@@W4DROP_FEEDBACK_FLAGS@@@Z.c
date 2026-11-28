/*
 * XREFs of ?DragFadeIn@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z @ 0x1804D4500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D43A4 (-CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x1804D6900 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedbackList::DragFadeIn(CDropFeedbackList *a1, unsigned int a2, __int64 a3, int a4)
{
  int Instance; // ebx
  __int64 v10; // [rsp+40h] [rbp-28h]
  struct IDropFeedbackItem *v11[2]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  Instance = CDropFeedbackItem::CreateInstance(
               a2,
               1u,
               0LL,
               3,
               a3,
               0LL,
               *(__int64 *)&DOUBLE_1_0,
               a4 | 0x80000u,
               v10,
               v11);
  if ( Instance >= 0 )
    Instance = CDropFeedbackList::_AddUpdate(a1, v11[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  return (unsigned int)Instance;
}
