/*
 * XREFs of SHGetUIObjectFromFullPIDL @ 0x180517CCC
 * Callers:
 *     DataObj_GetIDList @ 0x18051D27C (DataObj_GetIDList.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SHGetUIObjectFromFullPIDL(const ITEMIDLIST *a1, const ITEMIDLIST *a2, void *a3, _QWORD *a4)
{
  HRESULT v5; // esi
  LPCITEMIDLIST v7; // [rsp+68h] [rbp+10h] BYREF
  void *v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  *a4 = 0LL;
  v5 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, &v8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, _QWORD *))(*(_QWORD *)v8 + 80LL))(
           v8,
           0LL,
           1LL,
           &v7,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
