/*
 * XREFs of FastGetProfileStringFromIDW
 * Callers:
 *     xxxODI_ColorInit
 * Callees:
 *     __security_check_cookie
 *     FastGetProfileStringW
 *     memmove
 */

__int64 __fastcall FastGetProfileStringFromIDW(
        PCUNICODE_STRING Source,
        unsigned int a2,
        ULONG a3,
        char *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        int a7)
{
  int v10; // ebx
  BYTE *Text; // rdx
  __int64 v12; // rbx
  unsigned __int64 v14; // [rsp+28h] [rbp-100h]
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+40h] [rbp-E8h] BYREF
  WCHAR v16[80]; // [rsp+50h] [rbp-D8h] BYREF

  MessageResourceEntry = 0LL;
  v10 = 0;
  if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, a3, &MessageResourceEntry) < 0 )
  {
LABEL_9:
    v16[v10] = 0;
    goto LABEL_5;
  }
  Text = MessageResourceEntry->Text;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( *(_WORD *)&Text[2 * v12] );
  v10 = v12 - 2;
  if ( v10 >= 0 )
  {
    if ( v10 > 79 )
    {
      v10 = 79;
    }
    memmove(v16, Text, 2LL * (unsigned int)v10);
    goto LABEL_9;
  }
LABEL_5:
  LODWORD(v14) = a6;
  return FastGetProfileStringW(Source, a2, v16, a4, a5, v14, a7);
}
