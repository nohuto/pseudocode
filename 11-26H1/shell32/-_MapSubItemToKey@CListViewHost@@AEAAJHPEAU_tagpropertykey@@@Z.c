/*
 * XREFs of ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1800B1450
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B11D0 (-BeginSubItemEdit@CListViewHost@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800B12A0 (-GetSubItemControl@CListViewHost@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z @ 0x18048C140 (-GetSubItemTitle@CListViewHost@@UEAAJHPEAGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_MapSubItemToKey(CListViewHost *this, int a2, struct _tagpropertykey *a3)
{
  WPARAM v5; // rdi
  __int64 result; // rax
  int v7; // ebx
  unsigned int v8; // r14d
  HWND v9; // rax
  HWND v10; // rsi
  _DWORD v11[4]; // [rsp+30h] [rbp-98h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v13; // [rsp+50h] [rbp-78h]
  __int128 v14; // [rsp+60h] [rbp-68h]
  __int128 v15; // [rsp+70h] [rbp-58h]
  __int64 v16; // [rsp+80h] [rbp-48h]

  v11[0] = 0;
  v5 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 114) + 232LL))(
             *((_QWORD *)this + 114),
             v11);
  if ( (int)result >= 0 )
  {
    if ( v11[0] == 4 )
    {
      v8 = 0;
    }
    else
    {
      v7 = -1;
      v8 = 1;
      v9 = (HWND)SendMessageW(*((HWND *)this + 109), 0x101Fu, 0LL, 0LL);
      v10 = v9;
      if ( v9 && (int)v5 < (int)SendMessageW(v9, 0x1200u, 0LL, 0LL) )
      {
        *(_OWORD *)lParam = 0LL;
        LODWORD(lParam[0]) = 128;
        v16 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        if ( SendMessageW(v10, 0x120Bu, v5, (LPARAM)lParam) )
          v7 = HIDWORD(v14);
      }
      LODWORD(v5) = v7;
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 131)
                                                                                       + 208LL))(
             *((_QWORD *)this + 131),
             v8,
             (unsigned int)v5,
             a3);
  }
  return result;
}
