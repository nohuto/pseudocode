/*
 * XREFs of ?_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z @ 0x180325898
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_UnsignedInteger(CAttributeParserBase *this, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  size_t v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 1);
  String = 0LL;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, wchar_t **, int *))(*(_QWORD *)v2 + 128LL))(v2, &String, &v10);
  if ( v5 >= 0 )
  {
    if ( !v10 )
      v5 = -2147467259;
    if ( v5 >= 0 )
    {
      v6 = wcsspn(String, L"0123456789");
      if ( v6 != v10 )
        v5 = -2147467259;
      if ( v5 >= 0 )
      {
        v7 = _wtoi(String);
        v8 = 2LL * a2;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v8) = 1;
        *(_DWORD *)(*((_QWORD *)this + 6) + 8 * v8 + 8) = v7;
      }
    }
  }
  return (unsigned int)v5;
}
