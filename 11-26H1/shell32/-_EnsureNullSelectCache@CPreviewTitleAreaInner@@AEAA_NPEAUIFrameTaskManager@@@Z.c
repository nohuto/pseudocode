/*
 * XREFs of ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x18022E34C
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1800E1CCC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z @ 0x1800E2A04 (-_GetSelectedCount@CPreviewTitleAreaInner@@AEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CPreviewTitleAreaInner::_EnsureNullSelectCache(
        CPreviewTitleAreaInner *this,
        struct IFrameTaskManager *a2)
{
  bool v3; // si
  IUnknown *v4; // rcx
  char v5; // r14
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+34h] [rbp-Ch] BYREF

  v10 = 0;
  v3 = 1;
  if ( (int)CPreviewTitleAreaInner::_GetSelectedCount(this, &v10) < 0 )
    goto LABEL_18;
  if ( v10 )
    goto LABEL_18;
  v4 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v4, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) < 0 )
    goto LABEL_18;
  v8 = 0LL;
  v5 = 1;
  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
         ppvOut,
         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
         &v8) >= 0 )
  {
    v11 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v11) >= 0 && (v11 & 2) != 0 )
    {
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 32LL))(v8, &v10) >= 0 )
      {
        v5 = 0;
        if ( !*((_QWORD *)this + 38) )
          goto LABEL_12;
        if ( *((_DWORD *)this + 74) != v10 )
          SafeRelease<IUpdatableItemSet>((__int64 *)this + 38);
        if ( *((_QWORD *)this + 38) )
        {
          v6 = *((_QWORD *)this + 39);
          if ( v6 && *((_DWORD *)this + 64) == *(_DWORD *)(v6 + 168) )
            v3 = *(_DWORD *)(v6 + 172) != 0;
        }
        else
        {
LABEL_12:
          *((_DWORD *)this + 74) = v10;
          PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 38);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v5 )
LABEL_18:
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 38);
  return v3;
}
