/*
 * XREFs of ExSystemExceptionFilter
 * Callers:
 *     EtwpApplyPayloadFilterInternal
 *     EtwpApplyPredicate
 *     EtwpGetFieldValue
 *     EtwpGetSignedFieldValue
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpQueryBootLoaderMetadata
 *     ExpSetBootLoaderMetadata
 *     NtSetInformationProcess
 *     NtShutdownWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     SeQueryTrustedPlatformModuleInformation
 * Callees:
 *     <none>
 */

_BOOL8 ExSystemExceptionFilter()
{
  return KeGetCurrentThread()->PreviousMode != 0;
}
