/*
 * XREFs of EmpRemoveBadS3PageWorker
 * Callers:
 *     <none>
 * Callees:
 *     WheaPersistBadPageToBcd
 */

__int64 EmpRemoveBadS3PageWorker()
{
  return WheaPersistBadPageToBcd((const UNICODE_STRING *)(unsigned int)EmpBadS3Page);
}
