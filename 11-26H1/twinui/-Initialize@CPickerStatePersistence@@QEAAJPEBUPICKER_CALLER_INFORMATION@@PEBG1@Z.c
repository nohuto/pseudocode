/*
 * XREFs of ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x18005D65C
 * Callers:
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z @ 0x1800FAAE4 (-_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006C314 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPickerStatePersistence::Initialize(
        LPVOID *this,
        const struct PICKER_CALLER_INFORMATION *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // edx
  int v20; // ecx
  const WCHAR *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx

  if ( *((_QWORD *)a2 + 1) )
  {
    CoTaskMemFree(*this);
    result = _AllocString<CTCoAllocPolicy>(v9, v8, *((_QWORD *)a2 + 1), this);
    if ( (int)result >= 0 )
    {
      if ( !*((_QWORD *)a2 + 3)
        || (CoTaskMemFree(this[1]),
            result = _AllocString<CTCoAllocPolicy>(v12, v11, *((_QWORD *)a2 + 3), this + 1),
            (int)result >= 0) )
      {
        CoTaskMemFree(this[2]);
        result = _AllocString<CTCoAllocPolicy>(v14, v13, a3, this + 2);
LABEL_15:
        if ( (int)result >= 0 )
        {
          CoTaskMemFree(this[3]);
          return _AllocString<CTCoAllocPolicy>(v23, v22, a4, this + 3);
        }
      }
    }
  }
  else
  {
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( a3[v16] );
    v17 = v16 + 1;
    v18 = *((_QWORD *)a2 + 5);
    if ( v18 )
    {
      do
        ++v15;
      while ( *(_WORD *)(v18 + 2 * v15) );
      v17 += v15;
    }
    CoTaskMemFree(this[2]);
    result = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, 0, v17);
    if ( (int)result >= 0 )
    {
      v21 = &pszDefault;
      if ( *((_QWORD *)a2 + 5) )
        v21 = (const WCHAR *)*((_QWORD *)a2 + 5);
      result = StringCchPrintfW((unsigned __int16 *)this[2], v17, L"%s%s", v21, a3, this + 2);
      goto LABEL_15;
    }
  }
  return result;
}
