/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x18003E694
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x18003E410 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18003E7B4 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  int v3; // eax
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 892) = a2;
  ppvOut = 0LL;
  if ( IUnknown_QueryService((IUnknown *)a1, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      L"ContentsChanged",
      1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v3 = *(_DWORD *)(a1 + 888);
  if ( (v3 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 888) = v3 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 888) = v3 | 0x200000;
    CDefView::_OnDelayedContentsChanged((CDefView *)a1);
  }
  return SetTimer(*(HWND *)(a1 + 720), 3uLL, 0x64u, 0LL);
}
