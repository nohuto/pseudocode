/*
 * XREFs of ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x1802A4F70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTargetFileRequest@@UEAA@XZ @ 0x1802A4AFC (--1CTargetFileRequest@@UEAA@XZ.c)
 */

CTargetFileRequest *__fastcall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  CTargetFileRequest::~CTargetFileRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1A8);
  return this;
}
