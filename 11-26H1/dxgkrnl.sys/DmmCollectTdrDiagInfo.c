/*
 * XREFs of ?DmmCollectTdrDiagInfo@@YAJPEAU_TDR_RECOVERY_CONTEXT@@PEAX_K@Z
 * Callers:
 *     ?TdrCollectDbgInfoStage2@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     memset
 */

__int64 __fastcall DmmCollectTdrDiagInfo(struct _TDR_RECOVERY_CONTEXT *a1, void *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rbx
  VIDPN_MGR *v7; // rcx
  int v8; // ecx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 13190;
    return 3221225485LL;
  }
  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 13198;
    return 3221225485LL;
  }
  memset(a2, 0, 0x2000uLL);
  v6 = *((_QWORD *)a1 + 4);
  if ( v6 )
  {
    if ( !*(_QWORD *)(v6 + 3232) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 13221;
    }
    v7 = *(VIDPN_MGR **)(*(_QWORD *)(v6 + 3232) + 104LL);
    if ( v7 )
    {
      v9 = 0LL;
      v8 = VIDPN_MGR::AcquireDiagInfo(v7, (char *)a2, 0x2000uLL, 1, 0LL, (size_t *)&v9);
      if ( v8 == -2147483643 )
      {
        WdLogSingleEntry2(3LL, 0x2000LL, v9);
        result = 2147483653LL;
        WdLogGlobalForLineNumber = 13250;
      }
      else
      {
        result = 0LL;
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v6);
      result = 3223192373LL;
      WdLogGlobalForLineNumber = 13232;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3223191554LL;
    WdLogGlobalForLineNumber = 13216;
  }
  return result;
}
