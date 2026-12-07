/*
 * XREFs of ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z
 * Callees:
 *     ?_Prune@CTravelLog@@IEAAXXZ
 *     ?Size@CTravelEntry@@QEAAKXZ
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z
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
    {
      return 2147500037LL;
    }
  }
  *((_DWORD *)this + 4) -= CTravelEntry::Size(v4);
  v9 = CTravelEntry::Update(v4, a2, a3, a4);
  *((_DWORD *)this + 4) += CTravelEntry::Size(v4);
  CTravelLog::_Prune((CTravelLog *)((char *)this - 16));
  if ( *((_QWORD *)this + 4) )
  {
    *((_QWORD *)this + 4) = 0LL;
  }
  else
  {
    *((_DWORD *)this + 12) = 0;
  }
  return v9;
}
