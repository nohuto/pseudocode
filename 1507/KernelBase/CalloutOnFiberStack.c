/*
 * XREFs of CalloutOnFiberStack @ 0x1800BC690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall @ 0x1800780D8 (_guard_check_icall.c)
 */

__int64 __fastcall CalloutOnFiberStack(unsigned __int64 *a1, __int64 (__fastcall *a2)(__int64), __int64 a3)
{
  if ( a1[164] != ((unsigned __int64)a1 ^ BasepFiberCookie ^ a1[2]) )
    __fastfail(0xCu);
  return CalloutOnFiberStackInternal(a1, a2, a3);
}
