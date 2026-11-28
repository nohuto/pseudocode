/*
 * XREFs of IppCompareRoutineAvl @ 0x140110020
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppCompareRoutineAvl(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  int v3; // ecx

  v3 = memcmp(&a2[SLODWORD(a1->AllocateRoutine)], &a3[SLODWORD(a1->AllocateRoutine)], LODWORD(a1->FreeRoutine));
  if ( v3 >= 0 )
    return (unsigned int)(v3 <= 0) + 1;
  else
    return 0LL;
}
