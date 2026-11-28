/*
 * XREFs of ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180124040
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180123F00 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180123FA0 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x18014ACD0 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180158960 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180160CD0 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1801AEBA0 (-DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendFolderChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1801C1B80 (-DUI_SendFolderChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellPrivateTraceEvent(const struct _GUID *a1, int a2, __int64 a3, char a4)
{
  __int16 v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+22h] [rbp-46h]
  _BYTE v6[34]; // [rsp+32h] [rbp-36h]
  int v7; // [rsp+54h] [rbp-14h]

  *(_OWORD *)&v6[16] = 0LL;
  v7 = 0;
  v5 = 0LL;
  WORD2(v5) = a2;
  *(_QWORD *)v6 = 0LL;
  *(_DWORD *)&v6[30] = a2;
  v4 = 56;
  *(_DWORD *)&v6[26] = 0x20000;
  *(_OWORD *)&v6[6] = ShellDuiTraceGuid;
  BYTE2(v5) = a4;
  EtwLogTraceEvent(a3, &v4);
}
