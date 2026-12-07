/*
 * XREFs of MiGetExtentTable
 * Callers:
 *     MiDeleteFileExtentList
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall MiGetExtentTable(int a1)
{
  return &stru_140E2D510.WaitBlock[3].WaitType + 8 * a1;
}
