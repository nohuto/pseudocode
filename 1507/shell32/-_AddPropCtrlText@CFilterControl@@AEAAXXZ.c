/*
 * XREFs of ?_AddPropCtrlText@CFilterControl@@AEAAXXZ @ 0x1802B44BC
 * Callers:
 *     ?OnCreated@CFilterControl@@UEAAJXZ @ 0x1802B3CE0 (-OnCreated@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CFilterControl::_AddPropCtrlText(CFilterControl *this)
{
  __int64 v2; // rax
  bool v3; // zf
  int v4; // eax
  __int64 v5; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-288h] BYREF
  _DWORD v7[5]; // [rsp+24h] [rbp-284h] BYREF
  WCHAR *v8; // [rsp+38h] [rbp-270h]
  int StockImageIndex; // [rsp+44h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-228h] BYREF

  v2 = *((_QWORD *)this + 10) - *(_QWORD *)&CLSID_DocPropCalendarControl.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 11) - *(_QWORD *)CLSID_DocPropCalendarControl.Data4;
  if ( !v2 && LoadStringW(g_hinst, 0x3417u, Buffer, 260) )
  {
    memset_0(v7, 0, 0x54uLL);
    v3 = (*((_BYTE *)this + 40) & 0x20) == 0;
    v8 = Buffer;
    SecuritySet = 11;
    v7[0] = 0x7FFFFFFF;
    if ( v3 )
      StockImageIndex = Shell_GetStockImageIndex(SIID_STACK);
    else
      StockImageIndex = -1;
    v4 = *((_DWORD *)this + 40);
    v5 = *((_QWORD *)this + 8);
    v7[3] = 2;
    v7[2] = v4 != 0 ? 2 : 0;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, BOOL *))(*(_QWORD *)v5 + 32LL))(v5, 0LL, 0LL, &SecuritySet);
  }
}
