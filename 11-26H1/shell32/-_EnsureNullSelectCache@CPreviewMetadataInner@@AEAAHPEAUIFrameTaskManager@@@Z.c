/*
 * XREFs of ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x18039B8E8
 * Callers:
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18039CA28 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x1800C6C54 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewMetadataInner::_EnsureNullSelectCache(
        CPreviewMetadataInner *this,
        struct IFrameTaskManager *a2)
{
  unsigned int v3; // esi
  IUnknown *v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+34h] [rbp-Ch] BYREF

  v10 = 0;
  v3 = 1;
  if ( (int)CPreviewMetadataInner::_GetSelectedCount(this, &v10) < 0 )
    goto LABEL_19;
  if ( v10 )
    goto LABEL_19;
  v4 = (IUnknown *)*((_QWORD *)this + 27);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v4, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) < 0 )
    goto LABEL_19;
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
        if ( !*((_QWORD *)this + 44) )
          goto LABEL_12;
        if ( *((_DWORD *)this + 87) != v10 )
          SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
        if ( *((_QWORD *)this + 44) )
        {
          v6 = *((_QWORD *)this + 45);
          if ( v6 && *((_DWORD *)this + 71) == *(_DWORD *)(v6 + 176) && !*(_DWORD *)(v6 + 180) )
            v3 = 0;
        }
        else
        {
LABEL_12:
          *((_DWORD *)this + 87) = v10;
          PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 44);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v5 )
LABEL_19:
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
  return v3;
}
