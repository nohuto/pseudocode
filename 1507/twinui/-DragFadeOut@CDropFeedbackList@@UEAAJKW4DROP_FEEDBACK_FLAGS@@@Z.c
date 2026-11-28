/*
 * XREFs of ?DragFadeOut@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_FLAGS@@@Z @ 0x1804D45B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D43A4 (-CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x1804D6900 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedbackList::DragFadeOut(CDropFeedbackList *a1, unsigned int a2, int a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h]
  struct IDropFeedbackItem *v9; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v10[2]; // [rsp+58h] [rbp-20h] BYREF

  v10[0] = 0LL;
  v10[1] = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v6 = CDropFeedbackItem::CreateInstance(a2, 1u, 0LL, 3, (__int64)v10, 0LL, 0LL, a3 | 0x80000u, v8, &v9);
  if ( v6 >= 0 )
    v6 = CDropFeedbackList::_AddUpdate(a1, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
