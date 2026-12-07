/*
 * XREFs of MUIBugCheck
 * Callers:
 *     NtGetMUIRegistryInfo
 * Callees:
 *     <none>
 */

void __fastcall __noreturn MUIBugCheck(int a1)
{
  KeBugCheckEx(0x12Au, 2uLL, a1, 0LL, 0LL);
}
