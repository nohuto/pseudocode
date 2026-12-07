/*
 * XREFs of IopGetDeviceAttachmentBase
 * Callers:
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCompleteUnloadOrDelete
 *     IopGetDevicePDO
 *     IopVerifyDriverObjectOnStack
 * Callees:
 *     <none>
 */

__int64 __fastcall IopGetDeviceAttachmentBase(__int64 a1)
{
  __int64 v1; // rax

  while ( 1 )
  {
    v1 = *(_QWORD *)(a1 + 312);
    if ( !*(_QWORD *)(v1 + 48) )
    {
      break;
    }
    a1 = *(_QWORD *)(v1 + 48);
  }
  return a1;
}
