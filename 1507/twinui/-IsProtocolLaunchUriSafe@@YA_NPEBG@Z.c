/*
 * XREFs of ?IsProtocolLaunchUriSafe@@YA_NPEBG@Z @ 0x18044F4E4
 * Callers:
 *     ?Execute@CCortanaExperienceFlow@@UEAAJXZ @ 0x18044F1E0 (-Execute@CCortanaExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall IsProtocolLaunchUriSafe(wchar_t *String1)
{
  GUID *v2; // rdi
  char v3; // bl
  const wchar_t *v4; // rdx
  size_t v5; // r8

  v2 = (GUID *)&`IsProtocolLaunchUriSafe'::`2'::cortanaProtocolUrlPrefixAllowList;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(const wchar_t **)&v2->Data1;
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    if ( !wcsncmp(String1, v4, v5) )
      break;
    v2 = (GUID *)((char *)v2 + 8);
    if ( v2 == &GUID_9440861a_25ca_4bc2_833e_866a6191d110 )
      return v3;
  }
  return 1;
}
