/*
 * XREFs of ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x18052F164
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18052FAE0 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18052FDE0 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1805305F0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x18058500C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 */

__int64 __fastcall CSearchHistoryString::FromQueryString(
        CSearchHistoryString *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  void *v7; // rcx
  __int64 result; // rax
  unsigned int v9; // ebp
  unsigned __int64 v10; // rcx
  void *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( a3[v3] );
  if ( !(_DWORD)v3 )
  {
    *((_DWORD *)this + 4) = 1;
    v7 = *(void **)this;
LABEL_10:
    CoTaskMemFree(v7);
    return _AllocString<CTCoAllocPolicy>(v14, v13, a3, this);
  }
  v16 = 0;
  result = CreateSearchKey(a2, (unsigned int)a2, a3, 0LL, 0, &v16);
  if ( (int)result >= 0 )
  {
    v9 = v16;
    v10 = v16;
    *((_QWORD *)this + 1) = 0LL;
    v15[0] = 0LL;
    result = ULongLongMult(v10, 1uLL, v15);
    if ( (int)result >= 0 )
    {
      result = CTCoAllocPolicy::Alloc(v11, 1, v15[0], (void **)this + 1);
      if ( (int)result >= 0 )
      {
        result = CreateSearchKey(a2, v12, a3, *((unsigned __int8 **)this + 1), v9, (unsigned int *)this + 4);
        if ( (int)result >= 0 )
        {
          v7 = *(void **)this;
          goto LABEL_10;
        }
      }
    }
  }
  return result;
}
