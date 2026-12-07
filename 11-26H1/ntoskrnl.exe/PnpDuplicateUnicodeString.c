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

char __fastcall PnpDuplicateUnicodeString(__int64 a1, __int64 a2)
{
  PVOID Pool2; // rax

  if ( !*(_QWORD *)(a2 + 8) )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    goto LABEL_4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a2 + 2), 'grtS');
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, *(const void **)(a2 + 8), *(unsigned __int16 *)(a2 + 2));
LABEL_4:
    *(_WORD *)a1 = *(_WORD *)a2;
    *(_WORD *)(a1 + 2) = *(_WORD *)(a2 + 2);
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
