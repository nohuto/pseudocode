/*
 * XREFs of ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x1800EEDE0
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18001FAA0 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800128D8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001FE20 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800EEE88 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x180103620 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 */

__int64 __fastcall WaitForEventIfPresent(const unsigned __int16 *a1)
{
  wil *v1; // rbx
  wil::details *v2; // rax
  wil::details *v3; // rcx
  void *v4; // rdx
  unsigned int v5; // r8d
  int v6; // r9d
  int LastErrorFailHr; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil *v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v11 = 0LL;
  v2 = (wil::details *)OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v2 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v11,
      v2);
    v1 = v11;
    LastErrorFailHr = 0;
    goto LABEL_3;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  v9 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_4;
  if ( LastErrorFailHr == -2147024894 )
  {
LABEL_3:
    if ( LastErrorFailHr < 0 )
    {
LABEL_5:
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v11,
        v4);
      return 0LL;
    }
LABEL_4:
    wil::handle_wait(v1, (void *)0x7530, v5, v6);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (int)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
  return v9;
}
