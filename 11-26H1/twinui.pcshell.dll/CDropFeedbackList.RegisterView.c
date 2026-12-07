/*
 * XREFs of ?RegisterView@CDropFeedbackList@@UEAAJKPEAUIApplicationView@@PEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?CDropFeedbackItem_CreateInstance@@YAJKW4DROP_FEEDBACK_ACTION@@PEAUIApplicationView@@W4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@3NW4DROP_FEEDBACK_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CDropFeedbackList::RegisterView(_QWORD *a1, int a2, __int64 a3, RECT *a4, int a5)
{
  int Instance; // esi
  __int64 v10; // rbx
  void *v11; // r8
  __int64 v12; // rdx
  __int64 *v13; // rdx
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-18h] BYREF
  __int64 v17; // [rsp+58h] [rbp-10h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  Instance = CDropFeedbackItem_CreateInstance(
               a2,
               0,
               a3,
               0,
               a4,
               a4,
               *(__int64 *)&DOUBLE_1_0,
               a5 | 1u,
               v15,
               (CDropFeedbackItem *)&v17);
  if ( Instance >= 0 )
  {
    v10 = v17;
    v16 = v17;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v16);
    v12 = a1[3];
    Instance = 0;
    if ( v12 != a1[5]
      || (Instance = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                       (__int64)(a1 + 2),
                       v12 + 1,
                       v11),
          Instance >= 0) )
    {
      v13 = (__int64 *)(a1[2] + 8 * a1[3]++);
      if ( v13 )
      {
        *v13 = 0LL;
        if ( v13 != &v16 )
        {
          *v13 = v10;
          v16 = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  return (unsigned int)Instance;
}
