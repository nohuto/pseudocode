/*
 * XREFs of ?Close@CDropFeedbackList@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDropFeedbackList::Close(CDropFeedbackList *this, int a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp-38h]
  struct IDropFeedbackItem *v7; // [rsp+50h] [rbp-28h] BYREF
  RECT v8; // [rsp+58h] [rbp-20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  v4 = CDropFeedbackItem_CreateInstance(
         a2,
         1,
         0LL,
         0,
         &v8,
         0LL,
         *(__int64 *)&DOUBLE_255_0,
         520,
         v6,
         (CDropFeedbackItem *)&v7);
  if ( v4 >= 0 )
  {
    v4 = CDropFeedbackList::_AddUpdate(this, v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
