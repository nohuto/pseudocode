/*
 * XREFs of _lambda_10f2b037cc456c50016593208b588a09_::operator() @ 0x1800B8D38
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C0F70 (-Run@-$CTaskWrapper@V_lambda_10f2b037cc456c50016593208b588a09_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800B7DE8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800BA224 (-ContinueOnCurrentThread@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_10f2b037cc456c50016593208b588a09_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  void *v8[9]; // [rsp+38h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  IUnknown *pUnk; // [rsp+A0h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+28h] BYREF

  wil::ActivityBase<1,140737488355328,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 8),
    (wil::ActivityThreadWatcher *)v8);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v8);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         4u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    pUnk = 0LL;
    v4 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v5 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, IUnknown **))(*(_QWORD *)v4 + 96LL))(
           v4,
           &GUID_6cd8b582_a4a1_4fe1_91aa_76e36f532c9c,
           &GUID_6cd8b582_a4a1_4fe1_91aa_76e36f532c9c,
           &pUnk);
    v3 = v5;
    if ( v5 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v5 = ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, _QWORD))pUnk->__vftable[1].QueryInterface)(
             pUnk,
             1LL,
             &pszDefault,
             *(_QWORD *)a1);
      v3 = v5;
      if ( v5 >= 0 )
      {
        wil::ActivityBase<1,70368744177664,5>::Stop(a1 + 8, 0LL);
        v3 = 0;
        goto LABEL_9;
      }
      v6 = 3242LL;
    }
    else
    {
      v6 = 3239LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    3236LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v2);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
