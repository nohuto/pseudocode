/*
 * XREFs of ??_GCFileUpdateRequest@@UEAAPEAXI@Z @ 0x1802A7C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileUpdateRequest@@UEAA@XZ @ 0x1802A79B4 (--1CFileUpdateRequest@@UEAA@XZ.c)
 */

CFileUpdateRequest *__fastcall CFileUpdateRequest::`scalar deleting destructor'(CFileUpdateRequest *this, char a2)
{
  CFileUpdateRequest::~CFileUpdateRequest(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
