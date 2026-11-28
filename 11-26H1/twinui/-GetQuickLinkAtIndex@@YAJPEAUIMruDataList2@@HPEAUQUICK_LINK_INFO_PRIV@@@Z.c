/*
 * XREFs of ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180389EDC
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1802F70E8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1802F78F4 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180389D38 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetQuickLinkAtIndex(struct IMruDataList2 *a1, unsigned int a2, struct QUICK_LINK_INFO_PRIV *a3)
{
  __int64 v6; // rax
  int v7; // edi
  HGLOBAL v8; // rax
  void *v9; // rbx
  SIZE_T dwBytes; // [rsp+40h] [rbp+8h] BYREF

  memset_0(a3, 0, 0x58uLL);
  v6 = *(_QWORD *)a1;
  LODWORD(dwBytes) = 0;
  if ( (*(int (__fastcall **)(struct IMruDataList2 *, _QWORD, _QWORD, SIZE_T *))(v6 + 64))(a1, a2, 0LL, &dwBytes) >= 0 )
  {
    v8 = GlobalAlloc(0x40u, (unsigned int)dwBytes);
    v9 = v8;
    if ( v8 )
    {
      v7 = (*(__int64 (__fastcall **)(struct IMruDataList2 *, _QWORD, HGLOBAL, _QWORD))(*(_QWORD *)a1 + 56LL))(
             a1,
             a2,
             v8,
             (unsigned int)dwBytes);
      if ( v7 >= 0 )
        v7 = DeserializeQuickLink(v9, a3);
    }
    else
    {
      v7 = -2147024882;
    }
    GlobalFree(v9);
  }
  else
  {
    return 1;
  }
  return (unsigned int)v7;
}
