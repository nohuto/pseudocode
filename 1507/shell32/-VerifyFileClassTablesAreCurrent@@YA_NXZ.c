/*
 * XREFs of ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800B01CC
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800B009C (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800B015C (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     LookupFileClassHandler @ 0x1804081C8 (LookupFileClassHandler.c)
 *     ResetFileClassIcon @ 0x1804082E0 (ResetFileClassIcon.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 */

char VerifyFileClassTablesAreCurrent(void)
{
  char v0; // di
  int Value; // ebx

  if ( !*(_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable()
    || !*(_QWORD *)Global_WindowsStorage_Untyped_pFileHanderMap() )
  {
    return 0;
  }
  v0 = 1;
  if ( !(unsigned int)IsDesktopExplorerProcess() )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
    return Value == *(_DWORD *)Global_WindowsStorage_lProcessClassCount();
  }
  return v0;
}
