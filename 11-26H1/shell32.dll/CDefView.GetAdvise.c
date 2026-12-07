/*
 * XREFs of ?GetAdvise@CDefView@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetAdvise(CDefView *this, unsigned int *a2, unsigned int *a3, struct IAdviseSink **a4)
{
  __int64 v6; // rcx

  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 250);
  }
  if ( a3 )
  {
    *a3 = *((_DWORD *)this + 251);
  }
  if ( a4 )
  {
    v6 = *((_QWORD *)this + 124);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    }
    *a4 = (struct IAdviseSink *)*((_QWORD *)this + 124);
  }
  return 0LL;
}
