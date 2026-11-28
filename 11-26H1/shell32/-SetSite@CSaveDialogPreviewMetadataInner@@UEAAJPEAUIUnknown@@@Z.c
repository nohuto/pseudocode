/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x18039AAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800AA1B4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  bool v2; // sf
  IUnknown **v3; // rsi
  int v6; // eax
  void *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((int *)this + 47) < 0;
  v3 = (IUnknown **)((char *)this - 208);
  ppvOut = 0LL;
  if ( !v2
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 46));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 47) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
           (char *)this + 184);
    v7 = ppvOut;
    *((_DWORD *)this + 47) = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(v3);
  return 0LL;
}
