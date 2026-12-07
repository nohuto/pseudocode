/*
 * XREFs of PopBatteryCheckTriggerAllBatteries
 * Callers:
 *     PopBatteryApplyCompositeState
 *     PopBatteryCheckTrigger
 * Callees:
 *     <none>
 */

char __fastcall PopBatteryCheckTriggerAllBatteries(__int64 a1, int a2)
{
  __int64 v2; // r9
  char v4; // r10
  int v5; // r11d
  unsigned int v6; // ecx
  unsigned int v7; // kr04_4
  unsigned int v8; // kr00_4
  unsigned int v9; // r11d

  v2 = qword_140F11450;
  v4 = 1;
  while ( (__int64 *)v2 != &qword_140F11450 )
  {
    v5 = *(_DWORD *)(v2 + 64);
    if ( (unsigned int)(v5 - 1) <= 0xFFFFFFFD )
    {
      v6 = *(_DWORD *)(v2 + 68);
      v7 = *(_DWORD *)(a1 + 24) * v5;
      v8 = *(_DWORD *)(v2 + 64);
      v9 = a2 * v5;
      if ( v6 <= v8 / 0xC8 + v7 / 0x64 )
      {
        v6 = v8 / 0xC8 + v7 / 0x64;
      }
      if ( *(_DWORD *)(v2 + 104) > v9 / 0x64 + v6 )
      {
        return 0;
      }
    }
    v2 = *(_QWORD *)v2;
  }
  return v4;
}
