/*
 * XREFs of ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x1804410A0
 * Callers:
 *     ??_ECFolderThumbnail@@WGI@EAAPEAXI@Z @ 0x180171890 (--_ECFolderThumbnail@@WGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18006BD08 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CFolderThumbnail *__fastcall CFolderThumbnail::`vector deleting destructor'(CFolderThumbnail *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  CoTaskMemFree(v4);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((_QWORD *)this + 15);
  *((_QWORD *)this + 13) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 14);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
