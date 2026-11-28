/*
 * XREFs of ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x180060DD8
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180060CD8 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1800869B4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall CMergedFolder::_ObjectCount(CMergedFolder *this)
{
  unsigned int *result; // rax

  result = (unsigned int *)*((_QWORD *)this + 17);
  if ( result )
    return (unsigned int *)*result;
  return result;
}
