/*
 * XREFs of ?Zoom@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CDropFeedbackList::Zoom(CDropFeedbackList *a1, int a2, RECT *a3, int a4)
{
  double v8; // xmm0_8
  int Instance; // ebx
  __int64 v11; // [rsp+40h] [rbp-28h]
  struct IDropFeedbackItem *v12[2]; // [rsp+50h] [rbp-18h] BYREF

  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  if ( (a4 & 0x20000) != 0 )
  {
    v8 = DOUBLE_0_45;
  }
  else
  {
    v8 = DOUBLE_1_0;
  }
  Instance = CDropFeedbackItem_CreateInstance(
               a2,
               1,
               0LL,
               0,
               a3,
               0LL,
               *(__int64 *)&v8,
               a4,
               v11,
               (CDropFeedbackItem *)v12);
  if ( Instance >= 0 )
  {
    Instance = CDropFeedbackList::_AddUpdate(a1, v12[0]);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
  return (unsigned int)Instance;
}
