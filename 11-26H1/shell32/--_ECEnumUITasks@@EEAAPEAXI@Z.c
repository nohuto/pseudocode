/*
 * XREFs of ??_ECEnumUITasks@@EEAAPEAXI@Z @ 0x1801CADA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumUITasks@@EEAA@XZ @ 0x1801CADDC (--1CEnumUITasks@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CEnumUITasks *__fastcall CEnumUITasks::`vector deleting destructor'(CEnumUITasks *this, char a2)
{
  CEnumUITasks::~CEnumUITasks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
