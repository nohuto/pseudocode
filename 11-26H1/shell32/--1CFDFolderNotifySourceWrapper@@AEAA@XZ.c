/*
 * XREFs of ??1CFDFolderNotifySourceWrapper@@AEAA@XZ @ 0x1803E23F8
 * Callers:
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x1803E4D10 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803E4C90 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 */

void __fastcall CFDFolderNotifySourceWrapper::~CFDFolderNotifySourceWrapper(CFDFolderNotifySourceWrapper *this)
{
  CFDFolderNotifySource *v2; // rcx

  *(_QWORD *)this = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
  *((_QWORD *)this + 1) = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
  v2 = (CFDFolderNotifySource *)*((_QWORD *)this + 4);
  if ( v2 )
    CFDFolderNotifySource::Release(v2);
  ILFree(*((LPITEMIDLIST *)this + 3));
}
