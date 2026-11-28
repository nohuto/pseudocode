/*
 * XREFs of ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140017118
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047310 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14005384C (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400750D0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x1400171C4 (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMachine::GetName(CMachine *this, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int MachineName; // ebx
  void *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // rax
  unsigned int v10; // r10d

  MachineName = 0;
  if ( !a2 )
  {
    v7 = (void *)*((_QWORD *)this + 8);
    if ( v7 )
    {
      HeapFree(*((HANDLE *)this + 1), 0, v7);
      *((_QWORD *)this + 8) = 0LL;
    }
  }
  if ( *((_QWORD *)this + 8) || (MachineName = CMachine::FetchMachineName(this)) == 0 )
  {
    if ( a3 )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 8);
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      v10 = v9 + 1;
      if ( *a3 >= (int)v9 + 1 )
      {
        MachineName = StringCchCopyW(a2, v10, v8);
        if ( (MachineName & 0x1FFF0000) == 0x70000 )
          MachineName = (unsigned __int16)MachineName;
      }
      else
      {
        MachineName = 122;
      }
      *a3 = v10;
    }
  }
  return MachineName;
}
