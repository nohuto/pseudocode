/*
 * XREFs of ?WnfScreenOnCallback@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall WnfScreenOnCallback(
        struct _EX_WNF_SUBSCRIPTION *a1,
        const struct _WNF_STATE_NAME *a2,
        __int64 a3,
        int a4)
{
  struct DXGGLOBAL *Global; // rax
  __int64 (__fastcall *v5)(struct DXGADAPTER *, const GUID *); // rdx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]

  v8 = a4;
  LODWORD(v7) = 20;
  v10 = 0;
  v9 = 0LL;
  if ( (int)ExQueryWnfStateData((__int64)a1, (__int64)&v8, (__int64)&v9, (__int64)&v7, v7) >= 0 && (_DWORD)v7 == 20 )
  {
    if ( (_BYTE)v9 )
    {
      Global = DXGGLOBAL::GetGlobal();
      v5 = (__int64 (__fastcall *)(struct DXGADAPTER *, const GUID *))ScreenOnStudyStartCallback;
    }
    else
    {
      Global = DXGGLOBAL::GetGlobal();
      v5 = ScreenOnStudyStopCallback;
    }
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)Global,
      (__int64 (__fastcall *)(_QWORD *, __int64))v5,
      (__int64)&v9 + 4,
      4);
  }
  return 0LL;
}
