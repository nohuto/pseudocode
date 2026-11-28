/*
 * XREFs of ?_SetContractID@CPickerController@@AEAAJXZ @ 0x18041E1A0
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x18041C088 (-_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPickerController::_SetContractID(CPickerController *this)
{
  const unsigned __int16 *v1; // rbx
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  unsigned __int16 **v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  v2 = **((_DWORD **)this + 47);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          v1 = L"Windows.CachedFileUpdater";
      }
      else
      {
        v1 = L"Windows.ContactPicker";
      }
    }
    else
    {
      v1 = L"Windows.FileSavePicker";
    }
  }
  else
  {
    v1 = L"Windows.FileOpenPicker";
  }
  v5 = (unsigned __int16 **)((char *)this + 360);
  CoTaskMemFree(*((LPVOID *)this + 45));
  v8 = -1LL;
  do
    ++v8;
  while ( v1[v8] );
  return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v1, v8, v10, v5);
}
