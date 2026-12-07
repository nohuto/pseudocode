/*
 * XREFs of IppCompareRoutineAvl
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

__int64 __fastcall IppCompareRoutineAvl(_RTL_AVL_TABLE *Table, char *FirstStruct, char *SecondStruct)
{
  int v3; // ecx

  v3 = memcmp(
         &FirstStruct[SLODWORD(Table->AllocateRoutine)],
         &SecondStruct[SLODWORD(Table->AllocateRoutine)],
         LODWORD(Table->FreeRoutine));
  if ( v3 >= 0 )
  {
    return (unsigned int)(v3 <= 0) + 1;
  }
  else
  {
    return 0LL;
  }
}
