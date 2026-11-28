/*
 * XREFs of ?Zoom@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z @ 0x1804D6840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D43A4 (-CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x1804D6900 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedbackList::Zoom(CDropFeedbackList *a1, unsigned int a2, __int64 a3, int a4)
{
  double v8; // xmm6_8
  int Instance; // ebx
  __int64 v11; // [rsp+40h] [rbp-38h]
  struct IDropFeedbackItem *v12[2]; // [rsp+50h] [rbp-28h] BYREF

  v12[0] = 0LL;
  if ( (a4 & 0x20000) != 0 )
    v8 = DOUBLE_0_45;
  else
    v8 = DOUBLE_1_0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  Instance = CDropFeedbackItem::CreateInstance(a2, 1u, 0LL, 0, a3, 0LL, *(__int64 *)&v8, a4, v11, v12);
  if ( Instance >= 0 )
    Instance = CDropFeedbackList::_AddUpdate(a1, v12[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return (unsigned int)Instance;
}
