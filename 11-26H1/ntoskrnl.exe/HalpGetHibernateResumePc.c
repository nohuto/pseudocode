/*
 * XREFs of HalpGetHibernateResumePc
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     <none>
 */

void *HalpGetHibernateResumePc()
{
  return &HalpSecureResumePoint;
}
