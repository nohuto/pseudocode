/*
 * XREFs of ??1?$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ @ 0x1802F63A0
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1802F644C (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 * Callees:
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1802F6420 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 */

CQuickLinkInfoPriv *__fastcall CAutoMemPtr<CQuickLinkInfoPriv>::~CAutoMemPtr<CQuickLinkInfoPriv>(
        CQuickLinkInfoPriv **a1,
        unsigned int a2)
{
  CQuickLinkInfoPriv *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CQuickLinkInfoPriv *)CQuickLinkInfoPriv::`scalar deleting destructor'(result, a2);
  return result;
}
