/*
 * XREFs of ??_ECAppSpaceLoadTask@@MEAAPEAXI@Z @ 0x180336630
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppSpaceLoadTask@@MEAA@XZ @ 0x180336508 (--1CAppSpaceLoadTask@@MEAA@XZ.c)
 */

CAppSpaceLoadTask *__fastcall CAppSpaceLoadTask::`vector deleting destructor'(CAppSpaceLoadTask *this, char a2)
{
  CAppSpaceLoadTask::~CAppSpaceLoadTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
