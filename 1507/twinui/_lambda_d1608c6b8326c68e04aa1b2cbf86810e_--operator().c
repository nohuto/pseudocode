/*
 * XREFs of _lambda_d1608c6b8326c68e04aa1b2cbf86810e_::operator() @ 0x18044C1A4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18044C970 (-Run@-$CTaskWrapper@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?AboveLockActivateByAppId@?A0x6a9ef99f@@YAJAEBQEBG0@Z @ 0x18044C324 (-AboveLockActivateByAppId@-A0x6a9ef99f@@YAJAEBQEBG0@Z.c)
 *     ?LaunchUriAsyncHelper@?A0x6a9ef99f@@YAJAEBQEBG@Z @ 0x18044C6E4 (-LaunchUriAsyncHelper@-A0x6a9ef99f@@YAJAEBQEBG@Z.c)
 *     ?Stop@Launched@ClickNoteLogTelemetry@@QEAAX_N@Z @ 0x18044CB08 (-Stop@Launched@ClickNoteLogTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d1608c6b8326c68e04aa1b2cbf86810e_::operator()(ClickNoteLogTelemetry::Launched *this)
{
  const unsigned __int16 *const *v2; // rdx
  const unsigned __int16 *const *v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _BYTE v8[88]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned __int16 *v10; // [rsp+90h] [rbp+8h] BYREF
  const wchar_t *v11; // [rsp+98h] [rbp+10h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(this, (wil::ActivityThreadWatcher *)v8);
  if ( !*((_BYTE *)this + 320) )
  {
    v10 = L"onenote-cmd://quicknote?onOpen=inking";
    v4 = `anonymous namespace'::LaunchUriAsyncHelper((_anonymous_namespace_ *)&v10, v2);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 203LL;
      goto LABEL_6;
    }
LABEL_7:
    ClickNoteLogTelemetry::Launched::Stop(this, *((_BYTE *)this + 320));
    v5 = 0;
    goto LABEL_8;
  }
  v10 = L"/peninvoke";
  v11 = L"Microsoft.Office.OneNote_8wekyb3d8bbwe!Microsoft.OneNoteIm";
  v4 = `anonymous namespace'::AboveLockActivateByAppId(
         (_anonymous_namespace_ *)&v11,
         (const unsigned __int16 *const *)&v10,
         v3);
  v5 = v4;
  if ( v4 >= 0 )
    goto LABEL_7;
  v6 = 198LL;
LABEL_6:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v4);
LABEL_8:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
  return v5;
}
