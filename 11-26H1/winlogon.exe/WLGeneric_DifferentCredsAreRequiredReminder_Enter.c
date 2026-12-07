/*
 * XREFs of ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_DifferentCredsAreRequiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v3; // r9
  int v4; // eax

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11Du, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  if ( v2 == 8 && (unsigned int)CUser::IsSmartCardLogon(*(CUser **)(v1 + 32)) == 1 )
  {
    if ( (CMachine **)v3 != &WPP_GLOBAL_Control && (*(_DWORD *)(v3 + 28) & 0x1000) != 0 && *(_BYTE *)(v3 + 25) >= 2u )
    {
      WPP_SF_(*(_QWORD *)(v3 + 16), 0x11Fu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
  }
  else
  {
    v4 = WlRemindersDisplay(v2, 0LL, 0LL, 0);
    if ( v4
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11Eu,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        v4);
    }
  }
}
