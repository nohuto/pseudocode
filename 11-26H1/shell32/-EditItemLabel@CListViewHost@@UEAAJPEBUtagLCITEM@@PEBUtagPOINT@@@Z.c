/*
 * XREFs of ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z @ 0x18048AA00
 * Callers:
 *     <none>
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x18005A974 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z @ 0x18014AAD8 (-_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18048FE9C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::EditItemLabel(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  CListViewHost *v4; // rdi
  int v5; // eax
  HWND v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax
  tagLVITEMINDEX v10; // [rsp+30h] [rbp-30h] BYREF
  _BYTE Point[20]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+4Ch] [rbp-14h]

  v10 = (tagLVITEMINDEX)-1LL;
  v4 = (CListViewHost *)((char *)this - 72);
  if ( a2 )
  {
    v5 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
    if ( v5 != -1 )
      CListViewHost::_ItemToLVITEMINDEX(v4, v5, &v10);
  }
  else
  {
    if ( a3 )
    {
      v6 = (HWND)*((_QWORD *)this + 100);
      v12 = 0;
      v7 = (__int64)*a3;
      *(_OWORD *)&Point[4] = 0LL;
      *(_QWORD *)Point = v7;
      ScreenToClient(v6, (LPPOINT)Point);
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 105) + 296LL))(*((_QWORD *)this + 105), Point);
      if ( (*(_DWORD *)&Point[8] & 0xF3000000) == 0 )
      {
        v10.iItem = *(_DWORD *)&Point[12];
        v10.iGroup = v12;
        goto LABEL_10;
      }
      v8 = *((_QWORD *)this + 105);
    }
    else
    {
      v8 = *((_QWORD *)this + 105);
    }
    (*(void (__fastcall **)(__int64, tagLVITEMINDEX, __int64, tagLVITEMINDEX *))(*(_QWORD *)v8 + 328LL))(
      v8,
      v10,
      2LL,
      &v10);
  }
LABEL_10:
  result = 2147500037LL;
  if ( v10.iItem != -1 )
  {
    CListViewHost::_OnDelayedGroupCollectionChanged(v4);
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 160LL))(
               *((_QWORD *)this + 105),
               (unsigned int)v10.iItem,
               (unsigned int)v10.iGroup);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, tagLVITEMINDEX, _QWORD, _QWORD))(**((_QWORD **)this + 105) + 440LL))(
               *((_QWORD *)this + 105),
               v10,
               0LL,
               0LL);
  }
  return result;
}
