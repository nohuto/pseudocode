/*
 * XREFs of ??1CFilePropSheetPage@@MEAA@XZ @ 0x180310104
 * Callers:
 *     ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x1803101A0 (--_ECFilePropSheetPage@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18031B248 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFilePropSheetPage::~CFilePropSheetPage(CFilePropSheetPage *this)
{
  __int64 v2; // rsi
  CFolderContentsInfo *v3; // rcx

  *(_QWORD *)this = &CFilePropSheetPage::`vftable';
  v2 = *((_QWORD *)this + 238);
  *((_QWORD *)this + 238) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (CFolderContentsInfo *)*((_QWORD *)this + 226);
  *((_QWORD *)this + 226) = 0LL;
  if ( v3 )
    CFolderContentsInfo::Release(v3);
  CloseHandle(*((HANDLE *)this + 237));
  CoTaskMemFree(*((LPVOID *)this + 68));
  CoTaskMemFree(*((LPVOID *)this + 308));
}
