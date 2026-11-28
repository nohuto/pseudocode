/*
 * XREFs of ?PersistLastSort@CPickerStatePersistence@@QEAAJK@Z @ 0x18043FDFC
 * Callers:
 *     ?v_PersistState@CPickerController@@MEAAJXZ @ 0x1804208D0 (-v_PersistState@CPickerController@@MEAAJXZ.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180051034 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180440470 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerStatePersistence::PersistLastSort(CPickerStatePersistence *this, unsigned int a2)
{
  int v3; // ebx
  HKEY v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  v3 = CPickerStatePersistence::_CreatePersistenceKey(this, a2, &v5);
  if ( v3 >= 0 )
    v3 = SHRegSetDWORDW(v5, 0LL, (const WCHAR *)L"LastSort", a2);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&v5);
  return (unsigned int)v3;
}
