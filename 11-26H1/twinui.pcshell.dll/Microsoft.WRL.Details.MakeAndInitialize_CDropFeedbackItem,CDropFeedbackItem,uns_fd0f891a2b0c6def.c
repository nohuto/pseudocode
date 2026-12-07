/*
 * XREFs of ??$MakeAndInitialize@VCDropFeedbackItem@@V1@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@AEAPEBU5@AEANAEAW4DROP_FEEDBACK_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedbackItem@@AEAKAEAW4DROP_FEEDBACK_ACTION@@AEAPEAUIApplicationView@@AEAW4DROP_FEEDBACK_TYPE@@AEAPEBUtagRECT@@5AEANAEAW4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CDropFeedbackItem@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDropFeedbackItem@@QEAAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDropFeedbackItem,CDropFeedbackItem,unsigned long &,enum DROP_FEEDBACK_ACTION &,IApplicationView * &,enum DROP_FEEDBACK_TYPE &,tagRECT const * &,tagRECT const * &,double &,enum DROP_FEEDBACK_FLAGS &>(
        CDropFeedbackItem **a1,
        int *a2,
        int *a3,
        __int64 *a4,
        int *a5,
        RECT **a6,
        RECT **a7,
        __int64 *a8,
        int *a9)
{
  void *v13; // rax
  int v14; // ebx
  CDropFeedbackItem *v15; // rsi
  __int64 v16; // r9
  int v17; // r8d
  int v19; // [rsp+40h] [rbp-38h]
  void *v20; // [rsp+50h] [rbp-28h] BYREF
  CDropFeedbackItem *v21; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = operator new(256LL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v13;
  if ( v13 )
  {
    v15 = CDropFeedbackItem::CDropFeedbackItem((CDropFeedbackItem *)v13);
    v16 = *a4;
    v17 = *a3;
    v21 = v15;
    v19 = *a9;
    v20 = 0LL;
    v14 = CDropFeedbackItem::RuntimeClassInitialize((__int64)v15, *a2, v17, v16, *a5, *a6, *a7, *a8, v19);
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v21);
      *a1 = v15;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      v14 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    }
  }
  else
  {
    v14 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>(&v20);
  return (unsigned int)v14;
}
