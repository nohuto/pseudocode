/*
 * XREFs of ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x18025313C
 * Callers:
 *     _lambda_243e5818cdba31bdb76d77cbcbf5d1a4_::operator() @ 0x1802504AC (_lambda_243e5818cdba31bdb76d77cbcbf5d1a4_--operator().c)
 *     _lambda_b9d4215d23792d716d2764c7b254f443_::operator() @ 0x180250CA4 (_lambda_b9d4215d23792d716d2764c7b254f443_--operator().c)
 *     _lambda_baa2029db22e8b1694aee1901adb8c93_::operator() @ 0x180250D68 (_lambda_baa2029db22e8b1694aee1901adb8c93_--operator().c)
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x180251048 (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180027F30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z @ 0x180092B4C (-SetStopResult@ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800BE7E8 (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x1801C73BC (-ReportStopActivity@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@$0A@$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180252388 (-LockExclusive@-$ActivityBase@$0A@$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resour.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::Stop(__int64 a1)
{
  bool v2; // bl
  const struct _TlgProvider_t *v3; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v5; // [rsp+30h] [rbp-9h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp-1h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  RTL_SRWLOCK **v8; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+68h] [rbp+2Fh]
  int v10; // [rsp+6Ch] [rbp+33h]
  DWORD *v11; // [rsp+70h] [rbp+37h]
  int v12; // [rsp+78h] [rbp+3Fh]
  int v13; // [rsp+7Ch] [rbp+43h]

  wil::ActivityBase<0,0,5>::LockExclusive(a1, &v6);
  v2 = wil::ActivityBase<0,0,5>::ActivityData::SetStopResult(*(_QWORD *)(a1 + 48), 0, &v5);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v6);
  if ( v2 )
  {
    wil::ActivityBase<1,70368744177664,5>::ReportStopActivity(a1);
  }
  else
  {
    v3 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
    if ( *(_DWORD *)v3 > 5u )
    {
      LODWORD(v6) = 0;
      v10 = 0;
      v8 = &v6;
      v9 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v13 = 0;
      v5 = CurrentThreadId;
      v11 = &v5;
      v12 = 4;
      TlgWrite(v3, &unk_18029FBD1, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread(a1);
}
