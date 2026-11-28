/*
 * XREFs of GET_CP_HASH_NODE @ 0x18005BCC4
 * Callers:
 *     GetCPInfoExW @ 0x18005B8A0 (GetCPInfoExW.c)
 *     IsDBCSLeadByteEx @ 0x18005BC70 (IsDBCSLeadByteEx.c)
 * Callees:
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 *     GetMacCodePage @ 0x1800A3634 (GetMacCodePage.c)
 */

__int64 __fastcall GET_CP_HASH_NODE(unsigned int *a1)
{
  __int64 v1; // rbx
  unsigned int v3; // ecx
  int CPHashNode; // eax
  __int64 v5; // rcx
  int *v7; // rax
  unsigned int MacCodePage; // eax
  LCID CurrentLocale; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( *a1 == 3 )
  {
    CurrentLocale = NtCurrentTeb()->CurrentLocale;
    v7 = NlsValidateLocale((int *)&CurrentLocale, 0);
    if ( v7 )
      *a1 = *(unsigned __int16 *)(*((_QWORD *)v7 + 4) + 110LL);
  }
  v3 = *a1;
  if ( !*a1 )
  {
    *a1 = gAnsiCodePage;
    return gpACPHashN;
  }
  if ( v3 == gAnsiCodePage )
    return gpACPHashN;
  if ( v3 == 1 )
  {
    *a1 = gOemCodePage;
    return gpOEMCPHashN;
  }
  if ( v3 == gOemCodePage )
    return gpOEMCPHashN;
  if ( v3 != 42 )
  {
    if ( v3 == 2 )
    {
      MacCodePage = GetMacCodePage();
      v1 = gpMACCPHashN;
      *a1 = MacCodePage;
    }
    else
    {
      CPHashNode = GetCPHashNode(v3, &v10);
      v5 = v10;
      if ( CPHashNode )
        return 0LL;
      return v5;
    }
  }
  return v1;
}
