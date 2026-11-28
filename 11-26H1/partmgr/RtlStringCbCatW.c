/*
 * XREFs of RtlStringCbCatW @ 0x1400064CC
 * Callers:
 *     ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140027340 (-PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTRSAFE_PWSTR v5; // rax
  __int64 v6; // rdx
  NTSTATUS result; // eax
  __int64 v8; // rcx
  wchar_t *v9; // rax
  wchar_t *v10; // rcx

  v5 = pszDest;
  v6 = 128LL;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v6;
  }
  while ( v6 );
  result = v6 == 0 ? 0xC000000D : 0;
  if ( v6 )
  {
    v8 = 2147483646LL;
    v9 = &pszDest[128 - v6];
    do
    {
      if ( !v8 )
        break;
      if ( !*pszSrc )
        break;
      *v9++ = *pszSrc++;
      --v8;
      --v6;
    }
    while ( v6 );
    v10 = v9 - 1;
    if ( v6 )
      v10 = v9;
    result = v6 == 0 ? 0x80000005 : 0;
    *v10 = 0;
  }
  return result;
}
