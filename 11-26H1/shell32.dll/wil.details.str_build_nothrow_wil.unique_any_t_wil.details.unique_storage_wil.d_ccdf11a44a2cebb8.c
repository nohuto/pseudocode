/*
 * XREFs of ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z
 * Callers:
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$$BY02G@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEAY02$$CBG@Z
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z
 *     ?GetOEMDefaultAssocFilePath@@YAJPEAPEAG@Z
 *     ?IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        LPVOID *a1,
        _WORD **a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rbp
  _WORD **v7; // r14
  _QWORD *v9; // r8
  __int64 v10; // rax
  char *v11; // rsi
  char *v12; // rdi
  char *v13; // r11
  _WORD *v14; // rdx
  signed __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // r9
  __int64 v19; // r10
  int v20; // ebx
  char v22; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 8 * a3;
  v5 = 0LL;
  v6 = &a2[a3];
  v7 = a2;
  v9 = a2;
  if ( v4 )
  {
    do
    {
      if ( *v9 )
      {
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( *(_WORD *)(*v9 + 2 * v10) );
      }
      else
      {
        v10 = 0LL;
      }
      v5 += v10;
      ++v9;
    }
    while ( v9 != v6 );
    if ( v5 == -1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3954LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        a4);
    }
  }
  v11 = (char *)CoTaskMemAlloc(2 * v5 + 2);
  if ( v11 )
  {
    *(_WORD *)v11 = 0;
    *(_WORD *)&v11[2 * v5] = 0;
    v12 = &v11[2 * v5 + 2];
    v13 = v11;
    while ( v7 != v6 )
    {
      v14 = *v7;
      if ( *v7 )
      {
        v15 = v12 - v13;
        v16 = (v12 - v13) >> 1;
        if ( !v13 && v15 || v16 > 0x7FFFFFFF )
        {
          v20 = -2147024809;
          if ( v16 )
          {
            *(_WORD *)v13 = 0;
          }
          goto LABEL_31;
        }
        if ( v15 )
        {
          v17 = 2147483646LL;
          v18 = v13;
          v19 = 0LL;
          while ( v17 && *v14 )
          {
            *(_WORD *)v18 = *v14++;
            v18 += 2;
            --v17;
            ++v19;
            if ( !--v16 )
            {
              goto LABEL_18;
            }
          }
          if ( !v16 )
          {
LABEL_18:
            *((_WORD *)v18 - 1) = 0;
            v13 = &v13[2 * v19 - 2];
            v20 = -2147024774;
            goto LABEL_21;
          }
          v13 += 2 * v19;
          *(_WORD *)v18 = 0;
          v20 = 0;
        }
        else
        {
          v20 = 0;
          if ( *v14 )
          {
            if ( !v13 )
            {
              v20 = -2147024809;
LABEL_31:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1872LL,
                (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                (const char *)(unsigned int)v20);
              CoTaskMemFree(v11);
              return (unsigned int)v20;
            }
            v20 = -2147024774;
          }
        }
LABEL_21:
        if ( v20 < 0 )
        {
          goto LABEL_31;
        }
      }
      ++v7;
    }
    if ( a1 == (LPVOID *)&v22 )
    {
      CoTaskMemFree(v11);
    }
    else
    {
      if ( *a1 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a1);
      }
      *a1 = v11;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1864LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
