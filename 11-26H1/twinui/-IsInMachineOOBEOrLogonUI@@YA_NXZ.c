/*
 * XREFs of ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x1803ADE9C
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1803AE124 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     ?IsLogonUI@@YA_NXZ @ 0x1803ADEEC (-IsLogonUI@@YA_NXZ.c)
 */

bool IsInMachineOOBEOrLogonUI(void)
{
  bool v0; // bl
  HANDLE v1; // rax

  v0 = IsLogonUI();
  if ( !v0 )
  {
    v1 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
    if ( v1 )
    {
      v0 = 1;
      CloseHandle(v1);
    }
  }
  return v0;
}
