/*
 * XREFs of ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180032640 (QueryUserAssocAndVerifyHash.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     RunFileDlg @ 0x180120980 (RunFileDlg.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801F5A40 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C830 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180396420 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1803B7504 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180498F70 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805DA0BC (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805DA464 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805DA590 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x180120B3C (-ReportStopActivity@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180120DF8 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x180120E24 (-SetStopResult@ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::Destroy(__int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 312);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_2;
  wil::ActivityBase<1,0,5>::LockExclusive(a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<1,70368744177664,5>::ActivityData>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = *(_DWORD **)(a1 + 48);
    if ( *v4 == 1 )
    {
      v5 = 2147942974LL;
      if ( (int)v4[23] < 0 )
        v5 = (unsigned int)v4[23];
      wil::ActivityBase<1,70368744177664,5>::ActivityData::SetStopResult(v4, v5, &SRWLock);
      wil::ActivityBase<1,70368744177664,5>::ReportStopActivity(a1);
    }
  }
}
