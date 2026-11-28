/*
 * XREFs of IsBlockedCopyValue @ 0x1803AED14
 * Callers:
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1803AE344 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsBlockedCopyValue(__int64 a1)
{
  wchar_t **v2; // rbx
  wchar_t *v3; // rdx
  __int64 v4; // r8

  v2 = off_18040C0F0;
  while ( 1 )
  {
    v3 = *v2;
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    if ( !(unsigned int)_o__wcsnicmp(a1, v3) )
      break;
    if ( ++v2 == &off_18040C100 )
      return 0;
  }
  return 1;
}
