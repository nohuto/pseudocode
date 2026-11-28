/*
 * XREFs of ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x1803255B8
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ?s_ParseColorFormat@@YAJPEBGIPEAK@Z @ 0x180017CCC (-s_ParseColorFormat@@YAJPEBGIPEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_Color(CAttributeParserBase *this, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+18h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp+20h] BYREF

  v2 = *((_QWORD *)this + 1);
  lpString1 = 0LL;
  v8 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, LPCWCH *, int *))(*(_QWORD *)v2 + 128LL))(v2, &lpString1, &v8);
  if ( v5 >= 0 )
  {
    if ( !v8 )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v5 = s_ParseColorFormat(lpString1, v8 + 1, &v9);
      if ( v5 >= 0 )
      {
        v6 = 2LL * a2;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v6) = 3;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v6 + 8) = v9;
      }
    }
  }
  return (unsigned int)v5;
}
