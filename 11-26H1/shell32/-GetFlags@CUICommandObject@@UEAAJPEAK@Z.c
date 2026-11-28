/*
 * XREFs of ?GetFlags@CUICommandObject@@UEAAJPEAK@Z @ 0x180300F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommandObject::GetFlags(CUICommandObject *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 1) + 72LL))((char *)this - 8, a2);
}
