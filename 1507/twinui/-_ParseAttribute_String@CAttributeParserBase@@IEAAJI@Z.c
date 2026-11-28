/*
 * XREFs of ?_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z @ 0x180325660
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_String(CAttributeParserBase *this, unsigned int a2)
{
  __int64 v2; // rdi
  HRESULT v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbx
  HRESULT v8; // edi
  LPCWSTR psz; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 1);
  psz = 0LL;
  v11 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, int *))(*(_QWORD *)v2 + 128LL))(v2, &psz, &v11);
  v6 = *((_QWORD *)this + 6);
  v7 = 16LL * a2;
  v8 = v5;
  if ( *(_DWORD *)(v6 + v7) == 4 )
  {
    CoTaskMemFree(*(LPVOID *)(v6 + v7 + 8));
    *(_DWORD *)(v7 + *((_QWORD *)this + 6)) = 0;
  }
  if ( v8 >= 0 )
  {
    v8 = SHStrDupW(psz, (LPWSTR *)(v7 + *((_QWORD *)this + 6) + 8LL));
    if ( v8 >= 0 )
      *(_DWORD *)(v7 + *((_QWORD *)this + 6)) = 4;
  }
  return (unsigned int)v8;
}
