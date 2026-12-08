/*
 * XREFs of ?_SetContractID@CPickerController@@AEAAJXZ
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CPickerController::_SetContractID(CPickerController *this)
{
  const WCHAR *v1; // rdi
  int v2; // r8d
  int v3; // r8d
  HSTRING_HEADER *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = 0LL;
  v2 = **((_DWORD **)this + 32);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
      {
        v1 = L"Windows.CachedFileUpdater";
      }
    }
    else
    {
      v1 = (const WCHAR *)&stru_18042EF48;
    }
  }
  else
  {
    v1 = L"Windows.FileOpenPicker";
  }
  v4 = (HSTRING_HEADER *)((char *)this + 240);
  CoTaskMemFree(*((LPVOID *)this + 30));
  return _AllocString<CTCoAllocPolicy>(v6, v5, v1, v4);
}
