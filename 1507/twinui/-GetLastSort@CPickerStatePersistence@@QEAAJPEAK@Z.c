/*
 * XREFs of ?GetLastSort@CPickerStatePersistence@@QEAAJPEAK@Z @ 0x18043F8DC
 * Callers:
 *     ?_InitializeBars@CPickerController@@AEAAJXZ @ 0x18041C240 (-_InitializeBars@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440614 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::GetLastSort(CPickerStatePersistence *this, unsigned int *a2)
{
  LSTATUS PersistenceKey; // ebx
  HKEY v5; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v5 = 0LL;
  PersistenceKey = CPickerStatePersistence::_GetPersistenceKey(this, 0x20019u, &v5);
  if ( PersistenceKey >= 0 )
    PersistenceKey = SHRegGetDWORDW(v5, 0LL, (const WCHAR *)L"LastSort", a2);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v5);
  return (unsigned int)PersistenceKey;
}
