/*
 * XREFs of ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800578A0
 * Callers:
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x180055B44 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180058674 (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        WCHAR **a2,
        size_t *a3,
        size_t **a4)
{
  _WORD *v8; // rax
  __int64 v9; // r10
  unsigned int v10; // edi
  HRESULT v11; // ebx
  __int64 v12; // r9
  __int64 v13; // r8
  _WORD *v14; // rcx
  size_t v15; // rbx
  size_t v16; // rcx
  WCHAR *v17; // rsi
  __int64 v18; // rcx
  size_t v19; // r9
  WCHAR *v20; // r10
  WCHAR *v21; // rdx
  WCHAR *v22; // r8
  __int64 v24; // rdx
  __int64 v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = **(_WORD ***)(a1 + 8);
  if ( !v8 )
  {
    v11 = -2147024809;
LABEL_30:
    v25 = 19LL;
    goto LABEL_28;
  }
  v9 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = -2147024809;
  v11 = -2147024809;
  if ( v9 )
  {
    v11 = 0;
    v12 = 0x7FFFFFFF - v9;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v9 )
    goto LABEL_30;
  v13 = 0LL;
  v14 = **(_WORD ***)(a1 + 16);
  if ( v14 )
  {
    v24 = 0x7FFFFFFFLL;
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v24;
    }
    while ( v24 );
    v11 = -2147024809;
    if ( !v24 )
    {
      v25 = 24LL;
      goto LABEL_28;
    }
    v13 = 0x7FFFFFFF - v24;
  }
  v15 = *a3;
  v16 = v12 + v13 + 10;
  v17 = *a2;
  **a4 = v16;
  if ( v15 < v16 )
    return 0LL;
  if ( !v15 )
  {
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22,
      (int)"onecore\\internal\\base\\inc\\LongPathHelpers.h",
      (const char *)v10);
    return v10;
  }
  if ( v15 > 0x7FFFFFFF )
  {
    *v17 = 0;
    goto LABEL_19;
  }
  v18 = 2147483646LL;
  v19 = v15;
  v20 = v17;
  v21 = **(WCHAR ***)(a1 + 8);
  do
  {
    if ( !v18 )
      break;
    if ( !*v21 )
      break;
    *v20++ = *v21++;
    --v18;
    --v19;
  }
  while ( v19 );
  v22 = v20 - 1;
  v10 = -2147024774;
  if ( v19 )
  {
    v22 = v20;
    v10 = 0;
  }
  *v22 = 0;
  if ( !v19 )
    goto LABEL_19;
  v11 = PathCchAppendEx(v17, v15, **(PCWSTR **)(a1 + 16), 1u);
  if ( v11 >= 0 )
    return 0LL;
  v25 = 35LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (int)"onecore\\internal\\base\\inc\\LongPathHelpers.h",
    (const char *)(unsigned int)v11);
  return (unsigned int)v11;
}
