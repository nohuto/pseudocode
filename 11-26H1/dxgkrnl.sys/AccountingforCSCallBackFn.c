/*
 * XREFs of ?AccountingforCSCallBackFn@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FinalizeCSAccountingAndSendETW@DXGGLOBAL@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeCSAccounting@DXGGLOBAL@@QEAAX_K@Z
 *     __security_check_cookie
 *     memcmp
 */

__int64 __fastcall AccountingforCSCallBackFn(
        struct _EX_WNF_SUBSCRIPTION *a1,
        const struct _WNF_STATE_NAME *a2,
        __int64 a3,
        int a4)
{
  int WnfStateData; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  DXGGLOBAL *Global; // rbx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 Buf1; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-18h]

  v9 = a4;
  LODWORD(v8) = 24;
  Buf1 = 0LL;
  v11 = 0LL;
  WnfStateData = ExQueryWnfStateData((__int64)a1, (__int64)&v9, (__int64)&Buf1, (__int64)&v8, v8);
  v5 = WnfStateData;
  if ( WnfStateData >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( !memcmp(&Buf1, &GUID_SPM_LOW_POWER_CS, 0x10uLL) )
    {
      DXGGLOBAL::InitializeCSAccounting(Global, v11);
    }
    else if ( !memcmp(&Buf1, &GUID_SPM_DEFAULT, 0x10uLL) )
    {
      DXGGLOBAL::FinalizeCSAccountingAndSendETW(Global);
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)&Buf1);
      WdLogGlobalForLineNumber = 66;
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, WnfStateData);
    result = v5;
    WdLogGlobalForLineNumber = 49;
  }
  return result;
}
