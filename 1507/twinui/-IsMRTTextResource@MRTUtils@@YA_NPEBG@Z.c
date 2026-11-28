/*
 * XREFs of ?IsMRTTextResource@MRTUtils@@YA_NPEBG@Z @ 0x180325CDC
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x18046836C (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     <none>
 */

bool __fastcall MRTUtils::IsMRTTextResource(LPCWCH lpString2, const unsigned __int16 *a2)
{
  __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( lpString2[v2] );
  if ( (int)v2 > 12 )
    LODWORD(v2) = 12;
  return CompareStringOrdinal(L"ms-resource:", 12, lpString2, v2, 1) == 2;
}
