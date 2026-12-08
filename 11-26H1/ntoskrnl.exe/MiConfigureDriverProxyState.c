/*
 * XREFs of MiConfigureDriverProxyState
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     RtlImageNtHeader
 *     RtlLookupImageSectionByName
 *     VslDriverProxyCreateStateFromImage
 */

__int64 __fastcall MiConfigureDriverProxyState(__int64 a1)
{
  unsigned int v2; // ecx
  _IMAGE_NT_HEADERS64 *v3; // rax
  const char *v4; // rax

  if ( (dword_140E3693C & 2) == 0 || _bittest16((const signed __int16 *)(a1 + 110), 9u) )
  {
    return 0;
  }
  else
  {
    v3 = RtlImageNtHeader(*(PVOID *)(a1 + 48));
    v4 = RtlLookupImageSectionByName(v3, ".shsept");
    v2 = 0;
    if ( v4 )
    {
      return (unsigned int)VslDriverProxyCreateStateFromImage(a1, *(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 48));
    }
  }
  return v2;
}
