/*
 * XREFs of AslpFileGetExportName
 * Callers:
 *     AslpFileGetPeExportNameAttribute
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileQueryExportName
 *     AslStringAnsiToUnicode
 *     memset_0
 */

__int64 __fastcall AslpFileGetExportName(wchar_t **a1, __int64 a2)
{
  int ExportName; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-128h]
  char Destination[256]; // [rsp+30h] [rbp-118h] BYREF

  memset_0(Destination, 0, sizeof(Destination));
  ExportName = AslpFileQueryExportName(Destination, a2);
  v5 = ExportName;
  if ( ExportName >= 0 )
  {
    ExportName = AslStringAnsiToUnicode(a1, Destination);
    v5 = ExportName;
    if ( ExportName >= 0 )
    {
      return 0;
    }
    v6 = "AslStringAnsiToUnicode failed [%x]";
    v7 = 4396LL;
    goto LABEL_5;
  }
  if ( ExportName != -1073741275 && ExportName != -1073741701 )
  {
    v6 = "AslpFileQueryExportName failed [%x]";
    v7 = 4389LL;
LABEL_5:
    v9 = ExportName;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetExportName", v7, (__int64)v6, v9);
  }
  return v5;
}
