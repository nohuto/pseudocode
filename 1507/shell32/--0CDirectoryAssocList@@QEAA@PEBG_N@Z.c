/*
 * XREFs of ??0CDirectoryAssocList@@QEAA@PEBG_N@Z @ 0x18025EF94
 * Callers:
 *     AssocCreateForDirectory @ 0x180261370 (AssocCreateForDirectory.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

CDirectoryAssocList *__fastcall CDirectoryAssocList::CDirectoryAssocList(CDirectoryAssocList *this, char *a2, char a3)
{
  CDirectoryAssocList *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *(_QWORD *)this = &CDirectoryAssocList::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDirectoryAssocList::`vftable'{for `IAssociationList'};
  *((_BYTE *)this + 600) = a3;
  *((_QWORD *)this + 9) = &CDirectoryAssocList::`vftable';
  *((_BYTE *)this + 64) = 0;
  StringCchCopyW((char *)this + 80, 260LL, a2);
  *((_DWORD *)this + 151) = 0;
  result = this;
  *((_DWORD *)this + 152) = 0;
  return result;
}
