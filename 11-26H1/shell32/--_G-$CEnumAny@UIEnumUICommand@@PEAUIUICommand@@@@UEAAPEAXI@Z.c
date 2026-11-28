/*
 * XREFs of ??_G?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAPEAXI@Z @ 0x1802FE120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumUICommand,IUICommand *>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
