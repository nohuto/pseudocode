/*
 * XREFs of MiWakeAllZeroCalibrationProcessors
 * Callers:
 *     MiZeroPageCalibrateDpc
 * Callees:
 *     <none>
 */

__int64 __fastcall MiWakeAllZeroCalibrationProcessors(int a1)
{
  unsigned int v1; // r9d
  __int64 i; // r8
  __int64 result; // rax

  v1 = KeNumberProcessors_0;
  for ( i = 0LL; (unsigned int)i < v1; *(_DWORD *)(*(_QWORD *)(result + 35000) + 192LL) = a1 )
  {
    result = KiProcessorBlock[i];
    i = (unsigned int)(i + 1);
  }
  return result;
}
