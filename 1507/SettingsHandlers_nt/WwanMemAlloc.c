/*
 * XREFs of WwanMemAlloc @ 0x180256B14
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x180225E90 (_parseDataRoamingProviderListNode.c)
 *     _parseUserLogonCredNode @ 0x180226C60 (_parseUserLogonCredNode.c)
 *     WwanProfileGenerateXml @ 0x180226FB0 (WwanProfileGenerateXml.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 */

void *__fastcall WwanMemAlloc(size_t Size)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = operator new[](Size, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, Size);
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_1d6a9a8aa4c5cdc1cfb68b0287478ad9_Traceguids);
    }
    SetLastError(8u);
  }
  return v3;
}
