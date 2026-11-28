/*
 * XREFs of ??0CSafeServiceSite@@QEAA@XZ @ 0x180082118
 * Callers:
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18008160C (--0CDefFolderMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CSafeServiceSite *__fastcall CSafeServiceSite::CSafeServiceSite(CSafeServiceSite *this)
{
  CSafeServiceSite *result; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
