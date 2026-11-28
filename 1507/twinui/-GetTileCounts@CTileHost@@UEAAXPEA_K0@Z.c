/*
 * XREFs of ?GetTileCounts@CTileHost@@UEAAXPEA_K0@Z @ 0x1802A2820
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::GetTileCounts(CTileHost *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  (*(void (__fastcall **)(_QWORD, unsigned __int64 *, unsigned __int64 *))(**((_QWORD **)this + 23) + 128LL))(
    *((_QWORD *)this + 23),
    a2,
    a3);
}
