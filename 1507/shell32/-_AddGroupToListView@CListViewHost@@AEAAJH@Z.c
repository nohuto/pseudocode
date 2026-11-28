/*
 * XREFs of ?_AddGroupToListView@CListViewHost@@AEAAJH@Z @ 0x18041EFCC
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180420BA8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_AddGroupToListView(HDSA *this, int a2)
{
  _QWORD **ItemPtr; // rsi
  ULONG v4; // eax
  HDSA v5; // rdi
  int v6; // ecx
  unsigned int v7; // ebx
  _DWORD v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR v10; // [rsp+38h] [rbp-C8h]
  unsigned int v11; // [rsp+54h] [rbp-ACh]
  int v12; // [rsp+58h] [rbp-A8h]
  int v13; // [rsp+5Ch] [rbp-A4h]
  unsigned int v14; // [rsp+D0h] [rbp-30h] BYREF
  ULONG v15; // [rsp+D8h] [rbp-28h] BYREF
  BOOL v16; // [rsp+DCh] [rbp-24h] BYREF
  PROPVARIANT pvar; // [rsp+E0h] [rbp-20h] BYREF
  PROPVARIANT propvarIn; // [rsp+F8h] [rbp-8h] BYREF

  v14 = a2;
  ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(this[22], a2);
  v11 = v14;
  v9[0] = 152;
  v9[1] = 21;
  (*(void (__fastcall **)(_QWORD *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, BOOL *))(*ItemPtr[1] + 24LL))(
    ItemPtr[1],
    0LL,
    &PKEY_ItemNameDisplay,
    &propvarIn,
    &v16);
  v10 = PropVariantToStringWithDefault(&propvarIn, &pvParam);
  (*(void (__fastcall **)(_QWORD *, _QWORD, void *, PROPVARIANT *, BOOL *))(*ItemPtr[1] + 24LL))(
    ItemPtr[1],
    0LL,
    &PKEY_CategoryInfoFlags,
    &pvar,
    &v16);
  v4 = PropVariantToUInt32WithDefault(&pvar, 0);
  v5 = this[46];
  v15 = v4;
  (*(void (__fastcall **)(HDSA, _QWORD *, ULONG *))(*(_QWORD *)v5 + 344LL))(v5, ItemPtr[1], &v15);
  v6 = 0;
  v12 = 15;
  if ( (v15 & 0x10) == 0 )
    v6 = 8;
  v13 = v6;
  if ( (v15 & 2) != 0 )
  {
    v6 |= 2u;
    v13 = v6;
  }
  if ( (v15 & 8) != 0 )
  {
    v6 |= 4u;
    v13 = v6;
  }
  if ( (v15 & 0x19) == 1 )
    v13 = v6 | 1;
  v7 = (*(__int64 (__fastcall **)(HDSA, _QWORD, _DWORD *, unsigned int *))(*(_QWORD *)this[38] + 832LL))(
         this[38],
         v14,
         v9,
         &v14);
  PropVariantClear(&propvarIn);
  PropVariantClear(&pvar);
  return v7;
}
