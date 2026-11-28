/*
 * XREFs of ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033EF5C
 * Callers:
 *     ?NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180332AD0 (-NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x180337A70 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x180340B70 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 */

void __fastcall COperationStatusService::_OnTileInterrupted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  _DWORD *v3; // rax
  unsigned int v4; // edx
  unsigned int pitem; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &pitem) >= 0 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 26);
    if ( v3 )
      LODWORD(v3) = *v3;
    if ( !(_DWORD)v3 )
    {
      v4 = pitem;
      *((_BYTE *)this + 246) = 1;
      COperationStatusService::_ScrollWindowToTile(this, v4);
    }
    DSA_InsertItem(*((HDSA *)this + 26), 0x7FFFFFFF, &pitem);
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
