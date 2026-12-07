/*
 * XREFs of ?ReportConsoleSessionSwitchEvent@RAPID_HPD_MANAGER_2@@QEAAXXZ
 * Callers:
 *     DxgkPreSessionDisconnected
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?CancelEnableDesktopRecalcTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall RAPID_HPD_MANAGER_2::ReportConsoleSessionSwitchEvent(RAPID_HPD_MANAGER_2 *this)
{
  int v2; // edi
  BOOL v3; // [rsp+30h] [rbp-39h] BYREF
  int v4; // [rsp+34h] [rbp-35h] BYREF
  int v5; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 *v6[2]; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+50h] [rbp-19h] BYREF
  char *v8; // [rsp+70h] [rbp+7h]
  __int64 v9; // [rsp+78h] [rbp+Fh]
  int *v10; // [rsp+80h] [rbp+17h]
  __int64 v11; // [rsp+88h] [rbp+1Fh]
  int *v12; // [rsp+90h] [rbp+27h]
  __int64 v13; // [rsp+98h] [rbp+2Fh]
  BOOL *v14; // [rsp+A0h] [rbp+37h]
  __int64 v15; // [rsp+A8h] [rbp+3Fh]

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v6, this);
  v2 = *((_DWORD *)this + 10);
  RAPID_HPD_MANAGER_2::CancelEnableDesktopRecalcTimer(this);
  *((_DWORD *)this + 10) = 0;
  if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v3 = *((_DWORD *)this + 66) != 0;
    v4 = *((_DWORD *)this + 24);
    v14 = &v3;
    v12 = &v4;
    v10 = &v5;
    v8 = (char *)this + 24;
    v5 = v2;
    v15 = 4LL;
    v13 = 4LL;
    v11 = 4LL;
    v9 = 16LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401685F0, byte_140147CFC, 0LL, 0LL, 6u, &v7);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v6);
}
