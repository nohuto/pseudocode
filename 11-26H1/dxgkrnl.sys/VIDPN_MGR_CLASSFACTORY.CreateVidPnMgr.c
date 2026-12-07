/*
 * XREFs of ?CreateVidPnMgr@VIDPN_MGR_CLASSFACTORY@@SAJQEAVADAPTER_DISPLAY@@PEAPEAVVIDPN_MGR@@@Z
 * Callers:
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDPN_MGR_CLASSFACTORY::CreateVidPnMgr(struct ADAPTER_DISPLAY *const a1, struct VIDPN_MGR **a2)
{
  VIDPN_MGR *v4; // rax
  VIDPN_MGR *v5; // rax
  int *v6; // rbx
  unsigned int v7; // ebx
  __int64 result; // rax
  VIDPN_MGR *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 56;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 57;
  }
  v4 = (VIDPN_MGR *)operator new(0x238uLL, 0x4E506456u, POOL_FLAG_NON_PAGED);
  if ( v4 && (v5 = VIDPN_MGR::VIDPN_MGR(v4, a1), v9 = v5, (v6 = (int *)v5) != 0LL) )
  {
    if ( (**((unsigned __int8 (__fastcall ***)(__int64))v5 + 11))((__int64)v5 + 88) )
    {
      *a2 = (struct VIDPN_MGR *)v6;
      v7 = 0;
      v9 = 0LL;
    }
    else
    {
      WdLogSingleEntry3(7LL, (__int64)v6, (__int64)a1, v6[24]);
      v7 = v6[24];
      WdLogGlobalForLineNumber = 80;
    }
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v9);
    return v7;
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)a1);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 72;
  }
  return result;
}
