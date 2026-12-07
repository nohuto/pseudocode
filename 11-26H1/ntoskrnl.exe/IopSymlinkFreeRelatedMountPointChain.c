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

_QWORD *__fastcall IopSymlinkFreeRelatedMountPointChain(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx

  result = *(_QWORD **)(a1 + 8);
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
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
