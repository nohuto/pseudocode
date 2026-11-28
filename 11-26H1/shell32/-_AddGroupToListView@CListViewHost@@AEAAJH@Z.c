/*
 * XREFs of ?_AddGroupToListView@CListViewHost@@AEAAJH@Z @ 0x18048E8B0
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18048FB04 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_AddGroupToListView(HDSA *this, int a2)
{
  _QWORD **ItemPtr; // rbx
  ULONG v4; // eax
  HDSA v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR v10; // [rsp+38h] [rbp-C8h]
  unsigned int v11; // [rsp+54h] [rbp-ACh]
  int v12; // [rsp+58h] [rbp-A8h]
  int v13; // [rsp+5Ch] [rbp-A4h]
  unsigned int v14; // [rsp+D0h] [rbp-30h] BYREF
  int v15; // [rsp+D8h] [rbp-28h] BYREF
  ULONG v16; // [rsp+DCh] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+E0h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+F8h] [rbp-8h] BYREF

  v14 = a2;
  ItemPtr = (_QWORD **)DSA_GetItemPtr(this[22], a2);
  memset_0(v9, 0, 0x98uLL);
  v9[0] = 152;
  v9[1] = 21;
  v11 = v14;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v15 = 0;
  (*(void (__fastcall **)(_QWORD *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*ItemPtr[1] + 24LL))(
    ItemPtr[1],
    0LL,
    &PKEY_ItemNameDisplay,
    &propvarIn,
    &v15);
  v10 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
  memset(&pvar, 0, sizeof(pvar));
  (*(void (__fastcall **)(_QWORD *, _QWORD, void *, PROPVARIANT *, int *))(*ItemPtr[1] + 24LL))(
    ItemPtr[1],
    0LL,
    &PKEY_CategoryInfoFlags,
    &pvar,
    &v15);
  v4 = PropVariantToUInt32WithDefault(&pvar, 0);
  v5 = this[131];
  v16 = v4;
  (*(void (__fastcall **)(HDSA, _QWORD *, ULONG *))(*(_QWORD *)v5 + 344LL))(v5, ItemPtr[1], &v16);
  v6 = 0;
  v12 = 15;
  if ( (v16 & 0x10) == 0 )
    v6 = 8;
  v13 = v6;
  if ( (v16 & 2) != 0 )
  {
    v6 |= 2u;
    v13 = v6;
  }
  if ( (v16 & 8) != 0 )
  {
    v6 |= 4u;
    v13 = v6;
  }
  if ( (v16 & 0x19) == 1 )
    v13 = v6 | 1;
  v7 = (*(__int64 (__fastcall **)(HDSA, _QWORD, _DWORD *, unsigned int *))(*(_QWORD *)this[114] + 832LL))(
         this[114],
         v14,
         v9,
         &v14);
  PropVariantClear(&propvarIn);
  PropVariantClear(&pvar);
  return v7;
}
