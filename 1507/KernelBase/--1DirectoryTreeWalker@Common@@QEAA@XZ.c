/*
 * XREFs of ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800B5764
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800B6450 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     FindClose @ 0x180008B90 (FindClose.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800B5DB4 (-Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

void __fastcall Common::DirectoryTreeWalker::~DirectoryTreeWalker(void **this)
{
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF
  PVOID P; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hFindFile; // [rsp+40h] [rbp+18h] BYREF

  AutoPtrRtlHeapDeallocate<unsigned short>(this[1]);
  while ( *this )
  {
    hObject = (HANDLE)-1LL;
    FindDataStack::Pop((FindDataStack *)this, &hFindFile, &hObject, (struct _WIN32_FIND_DATAW **)&P);
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    FindClose(hFindFile);
  }
}
