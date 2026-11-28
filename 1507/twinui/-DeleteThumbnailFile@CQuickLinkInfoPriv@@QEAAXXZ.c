/*
 * XREFs of ?DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ @ 0x18046F948
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804705D8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuickLinkInfoPriv::DeleteThumbnailFile(CQuickLinkInfoPriv *this)
{
  const WCHAR *v1; // rcx

  v1 = (const WCHAR *)*((_QWORD *)this + 3);
  if ( v1 )
    DeleteFileW(v1);
}
