/*
 * XREFs of ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z @ 0x1801E0D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x1801E0EBC (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsS.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
CreateObject *__fastcall CreateObjectHandler::CreateObject(
        CreateObject *this,
        struct _GUID *a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  unsigned int v8; // r10d
  bool v9; // al
  int v10; // r10d
  HRESULT Instance; // eax
  unsigned int v12; // ebx
  int v14; // [rsp+30h] [rbp-31h] BYREF
  const char *v15; // [rsp+38h] [rbp-29h]
  __int64 v16; // [rsp+40h] [rbp-21h]
  char v17; // [rsp+48h] [rbp-19h]
  _QWORD v18[3]; // [rsp+50h] [rbp-11h] BYREF
  int v19; // [rsp+68h] [rbp+7h]
  int *v20; // [rsp+70h] [rbp+Fh]
  char v21; // [rsp+78h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]

  *ppv = 0LL;
  v17 = 0;
  v14 = 0;
  v15 = "CreateObject";
  v16 = 0LL;
  v18[0] = 0LL;
  v18[1] = wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(
             this,
             _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_,
             a3);
  v18[2] = 0LL;
  v19 = 0;
  v20 = &v14;
  v21 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  ++*((_QWORD *)this + 2);
  v8 = 0;
  do
  {
    if ( v8 >= 0xA )
    {
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v14);
      return (CreateObject *)2147942405LL;
    }
    v9 = _(*((_QWORD **)&`CreateObjectHandler::IsApproved'::`2'::s_rgclsidApproved.Data1 + (int)v8), a2);
    v8 = v10 + 1;
  }
  while ( !v9 );
  ++*((_QWORD *)this + 3);
  Instance = CoCreateInstance(a2, 0LL, 1u, a4, ppv);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v14);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (int)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)Instance);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v14);
    return (CreateObject *)v12;
  }
}
