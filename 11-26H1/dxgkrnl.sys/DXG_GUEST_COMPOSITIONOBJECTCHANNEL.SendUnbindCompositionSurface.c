/*
 * XREFs of ?SendUnbindCompositionSurface@DXG_GUEST_COMPOSITIONOBJECTCHANNEL@@QEAAJIH@Z
 * Callers:
 *     ?VailSendUnbindCompositionSurface@DXGSESSIONDATA@@QEAAJIH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_COMPOSITIONOBJECTCHANNEL::SendUnbindCompositionSurface(
        DXG_GUEST_COMPOSITIONOBJECTCHANNEL *this,
        int a2,
        int a3)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdi
  unsigned int v8; // [rsp+50h] [rbp-9h] BYREF
  int v9; // [rsp+58h] [rbp-1h] BYREF
  int v10; // [rsp+5Ch] [rbp+3h]
  __int64 v11; // [rsp+60h] [rbp+7h]
  _DWORD v12[6]; // [rsp+68h] [rbp+Fh] BYREF

  v12[3] = a2;
  v12[4] = a3;
  v12[0] = 1886220131;
  v9 = 1886220131;
  v4 = *((_QWORD *)this + 1);
  v12[5] = 0;
  v12[1] = -1073741823;
  v12[2] = 7;
  v11 = 8LL;
  v10 = -1073741823;
  v8 = 16;
  v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, int *, unsigned int *))(*(_QWORD *)v4 + 32LL))(
         v4,
         v12,
         24LL,
         &v9,
         &v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry2(2LL, v5, (__int64)this);
    WdLogGlobalForLineNumber = 1155;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"SendSyncMessage returns error from host. Returning 0x%I64x",
      v6,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v6;
  }
  if ( v8 != 16 )
  {
    WdLogSingleEntry2(3LL, v8, -1073741823LL);
    WdLogGlobalForLineNumber = 1164;
LABEL_5:
    LODWORD(v6) = -1073741823;
    return (unsigned int)v6;
  }
  if ( (_DWORD)v11 != 8 )
  {
    WdLogSingleEntry2(3LL, (int)v11, -1073741823LL);
    WdLogGlobalForLineNumber = 1173;
    goto LABEL_5;
  }
  LODWORD(v6) = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(3LL, v10, (__int64)this);
    WdLogGlobalForLineNumber = 1182;
  }
  return (unsigned int)v6;
}
