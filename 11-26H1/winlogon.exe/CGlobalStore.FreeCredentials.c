/*
 * XREFs of ?FreeCredentials@CGlobalStore@@QEAAXXZ
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::FreeCredentials(CGlobalStore *this)
{
  __int64 v2; // rcx
  _BYTE *v3; // rax
  __int64 v4; // rdx

  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    v3 = *(_BYTE **)(v2 + 16);
    if ( v3 )
    {
      v4 = *(unsigned int *)(v2 + 8);
      if ( (_DWORD)v4 )
      {
        do
        {
          *v3++ = 0;
          --v4;
        }
        while ( v4 );
      }
      VirtualUnlock(*(LPVOID *)(*((_QWORD *)this + 14) + 16LL), *(unsigned int *)(*((_QWORD *)this + 14) + 8LL));
      VirtualFree(*(LPVOID *)(*((_QWORD *)this + 14) + 16LL), 0LL, 0x8000u);
    }
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
}
