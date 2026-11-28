/*
 * XREFs of ?GetCurrentVersionFromIItemCollection@CTileCollection@@UEBAJPEAI@Z @ 0x1802B8100
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCollection::GetCurrentVersionFromIItemCollection(CTileCollection *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), a2);
}
