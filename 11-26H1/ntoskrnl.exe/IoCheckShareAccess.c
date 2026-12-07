/*
 * XREFs of IoCheckShareAccess
 * Callers:
 *     DifIoCheckShareAccessWrapper
 * Callees:
 *     IoCheckLinkShareAccess
 */

NTSTATUS __stdcall IoCheckShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        BOOLEAN Update)
{
  return IoCheckLinkShareAccess(DesiredAccess, DesiredShareAccess, FileObject, ShareAccess, 0LL, Update != 0);
}
