/*
 * XREFs of IopSymlinkFreeRelatedMountPointChain
 * Callers:
 *     IopSymlinkCleanupECP
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 * Callees:
 *     ExFreePoolWithTag
 */

_QWORD *__fastcall IopSymlinkFreeRelatedMountPointChain(UNICODE_STRING *a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx

  result = a1->Buffer;
  if ( result )
  {
    do
    {
      v3 = (_QWORD *)result[1];
      ExFreePoolWithTag(result, 'iSoI');
      result = v3;
    }
    while ( v3 );
  }
  a1->Buffer = 0LL;
  return result;
}
