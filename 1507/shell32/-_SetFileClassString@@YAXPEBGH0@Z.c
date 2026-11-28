/*
 * XREFs of ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800176BC
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     CachePropListByClass @ 0x18020A944 (CachePropListByClass.c)
 * Callees:
 *     SHLocalStrDupW @ 0x180062918 (SHLocalStrDupW.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800AFFC0 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

void __fastcall _SetFileClassString(const unsigned __int16 *a1, int a2, const unsigned __int16 *a3)
{
  __int64 v4; // rbx
  RTL_SRWLOCK *v6; // rax
  struct FILECLASSENTRY *v7; // rax
  HLOCAL *v8; // rbx
  RTL_SRWLOCK *v9; // rax

  v4 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassString_Start);
  v6 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v6);
  v7 = _LookupForSet(a1);
  if ( v7 )
  {
    v8 = (HLOCAL *)((char *)v7 + 8 * v4);
    LocalFree(v8[4]);
    v8[4] = 0LL;
    if ( a3 )
      SHLocalStrDupW(a3, v8 + 4);
  }
  v9 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x800000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FileClassStore_SetFileClassString_Stop);
}
