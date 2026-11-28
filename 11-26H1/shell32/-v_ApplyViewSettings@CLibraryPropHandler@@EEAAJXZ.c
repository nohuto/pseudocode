/*
 * XREFs of ?v_ApplyViewSettings@CLibraryPropHandler@@EEAAJXZ @ 0x1805223C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetIconColumnWidth@CLibraryPropHandler@@AEAAIXZ @ 0x18051FEF8 (-_GetIconColumnWidth@CLibraryPropHandler@@AEAAIXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropHandler::v_ApplyViewSettings(CLibraryPropHandler *this)
{
  int v2; // ebx
  CLibraryPropHandler *v3; // rcx
  HWND v4; // rcx
  HWND DlgItem; // rax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-E0h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-D8h] BYREF
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+4Ch] [rbp-B4h]
  WCHAR Buffer[84]; // [rsp+58h] [rbp-A8h] BYREF
  int v14; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v15[47]; // [rsp+104h] [rbp+4h] BYREF
  int v16; // [rsp+1C0h] [rbp+C0h] BYREF
  int v17; // [rsp+1C4h] [rbp+C4h] BYREF
  int v18; // [rsp+1CCh] [rbp+CCh]
  __int128 v19; // [rsp+280h] [rbp+180h] BYREF
  int v20; // [rsp+290h] [rbp+190h]
  PROPERTYKEY v21; // [rsp+294h] [rbp+194h]

  v8 = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 44))(
         *((_QWORD *)this + 44),
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v8);
  if ( v2 >= 0 )
  {
    v20 = 11;
    v19 = PKEY_DefaultSaveLocationIconContainer;
    v21 = PKEY_ItemNameDisplay;
    v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v8 + 56LL))(v8, &v19, 2LL);
    if ( v2 >= 0 )
    {
      v14 = 184;
      memset_0(v15, 0, 0xB4uLL);
      v15[2] = CLibraryPropHandler::_GetIconColumnWidth(v3);
      v15[0] = 1;
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &PKEY_DefaultSaveLocationIconContainer,
             &v14);
      if ( v2 >= 0 )
      {
        v16 = 184;
        memset_0(&v17, 0, 0xB4uLL);
        v17 = 1;
        (*(void (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v8 + 32LL))(
          v8,
          &PKEY_DefaultSaveLocationIconContainer,
          &v16);
        v4 = (HWND)*((_QWORD *)this + 53);
        Rect = 0LL;
        DlgItem = GetDlgItem(v4, 34657);
        GetWindowRect(DlgItem, &Rect);
        v6 = Rect.right - Rect.left;
        v10 = 184;
        memset_0(&v11, 0, 0xB4uLL);
        if ( v18 + 2 < v6 )
          v12 = v6 - v18 - 2;
        else
          v12 = -1;
        v11 = 9;
        if ( (unsigned int)(LoadStringW(g_hinst, 0x875Du, Buffer, 80) - 1) > 0x4F )
          v2 = -2147024774;
        else
          v2 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 &PKEY_ItemNameDisplay,
                 &v10);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v2;
}
