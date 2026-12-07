/*
 * XREFs of BiIsWinPEBoot
 * Callers:
 *     BcdCloseStore
 *     BiCleanupLoadedStores
 * Callees:
 *     BiGetRegistryValue
 *     ExFreePoolWithTag
 *     wcsstr
 */

bool BiIsWinPEBoot()
{
  bool v0; // bl
  ULONG v2; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp+10h] BYREF

  Str = 0LL;
  v2 = 0;
  v0 = 0;
  if ( (int)BiGetRegistryValue(
              0LL,
              L"SystemStartOptions",
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
              1u,
              &Str,
              &v2) >= 0 )
  {
    v0 = wcsstr(Str, L"MININT") != 0LL;
    ExFreePoolWithTag(Str, 'KDCB');
  }
  return v0;
}
