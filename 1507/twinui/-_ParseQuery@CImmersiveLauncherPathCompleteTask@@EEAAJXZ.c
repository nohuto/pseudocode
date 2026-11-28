/*
 * XREFs of ?_ParseQuery@CImmersiveLauncherPathCompleteTask@@EEAAJXZ @ 0x1802800B0
 * Callers:
 *     ?v_CreateCondition@CImmersiveLauncherPathCompleteTask@@MEAAJPEAPEAUICondition@@@Z @ 0x1802807C0 (-v_CreateCondition@CImmersiveLauncherPathCompleteTask@@MEAAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     ?IsEmpty@?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ @ 0x1800278C4 (-IsEmpty@-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x180514744 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherPathCompleteTask::_ParseQuery(LPVOID *this)
{
  int ShouldContinue; // ebx
  unsigned __int64 v3; // r15
  const WCHAR *v4; // r14
  __int64 v5; // rcx
  LPWSTR v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 **v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  const unsigned __int16 *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  LPVOID *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-38h]
  LPWSTR pszPath; // [rsp+68h] [rbp+10h] BYREF

  ShouldContinue = CRunnableTask::ShouldContinue((CRunnableTask *)this);
  if ( ShouldContinue >= 0 )
  {
    pszPath = 0LL;
    CoTaskMemFree(0LL);
    ShouldContinue = SHExpandEnvironmentStringsAlloc(this[12], &pszPath);
    if ( ShouldContinue < 0 )
    {
LABEL_32:
      CoTaskMemFree(pszPath);
      return (unsigned int)ShouldContinue;
    }
    if ( !*((_BYTE *)this + 160) )
      PathRemoveBlanksW(pszPath);
    v3 = -1LL;
    v4 = pszPath;
    if ( pszPath && *pszPath )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( pszPath[v5] );
      v6 = &pszPath[v5];
      if ( v6 == pszPath )
      {
LABEL_13:
        if ( *v6 != 47 && *v6 != 92 )
          goto LABEL_26;
      }
      else
      {
        while ( *v6 != 47 )
        {
          if ( *v6 != 92 )
          {
            v6 = CharPrevW(v4, v6);
            if ( v6 != v4 )
              continue;
          }
          goto LABEL_13;
        }
      }
      if ( v6 + 1 - v4 != 2 || StrCmpNCW(v4, L"\\\\", 2) )
      {
        CoTaskMemFree(this[21]);
        ShouldContinue = _AllocStringWorker<CTCoAllocPolicy>(
                           v15,
                           v14,
                           (const unsigned __int16 *)v4,
                           v6 + 1 - v4,
                           v22,
                           (unsigned __int16 **)this + 21);
        if ( ShouldContinue >= 0 )
        {
          v9 = (unsigned __int16 **)(this + 22);
          CoTaskMemFree(this[22]);
          v12 = -1LL;
          do
            ++v12;
          while ( v6[v12 + 1] );
          v13 = (const unsigned __int16 *)(v6 + 1);
          goto LABEL_25;
        }
      }
      else
      {
        CoTaskMemFree(this[21]);
        ShouldContinue = _AllocStringWorker<CTCoAllocPolicy>(
                           v8,
                           v7,
                           (const unsigned __int16 *)v4,
                           1uLL,
                           v22,
                           (unsigned __int16 **)this + 21);
        if ( ShouldContinue >= 0 )
        {
          v9 = (unsigned __int16 **)(this + 22);
          CoTaskMemFree(this[22]);
          v12 = -1LL;
          do
            ++v12;
          while ( v4[v12] );
          v13 = (const unsigned __int16 *)v4;
LABEL_25:
          ShouldContinue = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v13, v12, v22, v9);
        }
      }
    }
LABEL_26:
    if ( (unsigned __int8)CMemString<CMemString_PolicyCoTaskMem>::IsEmpty(this + 21) )
    {
      CoTaskMemFree(this[21]);
      do
        ++v3;
      while ( pszPath[v3] );
      ShouldContinue = _AllocStringWorker<CTCoAllocPolicy>(
                         v17,
                         v16,
                         (const unsigned __int16 *)pszPath,
                         v3,
                         v22,
                         (unsigned __int16 **)this + 21);
    }
    v18 = this + 22;
    if ( (unsigned __int8)CMemString<CMemString_PolicyCoTaskMem>::IsEmpty(v18) )
    {
      CoTaskMemFree(*v18);
      ShouldContinue = _AllocStringWorker<CTCoAllocPolicy>(
                         v20,
                         v19,
                         (const unsigned __int16 *)&pszStr1,
                         0LL,
                         v22,
                         (unsigned __int16 **)v18);
    }
    goto LABEL_32;
  }
  return (unsigned int)ShouldContinue;
}
