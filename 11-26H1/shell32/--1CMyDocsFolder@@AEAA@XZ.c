/*
 * XREFs of ??1CMyDocsFolder@@AEAA@XZ @ 0x180147A30
 * Callers:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18007C720 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 * Callees:
 *     ?_FreeFolder@CMyDocsFolder@@AEAAXXZ @ 0x180147A70 (-_FreeFolder@CMyDocsFolder@@AEAAXXZ.c)
 */

void __fastcall CMyDocsFolder::~CMyDocsFolder(CMyDocsFolder *this)
{
  *(_QWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 6) = 1000;
  CMyDocsFolder::_FreeFolder(this);
}
