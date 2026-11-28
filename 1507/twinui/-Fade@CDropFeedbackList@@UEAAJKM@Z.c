/*
 * XREFs of ?Fade@CDropFeedbackList@@UEAAJKM@Z @ 0x1804D4680
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D43A4 (-CreateInstance@CDropFeedbackItem@@SAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEED.c)
 *     ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z @ 0x1804D6900 (-_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedbackList::Fade(CDropFeedbackList *this, unsigned int a2, float a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp-48h]
  struct IDropFeedbackItem *v8; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+58h] [rbp-30h] BYREF

  v9[0] = 0LL;
  v9[1] = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = CDropFeedbackItem::CreateInstance(a2, 1u, 0LL, 0, (__int64)v9, 0LL, COERCE__INT64(a3), 0x80000, v7, &v8);
  if ( v5 >= 0 )
    v5 = CDropFeedbackList::_AddUpdate(this, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
