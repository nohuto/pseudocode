/*
 * XREFs of ?_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z @ 0x180325708
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_StringChoices(CAttributeParserBase *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  HRESULT v5; // ebx
  __int64 v6; // rdi
  int v7; // r14d
  wchar_t *v8; // rax
  __int64 v10; // rdi
  wchar_t *Context[2]; // [rsp+30h] [rbp-10h] BYREF
  int cchCount1; // [rsp+70h] [rbp+30h] BYREF
  LPWSTR ppwsz; // [rsp+80h] [rbp+40h] BYREF
  LPCWCH lpString1; // [rsp+88h] [rbp+48h] BYREF

  v2 = *((_QWORD *)this + 1);
  lpString1 = 0LL;
  cchCount1 = 0;
  ppwsz = 0LL;
  v4 = a2;
  v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &lpString1, &cchCount1);
  if ( v5 >= 0 )
  {
    if ( !cchCount1 )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v6 = (unsigned int)v4;
      v5 = SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 5) + 24 * v4 + 16), &ppwsz);
      if ( v5 >= 0 )
      {
        v7 = 0;
        Context[0] = 0LL;
        v8 = wcstok_s((wchar_t *)ppwsz, L"|", Context);
        while ( 1 )
        {
          if ( !v8 )
          {
            v5 = -2147467259;
            goto LABEL_11;
          }
          if ( CompareStringOrdinal(lpString1, cchCount1, (LPCWCH)v8, -1, 1) == 2 )
            break;
          v8 = wcstok_s(0LL, L"|", Context);
          ++v7;
        }
        v10 = 2 * v6;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v10) = 1;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v10 + 8) = v7;
      }
    }
  }
LABEL_11:
  CoTaskMemFree(ppwsz);
  return (unsigned int)v5;
}
