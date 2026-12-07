/*
 * XREFs of ??1?$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z
 * Callees:
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z
 */

CQuickLinkInfoPriv *__fastcall CAutoMemPtr<CQuickLinkInfoPriv>::~CAutoMemPtr<CQuickLinkInfoPriv>(
        CQuickLinkInfoPriv **a1)
{
  CQuickLinkInfoPriv *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CQuickLinkInfoPriv::`scalar deleting destructor'(result);
  }
  return result;
}
