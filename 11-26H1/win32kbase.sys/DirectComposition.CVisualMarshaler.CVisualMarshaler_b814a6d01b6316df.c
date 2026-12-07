/*
 * XREFs of ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??0CWindowNodeMarshaler@DirectComposition@@QEAA@XZ
 * Callees:
 *     ??0CPropertyChangeResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::CVisualMarshaler(__int64 a1, int a2)
{
  __int64 v2; // rcx

  DirectComposition::CPropertyChangeResourceMarshaler::CPropertyChangeResourceMarshaler(a1, a2);
  *(_DWORD *)(v2 + 328) = 0;
  *(_QWORD *)v2 = &DirectComposition::CVisualMarshaler::`vftable';
  return v2;
}
