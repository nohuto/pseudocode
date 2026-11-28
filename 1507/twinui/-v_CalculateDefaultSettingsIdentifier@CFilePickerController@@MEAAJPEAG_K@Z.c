/*
 * XREFs of ?v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MEAAJPEAG_K@Z @ 0x18042DC00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CFilePickerController::v_CalculateDefaultSettingsIdentifier(
        CFilePickerController *this,
        unsigned __int16 *a2,
        __int64 a3)
{
  _DWORD *v3; // r10
  const wchar_t *v4; // r9
  int v6; // ecx
  const wchar_t *v7; // rdx
  const wchar_t *v8; // rax

  v3 = (_DWORD *)*((_QWORD *)this + 47);
  v4 = 0LL;
  if ( *v3 )
  {
    if ( *v3 == 1 )
    {
      v4 = L"Save";
    }
    else if ( *v3 == 3 )
    {
      v4 = L"FileUpdate";
    }
  }
  else
  {
    v4 = L"Open";
  }
  v6 = v3[3];
  v7 = L"Container";
  v8 = L"Multiple";
  if ( (v6 & 0x10) == 0 )
    v7 = L"File";
  if ( (v6 & 2) == 0 )
    v8 = L"Single";
  return StringCchPrintfW(a2, a3, L"Default%s%s%s", v4, v7, v8);
}
