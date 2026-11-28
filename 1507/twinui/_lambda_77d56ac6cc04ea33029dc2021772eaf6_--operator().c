/*
 * XREFs of _lambda_77d56ac6cc04ea33029dc2021772eaf6_::operator() @ 0x1804F181C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_77d56ac6cc04ea33029dc2021772eaf6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804F1B90 (-Run@-$CTaskWrapper@V_lambda_77d56ac6cc04ea33029dc2021772eaf6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_77d56ac6cc04ea33029dc2021772eaf6_::operator()(RTL_SRWLOCK **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // ebp
  RTL_SRWLOCK *v5; // rax
  PVOID Ptr; // rdi
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive(*a1 + 4, &SRWLock);
  if ( LOBYTE((*a1)[5].Ptr) )
  {
    v2 = (*(__int64 (__fastcall **)(PVOID, unsigned int *))(*(_QWORD *)(*a1)[3].Ptr + 24LL))((*a1)[3].Ptr, &v11);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        (const char *)(unsigned int)v2);
      goto LABEL_12;
    }
    for ( i = 0; i < v11; ++i )
    {
      v5 = *a1;
      v12 = 0LL;
      Ptr = v5[3].Ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v7 = (*(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)Ptr + 32LL))(
             Ptr,
             i,
             &GUID_6cafd3f1_05d1_4d26_a32a_9907a72c920b,
             &v12);
      if ( v7 >= 0 )
        (*(void (__fastcall **)(__int64, PVOID, PVOID))(*(_QWORD *)v12 + 24LL))(v12, (*a1)[1].Ptr, (*a1)[2].Ptr);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
          (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    v8 = DwmpEndTransitionRequest(95LL);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        (const char *)(unsigned int)v8);
  }
  v3 = 0;
LABEL_12:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v3;
}
