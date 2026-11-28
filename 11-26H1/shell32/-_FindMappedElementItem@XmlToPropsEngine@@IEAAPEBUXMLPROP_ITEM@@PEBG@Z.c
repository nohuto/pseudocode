/*
 * XREFs of ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x1804AFBC8
 * Callers:
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1804B0368 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     <none>
 */

const struct XMLPROP_ITEM *__fastcall XmlToPropsEngine::_FindMappedElementItem(
        XmlToPropsEngine *this,
        const unsigned __int16 *a2)
{
  __int64 *i; // rbx

  i = *(__int64 **)(*(_QWORD *)this + 8LL);
  if ( i )
  {
    for ( i = (__int64 *)i[4];
          i
       && (*((_DWORD *)i + 2) != 2 || StrCmpIW((PCWSTR)i[2], a2))
       && (*((_DWORD *)i + 2) != 4 || StrCmpIW((PCWSTR)i[2], a2))
       && (*((_DWORD *)i + 2) != 5 || StrCmpIW((PCWSTR)i[2], a2))
       && (*((_DWORD *)i + 2) != 6 || StrCmpIW((PCWSTR)i[2], a2))
       && (*((_DWORD *)i + 2) != 7 || StrCmpIW(*(PCWSTR *)(i[2] + 16), a2));
          i = (__int64 *)*i )
    {
      ;
    }
  }
  return (const struct XMLPROP_ITEM *)i;
}
