/*
 * XREFs of ?_SetCurrentFilterExtension@CPickerController@@AEAAXPEBG@Z @ 0x18041E238
 * Callers:
 *     ?_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_FILE_TYPE_FILTER_OPTIONS@1@@Z @ 0x18041E2B8 (-_SetFileTypeFilter@CPickerController@@AEAAJPEAUIPickerFileType@Pickers@Storage@Windows@@W4SET_F.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall CPickerController::_SetCurrentFilterExtension(CPickerController *this, const unsigned __int16 *a2)
{
  char *v3; // rdi
  char *v4; // rax
  unsigned __int64 v5; // r8

  v3 = (char *)this + 1142;
  *((_WORD *)this + 571) = 0;
  if ( StrCmpNCW((LPCWSTR)a2, L"*", 1) )
  {
    v4 = (char *)wcschr(a2, 0x2Eu);
    if ( v4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&v4[2 * v5] );
      if ( v5 < 0x20 )
        StringCchCopyW(v3, 32LL, v4);
    }
  }
}
