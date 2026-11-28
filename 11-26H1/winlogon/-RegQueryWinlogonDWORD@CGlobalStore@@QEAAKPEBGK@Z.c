/*
 * XREFs of ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002D430
 * Callers:
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140033FFC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006AB50 (-WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007C3C0 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x14002D4D0 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::RegQueryWinlogonDWORD(CGlobalStore *this, const WCHAR *a2, unsigned int a3)
{
  bool v3; // zf
  __int64 result; // rax
  HKEY v8; // rcx
  DWORD Type; // [rsp+50h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 23) == 0LL;
  result = a3;
  Data = a3;
  if ( v3 )
  {
    CGlobalStore::FetchHKLMSoftwareWinlogon(this);
    result = Data;
  }
  v8 = (HKEY)*((_QWORD *)this + 23);
  if ( v8 )
  {
    Type = 0;
    cbData = 4;
    if ( RegQueryValueExW(v8, a2, 0LL, &Type, (LPBYTE)&Data, &cbData) || Type == 4 )
      return Data;
    else
      return a3;
  }
  return result;
}
