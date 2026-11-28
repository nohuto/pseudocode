/*
 * XREFs of ?SetStopResult@ActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x1801BDDDC
 * Callers:
 *     ?Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x18001A930 (-Show@CCortanaExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell.c)
 *     ??1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ @ 0x1801BC5C0 (--1CortanaExperienceManager_ShowDocked@CortanaProactiveTelemetry@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::ActivityBase<1,140737488355328,5>::ActivityData::SetStopResult(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // r10d

  v3 = *(_DWORD *)(a1 + 80);
  if ( v3 < 1 )
    __fastfail(7u);
  if ( *(int *)(a1 + 84) >= 0 )
    *(_DWORD *)(a1 + 84) = a2;
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a1 + 80) = v3 - 1;
  return v3 == 1;
}
