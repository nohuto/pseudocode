/*
 * XREFs of ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1800A39F0
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180458B50 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x1800A3A80 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?_Prune@CTravelLog@@IEAAXXZ @ 0x1800A3B0C (-_Prune@CTravelLog@@IEAAXXZ.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800A3B64 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 */

__int64 __fastcall CTravelLog::UpdateEntry(CTravelLog *this, struct IUnknown *a2, int a3, int a4)
{
  CTravelEntry *v4; // rdi
  unsigned int v9; // esi

  v4 = (CTravelEntry *)*((_QWORD *)this + 4);
  if ( !v4 )
  {
    v4 = (CTravelEntry *)*((_QWORD *)this + 3);
    if ( !v4 )
      return 2147500037LL;
  }
  *((_DWORD *)this + 4) -= CTravelEntry::Size(v4);
  v9 = CTravelEntry::Update(v4, a2, a3, a4);
  *((_DWORD *)this + 4) += CTravelEntry::Size(v4);
  CTravelLog::_Prune((CTravelLog *)((char *)this - 16));
  if ( *((_QWORD *)this + 4) )
    *((_QWORD *)this + 4) = 0LL;
  else
    *((_DWORD *)this + 12) = 0;
  return v9;
}
