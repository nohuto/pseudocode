/*
 * XREFs of ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z
 * Callers:
 *     ?_InitializePersistenceState@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall CPickerStatePersistence::Initialize(
        LPVOID *this,
        const WCHAR **a2,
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
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v17; // rbx
  const WCHAR *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  const WCHAR *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // [rsp+20h] [rbp-28h]

  if ( a2[1] )
  {
    CoTaskMemFree(*this);
    result = _AllocString<CTCoAllocPolicy>(v9, v8, a2[1], (HSTRING_HEADER *)this);
    if ( (int)result >= 0 )
    {
      if ( !a2[3]
        || (CoTaskMemFree(this[1]),
            result = _AllocString<CTCoAllocPolicy>(v12, v11, a2[3], (HSTRING_HEADER *)(this + 1)),
            (int)result >= 0) )
      {
        CoTaskMemFree(this[2]);
        result = _AllocString<CTCoAllocPolicy>(v14, v13, a3, (HSTRING_HEADER *)(this + 2));
LABEL_15:
        if ( (int)result >= 0 )
        {
          CoTaskMemFree(this[3]);
          return _AllocString<CTCoAllocPolicy>(v23, v22, a4, (HSTRING_HEADER *)this + 1);
        }
      }
    }
  }
  else
  {
    v15 = -1LL;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( a3[v16] );
    v17 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v16 + 1);
    v18 = a2[5];
    if ( v18 )
    {
      do
      {
        ++v15;
      }
      while ( v18[v15] );
      v17 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)v17 + v15);
    }
    CoTaskMemFree(this[2]);
    result = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, 0LL, v17, v24, this + 2);
    if ( (int)result >= 0 )
    {
      v21 = &pszDefault;
      if ( a2[5] )
      {
        v21 = a2[5];
      }
      result = StringCchPrintfW((unsigned __int16 *)this[2], (__int64)v17, L"%s%s", v21, a3);
      goto LABEL_15;
    }
  }
  return result;
}
