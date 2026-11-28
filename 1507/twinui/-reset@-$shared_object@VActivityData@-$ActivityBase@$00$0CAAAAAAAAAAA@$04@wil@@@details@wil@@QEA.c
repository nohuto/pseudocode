/*
 * XREFs of ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180069344
 * Callers:
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180049A40 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _lambda_1df17321159e7c6b23e8ffac5d202fb6_::__lambda_1df17321159e7c6b23e8ffac5d202fb6_ @ 0x18004DB10 (_lambda_1df17321159e7c6b23e8ffac5d202fb6_--__lambda_1df17321159e7c6b23e8ffac5d202fb6_.c)
 *     ??$create@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAA_N$$QEAVActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@2@@Z @ 0x1800693FC (--$create@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@-$shared_object@VActivityData.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18006CBE0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18006E1D4 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ??_G?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071CE0 (--_G-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8250 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180070B90 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(v3 + 24));
        if ( *((_BYTE *)v3 + 80) )
        {
          free_0(*((void **)v3 + 9));
          *((_BYTE *)v3 + 80) = 0;
        }
        *((_QWORD *)v3 + 9) = 0LL;
        if ( *((_DWORD *)v3 + 2) == 1 )
        {
          v4 = *((_QWORD *)v3 + 6);
          *((_DWORD *)v3 + 2) = 2;
          _TlgWriteActivityAutoStop<35184372088832,5>(v4, v3 + 4);
        }
        *((_DWORD *)v3 + 2) = 3;
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
