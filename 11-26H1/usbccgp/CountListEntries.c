/*
 * XREFs of CountListEntries @ 0x14002464C
 * Callers:
 *     CheckForWmCdcModemFunction @ 0x140024480 (CheckForWmCdcModemFunction.c)
 *     PopulateFunctionDescriptorElement @ 0x1400250C4 (PopulateFunctionDescriptorElement.c)
 * Callees:
 *     <none>
 */

char __fastcall CountListEntries(_QWORD **a1)
{
  _QWORD *v1; // rdx
  char result; // al

  v1 = *a1;
  result = 0;
  while ( v1 != a1 )
  {
    v1 = (_QWORD *)*v1;
    ++result;
  }
  return result;
}
