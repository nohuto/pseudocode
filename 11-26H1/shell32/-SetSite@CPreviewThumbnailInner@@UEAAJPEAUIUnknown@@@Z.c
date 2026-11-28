/*
 * XREFs of ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800A1F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x1800A2090 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewThumbnailInner::SetSite(CPreviewThumbnailInner *this, struct IUnknown *a2)
{
  bool v2; // sf
  CPreviewThumbnailInner *v3; // rbp
  int v7; // eax
  void *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((int *)this + 25) < 0;
  v3 = (CPreviewThumbnailInner *)((char *)this - 208);
  ppvOut = 0LL;
  if ( !v2
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 26));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 25) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           ((unsigned __int64)this + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
           (char *)this + 104);
    v8 = ppvOut;
    *((_DWORD *)this + 25) = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return CPreviewThumbnailInner::_ConnectToView(v3, a2 != 0LL);
}
