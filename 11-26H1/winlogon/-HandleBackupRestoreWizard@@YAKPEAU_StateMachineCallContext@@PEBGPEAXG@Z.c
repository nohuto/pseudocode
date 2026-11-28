/*
 * XREFs of ?HandleBackupRestoreWizard@@YAKPEAU_StateMachineCallContext@@PEBGPEAXG@Z @ 0x1400845D8
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084EC0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140052718 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14008425C (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z @ 0x140085758 (-WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z.c)
 */

__int64 __fastcall HandleBackupRestoreWizard(
        struct _StateMachineCallContext *a1,
        const unsigned __int16 *a2,
        void *a3,
        unsigned __int16 a4)
{
  unsigned int v8; // ebx
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int v12; // eax
  struct _WIZARD_CONTEXT *v14; // [rsp+20h] [rbp-38h] BYREF

  v14 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
  }
  if ( wcspbrk(a2, L"/*?<>|") )
  {
    v8 = 87;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 17;
      v11 = 87;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids, v11);
    }
  }
  else
  {
    v12 = CreateBackupRestoreWizard(a2, a3, a4, &v14);
    v8 = v12;
    if ( v12 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 18;
        v11 = v12;
        goto LABEL_10;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
      }
      WlStateMachine_Execute_SetContext(a1, v14);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_e431f3cf7a823dcb3dd35d1d8ef9f9e1_Traceguids);
      }
      return WaitForBackupRestoreWizard(v14);
    }
  }
  return v8;
}
