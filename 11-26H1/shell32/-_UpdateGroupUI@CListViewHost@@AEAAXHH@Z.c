/*
 * XREFs of ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180490724
 * Callers:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006B2D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180490588 (-_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006B4F4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_UpdateGroupUI(HDSA *this, unsigned int a2, int a3)
{
  _QWORD *ItemPtr; // r15
  unsigned int ItemCountCached; // r14d
  __int64 v8; // rcx
  PCWSTR v9; // rax
  __int64 v10; // rcx
  unsigned __int16 *v11; // r14
  char v12; // bl
  unsigned __int16 *v13; // rax
  HLOCAL v14; // r10
  unsigned __int16 *v15; // rax
  HLOCAL v16; // r10
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh]
  unsigned __int16 *v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+40h] [rbp-C0h]
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  unsigned int v23; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+D0h] [rbp-30h] BYREF
  PROPVARIANT propvarIn; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v28[40]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v29[264]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v30[264]; // [rsp+340h] [rbp+240h] BYREF

  ItemPtr = DSA_GetItemPtr(this[22], a2);
  ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*ItemPtr + 40LL));
  memset_0(&v19, 0, 0x90uLL);
  v17 = 152;
  v18 = 0x4000;
  if ( a3
    || (*(int (__fastcall **)(HDSA, __int64, _QWORD, int *))(*(_QWORD *)this[114] + 792LL))(this[114], 1LL, a2, &v17) >= 0
    && ItemCountCached != v23 )
  {
    v23 = ItemCountCached;
    v8 = ItemPtr[1];
    v25 = 0;
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(*(_QWORD *)v8 + 24LL))(
      v8,
      0LL,
      &PKEY_ItemNameDisplay,
      &propvarIn,
      &v25);
    v9 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    v10 = ItemPtr[1];
    v11 = (unsigned __int16 *)v9;
    memset(&pvar, 0, sizeof(pvar));
    (*(void (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)v10 + 24LL))(
      v10,
      0LL,
      &PKEY_CategoryInfoFlags,
      &pvar,
      &v25);
    v12 = PropVariantToUInt32WithDefault(&pvar, 0);
    StringCchCopyW(v29, 0x104uLL, v11);
    v18 |= 1u;
    v19 = v29;
    v30[0] = 0;
    v20 = 260;
    if ( v23 && (((_DWORD)this[129] & 0x20000000) != 0 || (v12 & 0x20) == 0) )
    {
      AddCommas(v23, v28, 20LL);
      if ( (v12 & 0x20) == 0 )
      {
        v13 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 6481LL, v11, v28);
        if ( v13 )
        {
          StringCchCopyW(v29, 0x104uLL, v13);
          LocalFree(v14);
        }
      }
      if ( ((_DWORD)this[129] & 0x20000000) != 0 )
      {
        v18 |= 4u;
        v21 = 64;
        v22 = 64;
        v15 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, 6485LL, v28);
        if ( v15 )
        {
          v18 |= 0x8000u;
          StringCchCopyW(v30, 0x104uLL, v15);
          v24 = v30;
          LocalFree(v16);
        }
      }
    }
    (*(void (__fastcall **)(HDSA, __int64, _QWORD, int *))(*(_QWORD *)this[114] + 800LL))(this[114], 1LL, a2, &v17);
    PropVariantClear(&propvarIn);
    PropVariantClear(&pvar);
  }
}
