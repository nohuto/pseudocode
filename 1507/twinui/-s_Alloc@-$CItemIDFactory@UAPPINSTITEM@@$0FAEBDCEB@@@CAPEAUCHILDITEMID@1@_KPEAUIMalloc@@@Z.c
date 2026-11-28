/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1803D15E4
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803D1670 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CItemIDFactory<APPINSTITEM,1346449985>::s_Alloc(__int64 a1, __int64 a2)
{
  __int16 v2; // si
  _WORD *v3; // rbx
  size_t v4; // rdi
  _WORD *v5; // rax

  v2 = a1;
  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1);
  v4 = a1 + 8;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v5 = CoTaskMemAlloc(a1 + 8);
  v3 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, v4);
    v3[2] = v2;
    *v3 = v4 - 2;
  }
  return (__int64)v3;
}
