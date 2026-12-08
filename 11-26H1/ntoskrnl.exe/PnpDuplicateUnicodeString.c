/*
 * XREFs of PnpDuplicateUnicodeString
 * Callers:
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgConfigureDevice
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgQueryIncludedDriverNode
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

char __fastcall PnpDuplicateUnicodeString(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  wchar_t *Pool2; // rax

  if ( !a2->Buffer )
  {
    a1->Buffer = 0LL;
    goto LABEL_4;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, a2->MaximumLength, 'grtS');
  a1->Buffer = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, a2->Buffer, a2->MaximumLength);
LABEL_4:
    a1->Length = a2->Length;
    a1->MaximumLength = a2->MaximumLength;
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
