/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x180340B70
 * Callers:
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033EE58 (-_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033EF5C (-_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180340CE0 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_ScrollWindowToTile(COperationStatusService *this, int a2)
{
  char v2; // r14
  unsigned __int64 i; // rsi
  char v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[3]; // [rsp+21h] [rbp-27h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    if ( v2 )
      break;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
           &v8) >= 0
      && v8 == a2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 208LL))(
             *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
             v7) >= 0 )
      {
        if ( v7[0] )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 224LL))(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i));
          if ( (*(int (__fastcall **)(_QWORD, char *))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 272LL))(
                 *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i),
                 &v6) >= 0
            && !v6 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 18) + 8 * i) + 216LL))(*(_QWORD *)(*((_QWORD *)this + 18) + 8 * i));
          }
        }
      }
      v2 = 1;
    }
  }
}
