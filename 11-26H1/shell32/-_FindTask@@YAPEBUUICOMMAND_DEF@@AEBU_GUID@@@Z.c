/*
 * XREFs of ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1800B87EC
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180163050 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801DFC60 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     SHELL32_SHUICommandFromGUID @ 0x18030D0A0 (SHELL32_SHUICommandFromGUID.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 */

const struct UICOMMAND_DEF *__fastcall _FindTask(const struct _GUID *a1)
{
  __int64 v1; // r9
  const struct _GUID *v2; // r11
  __int64 v3; // r10
  __int64 v4; // r8
  int v5; // r10d

  v1 = 0LL;
  v2 = a1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0xD )
      break;
    if ( (unsigned __int8)_(off_1805E5C00[12 * v3], v2) )
      v1 = v4;
    v3 = (unsigned int)(v5 + 1);
  }
  while ( !v1 );
  return (const struct UICOMMAND_DEF *)v1;
}
