/*
 * XREFs of ??0CAutoPlaySite@@QEAA@XZ
 * Callers:
 *     CAutoPlaySite_CreateInstance
 * Callees:
 *     <none>
 */

CAutoPlaySite *__fastcall CAutoPlaySite::CAutoPlaySite(CAutoPlaySite *this)
{
  CAutoPlaySite *result; // rax

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
