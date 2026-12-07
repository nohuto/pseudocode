/*
 * XREFs of VrpFreeKeyContext
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpPostOpenOrCreate
 *     VrpPreLoadKey
 *     VrpRegistryCallback
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceObjectDeferDeleteWithTag
 *     RtlInitUnicodeString
 */

void __fastcall VrpFreeKeyContext(UNICODE_STRING *P)
{
  wchar_t *Buffer; // rcx

  Buffer = P[1].Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'geRV');
    RtlInitUnicodeString(P + 1, 0LL);
  }
  ObDereferenceObjectDeferDeleteWithTag(P[2].Buffer, 'geRV');
  ExFreePoolWithTag(P, 'geRV');
}
