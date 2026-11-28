/*
 * XREFs of _lambda_00cf9b5e2489aafa2a44dd392708fca2_::operator() @ 0x18044C064
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18044C950 (-Run@-$CTaskWrapper@V_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?LaunchUriAsyncHelper@?A0x6a9ef99f@@YAJAEBQEBG@Z @ 0x18044C6E4 (-LaunchUriAsyncHelper@-A0x6a9ef99f@@YAJAEBQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_00cf9b5e2489aafa2a44dd392708fca2_::operator()(struct wil::details::IFailureCallback *a1)
{
  const unsigned __int16 *const *v2; // rdx
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  const wchar_t *v8; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(a1, (wil::ActivityThreadWatcher *)v6);
  v8 = L"onenote-cmd://screenclip";
  v3 = `anonymous namespace'::LaunchUriAsyncHelper((_anonymous_namespace_ *)&v8, v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)a1, 0);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA9,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v3);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v6);
  return v4;
}
