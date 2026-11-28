/*
 * XREFs of ?RemoveItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Z @ 0x1803A2ACC
 * Callers:
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800895E0 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801BEF4C (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewGridElement@@@.c)
 */

__int64 __fastcall GridLayout::RemoveItem(__int64 a1, CMultitaskingViewElementBase **a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v8; // r8
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD **)(a1 + 48);
  v4 = &v2[7 * *(_QWORD *)(a1 + 56)];
  if ( v2 == v4 )
    return 2147943568LL;
  v5 = v2 + 3;
  while ( 1 )
  {
    if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                v5,
                (__int64)a2,
                a2,
                &v9) >= 0 )
    {
      v6 = v9;
      if ( v9 < v5[1] )
        break;
    }
    v5 += 7;
    if ( v5 - 3 == v4 )
      return 2147943568LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*v5 + 8 * v9));
  v8 = v5[1];
  if ( v6 != v8 - 1 )
    memmove((void *)(*v5 + 8 * v6), (const void *)(*v5 + 8 * v6 + 8), 8 * (v8 - v6) - 8);
  --v5[1];
  return 0LL;
}
