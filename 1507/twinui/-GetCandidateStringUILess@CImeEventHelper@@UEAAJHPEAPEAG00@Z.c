/*
 * XREFs of ?GetCandidateStringUILess@CImeEventHelper@@UEAAJHPEAPEAG00@Z @ 0x180566310
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ @ 0x180568904 (-_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::GetCandidateStringUILess(
        CImeEventHelper *this,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        BSTR bstrString)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( bstrString )
    *(_QWORD *)bstrString = 0LL;
  if ( (int)CImeEventHelper::_EnsureUILessEnabledAndActive((CImeEventHelper *)((char *)this - 8)) < 0 )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, L"?", 1uLL, v17, a3);
  v10 = *((_QWORD *)this + 15);
  bstrString = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v10 + 88LL))(v10, a2, &bstrString);
  if ( v13 >= 0 )
  {
    v14 = &pszStr1;
    if ( bstrString )
      v14 = bstrString;
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v13 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const unsigned __int16 *)v14, v15, v17, a3);
  }
  SysFreeString(bstrString);
  if ( v13 < 0 )
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, L"?", 1uLL, v17, a3);
  return (unsigned int)v13;
}
