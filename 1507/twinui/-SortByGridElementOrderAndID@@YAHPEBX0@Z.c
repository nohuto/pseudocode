/*
 * XREFs of ?SortByGridElementOrderAndID@@YAHPEBX0@Z @ 0x1802EB4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$DefaultCompareValues@_K@@YAHAEB_K0@Z @ 0x1802DDF2C (--$DefaultCompareValues@_K@@YAHAEB_K0@Z.c)
 *     ??$DefaultCompareValues@I@@YAHAEBI0@Z @ 0x180598354 (--$DefaultCompareValues@I@@YAHAEBI0@Z.c)
 */

__int64 __fastcall SortByGridElementOrderAndID(__int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 result; // rax
  int v8; // [rsp+60h] [rbp+38h] BYREF
  int v9; // [rsp+68h] [rbp+40h] BYREF
  __int64 v10; // [rsp+70h] [rbp+48h] BYREF
  __int64 v11; // [rsp+78h] [rbp+50h] BYREF

  v2 = *a1;
  v3 = *a2;
  v4 = element_interface_cast<IGridElement>(*a1);
  v5 = element_interface_cast<IGridElement>(v3);
  v11 = 0LL;
  v6 = v5;
  v9 = 0;
  v10 = 0LL;
  v8 = 0;
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v4 + 24LL))(v4, &v11, &v9);
  if ( v6 )
    (*(void (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(v6, &v10, &v8);
  result = DefaultCompareValues<unsigned __int64>(&v11, &v10);
  if ( !(_DWORD)result )
  {
    result = DefaultCompareValues<unsigned int>(&v9, &v8);
    if ( !(_DWORD)result && v3 != v2 )
      return v3 < v2 ? 1 : -1;
  }
  return result;
}
