/*
 * XREFs of RtlIsPatchMachineApplicable
 * Callers:
 *     MiApplyHotPatchToDriver
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiHotPatchProcess
 * Callees:
 *     <none>
 */

bool __fastcall RtlIsPatchMachineApplicable(int a1, char a2)
{
  switch ( a1 )
  {
    case 332:
      return a2 & 1;
    case 34404:
      return (a2 & 2) != 0 || (a2 & 8) != 0;
    case 43620:
      return (a2 & 4) != 0;
    default:
      return 0;
  }
}
