/*
 * XREFs of ?DeleteThumbnailFile@CQuickLinkInfoPriv@@QEAAXXZ @ 0x1802F6AF8
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1802F78F4 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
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
