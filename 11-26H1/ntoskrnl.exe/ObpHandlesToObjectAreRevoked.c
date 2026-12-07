/*
 * XREFs of ObpHandlesToObjectAreRevoked
 * Callers:
 *     NtWriteFile
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceFileObjectForWrite
 *     ObWaitForMultipleObjects
 * Callees:
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall ObpHandlesToObjectAreRevoked(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 v2; // rbx
  bool v3; // zf
  __int64 v4; // rax

  if ( (*(_BYTE *)(a1 + 26) & 0x40) == 0 )
  {
    return 0;
  }
  v1 = (__int64 *)(a1 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 0x7F]);
  v2 = *v1;
  if ( !*(_BYTE *)(*v1 + 24) )
  {
    return 0;
  }
  v3 = (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() == 0;
  v4 = *(_QWORD *)(v2 + 16);
  if ( v3 )
  {
    return v4 == 1;
  }
  return v4 && *(_BYTE *)(v4 + 40);
}
