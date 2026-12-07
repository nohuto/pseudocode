/*
 * XREFs of ?Clone@CEnumEntry@@UEAAJPEAPEAUIEnumTravelLogEntry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEnumEntry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z
 */

__int64 __fastcall CEnumEntry::Clone(CEnumEntry *this, struct IEnumTravelLogEntry **a2)
{
  unsigned int v4; // ebx
  CEnumEntry *v5; // rax
  CEnumEntry *v6; // rsi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumEntry *)operator new(0x28uLL);
  if ( v5 )
  {
    v6 = CEnumEntry::CEnumEntry(v5);
    if ( v6 )
    {
      CEnumEntry::Init(
        v6,
        *((struct CTravelLog **)this + 3),
        *((struct IUnknown **)this + 4),
        *((_DWORD *)this + 4),
        *((_DWORD *)this + 3));
      v4 = 0;
      *a2 = (struct IEnumTravelLogEntry *)v6;
    }
  }
  return v4;
}
