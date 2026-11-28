/*
 * XREFs of ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x180014E5C
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800145FC (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18001E420 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     CloseHandle_0 @ 0x1801575A8 (CloseHandle_0.c)
 *     FindClose_0 @ 0x180157C0A (FindClose_0.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180553770 (-Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

void __fastcall Common::DirectoryTreeWalker::~DirectoryTreeWalker(PVOID *this)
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
      CloseHandle_0(hObject);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    FindClose_0(hFindFile);
  }
}
