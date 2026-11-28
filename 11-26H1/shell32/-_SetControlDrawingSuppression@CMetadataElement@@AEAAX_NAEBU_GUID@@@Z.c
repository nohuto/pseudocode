/*
 * XREFs of ?_SetControlDrawingSuppression@CMetadataElement@@AEAAX_NAEBU_GUID@@@Z @ 0x180092A80
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x180091D90 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 */

void __fastcall CMetadataElement::_SetControlDrawingSuppression(
        CMetadataElement *this,
        char a2,
        const struct _GUID *a3)
{
  int v3; // r9d
  char v4; // al
  int v5; // r9d
  __int64 v6; // r10

  *((_BYTE *)this + 270) = 0;
  if ( a2 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      if ( v4 )
        break;
      if ( (unsigned __int8)_(a3, *(&CMetadataElement::c_rgclsidSuppressedMultiSelection + v3)) )
      {
        *(_BYTE *)(v6 + 270) = 1;
        v4 = 1;
      }
      else
      {
        v4 = 0;
      }
      v3 = v5 + 1;
    }
    while ( !v3 );
  }
}
