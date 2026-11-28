/*
 * XREFs of ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1802C5888
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802C5640 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180340440 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     _ShellExecuteRunApp @ 0x180584A4C (_ShellExecuteRunApp.c)
 * Callees:
 *     <none>
 */

void __fastcall SHTraceSQMCreateStringStreamEntry(struct _SHSQM_STREAM_ENTRY *a1, const unsigned __int16 *a2)
{
  unsigned int v3; // eax
  _WORD *v4; // rcx

  if ( !a2 || !*a2 )
    a2 = L"(null)";
  v3 = 64;
  v4 = (_WORD *)((char *)a1 + 4);
  do
  {
    if ( !*a2 )
      break;
    *v4++ = *a2++;
    --v3;
  }
  while ( v3 > 1 );
  *v4 = 0;
  *(_DWORD *)a1 = 2;
}
