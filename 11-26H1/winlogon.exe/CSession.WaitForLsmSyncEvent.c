/*
 * XREFs of ?WaitForLsmSyncEvent@CSession@@QEAAXXZ
 * Callers:
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_DD
 */

void __fastcall CSession::WaitForLsmSyncEvent(CSession *this)
{
  void *v1; // rcx
  DWORD v2; // ebx
  DWORD LastError; // r8d

  v1 = (void *)*((_QWORD *)this + 38);
  if ( v1 )
  {
    v2 = WaitForSingleObject(v1, 0xFFFFFFFF);
    if ( v2 == -1 )
    {
      LastError = GetLastError();
    }
    else
    {
      LastError = 0;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
        v2,
        LastError);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
  }
}
