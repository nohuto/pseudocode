/*
 * XREFs of ?ClearLastPersistedLocation@CPickerStatePersistence@@QEAAJXZ @ 0x18043F740
 * Callers:
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18042ECF0 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440614 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1805239FC (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::ClearLastPersistedLocation(const unsigned __int16 **this)
{
  LSTATUS PersistenceKey; // ebx
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  hKey = 0LL;
  PersistenceKey = CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, 0x2001Fu, &hKey);
  if ( PersistenceKey < 0 )
    ClearLastVisitedFolder(this[3], this[2]);
  else
    PersistenceKey = RegDeleteValueW(hKey, L"LastLocation");
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return (unsigned int)PersistenceKey;
}
