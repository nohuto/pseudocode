/*
 * XREFs of _lambda_fc14766e145739d9b3453a2e4b243298_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_fc14766e145739d9b3453a2e4b243298____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ?CleanSwitchInProgressInternal@DISPLAY_MUX_MGR@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall lambda_fc14766e145739d9b3453a2e4b243298_::operator()(int **a1)
{
  int *v2; // r8
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  __int64 v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
  {
    v2 = *a1;
    v14 = 4LL;
    v12 = 16LL;
    v10 = 8LL;
    v6 = *(_DWORD *)(*(_QWORD *)v2 + 88LL);
    v3 = *(_QWORD *)v2 + 40LL;
    v7 = 2048LL;
    v4 = *(_QWORD *)v2;
    v11 = v3;
    v13 = &v6;
    v9 = &v7;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401685B8, byte_140148B50, (const GUID *)(v4 + 24), 0LL, 5u, &v8);
  }
  if ( *a1[1] >= 0 )
  {
    result = WdLogSingleEntry1(4LL, *(_QWORD *)a1[3]);
    WdLogGlobalForLineNumber = 3304;
  }
  else
  {
    DISPLAY_MUX_MGR::CleanSwitchInProgressInternal((DISPLAY_MUX_MGR *)a1[2]);
    result = WdLogSingleEntry2(2LL, *(unsigned int *)(*(_QWORD *)*a1 + 88LL), *(int *)(*(_QWORD *)*a1 + 80LL));
    WdLogGlobalForLineNumber = 3299;
  }
  return result;
}
