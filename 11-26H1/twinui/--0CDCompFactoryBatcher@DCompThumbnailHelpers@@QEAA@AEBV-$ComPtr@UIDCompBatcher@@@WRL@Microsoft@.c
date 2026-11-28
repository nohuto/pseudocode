/*
 * XREFs of ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18009ADE8
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x18036A5A0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  a1[1] = 0LL;
  if ( *a1 )
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)*a1 + 24LL))(*a1, &GUID_NULL);
  v4 = a1[1];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  return a1;
}
