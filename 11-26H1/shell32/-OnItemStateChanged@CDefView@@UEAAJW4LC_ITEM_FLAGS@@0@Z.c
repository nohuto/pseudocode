/*
 * XREFs of ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18015A2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180042A48 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800766EC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnItemStateChanged(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v6; // esi
  int v7; // edi
  int v8; // ebp
  __int64 v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  _DWORD v13[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h]

  v6 = (a3 & 2) != 0;
  if ( (a3 & 1) != 0 )
    v6 = ((a3 & 2) != 0) + 2;
  v7 = (a2 & 2) != 0;
  if ( (a2 & 1) != 0 )
    v7 = ((a2 & 2) != 0) + 2;
  if ( v7 != v6 )
  {
    v8 = v6 ^ v7;
    if ( (((unsigned __int8)v6 ^ (unsigned __int8)v7) & 2) != 0 )
    {
      CDefView::_ClearCachedSelection((CDefView *)(a1 - 344));
      v9 = *(_QWORD *)(a1 + 584);
      v13[1] = v6;
      v13[0] = v7;
      v14 = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)v9 + 24LL))(v9, 8LL, 29184LL, v13);
    }
    else if ( (v8 & 1) != 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 808));
    }
    v10 = *(_DWORD *)(a1 + 544);
    if ( (v10 & 0x2000) != 0 )
    {
      *(_DWORD *)(a1 + 628) |= v8;
    }
    else
    {
      *(_DWORD *)(a1 + 628) = v8;
      v11 = *(HWND *)(a1 + 376);
      *(_DWORD *)(a1 + 544) = v10 | 0x2000;
      PostMessageW(v11, 0x4A3u, 0LL, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 544) & 1) == 0 )
      CDefView::_OnStateChange((CDefView *)(a1 - 344), 2u);
  }
  if ( ((a3 ^ a2) & 0x18) != 0 && (*(_BYTE *)(a1 + 544) & 1) == 0 )
    CDefView::_OnStateChange((CDefView *)(a1 - 344), 4u);
  return 0LL;
}
