/*
 * XREFs of ?_ObjectCount@CMergedFolder@@AEBAHXZ
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     <none>
 */

unsigned int *__fastcall CMergedFolder::_ObjectCount(CMergedFolder *this)
{
  unsigned int *result; // rax

  result = (unsigned int *)*((_QWORD *)this + 17);
  if ( result )
  {
    return (unsigned int *)*result;
  }
  return result;
}
