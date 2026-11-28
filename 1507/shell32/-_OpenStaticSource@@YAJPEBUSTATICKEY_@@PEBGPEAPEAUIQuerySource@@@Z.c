/*
 * XREFs of ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x1804086A4
 * Callers:
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x18002E910 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x1804084C0 (-OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x180408588 (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 */

__int64 __fastcall _OpenStaticSource(const struct STATICKEY_ *a1, WCHAR *a2, struct IQuerySource **a3)
{
  __int64 result; // rax
  _DWORD *v5; // rax
  struct STATICKEY_ *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = _GetStaticKey(a1, a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = DirectUI::HAllocAndZero((DirectUI *)0x18);
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &CStaticSource::`vftable';
      *((_QWORD *)v5 + 2) = v6;
    }
    *a3 = (struct IQuerySource *)v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
