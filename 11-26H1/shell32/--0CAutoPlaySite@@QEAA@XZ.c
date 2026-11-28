/*
 * XREFs of ??0CAutoPlaySite@@QEAA@XZ @ 0x180420178
 * Callers:
 *     CAutoPlaySite_CreateInstance @ 0x180424D7C (CAutoPlaySite_CreateInstance.c)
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
