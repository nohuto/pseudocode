/*
 * XREFs of Wow64NtOpenKey @ 0x18004EB10
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001114 (ClassKeyCountSubKeys.c)
 *     BaseRegOpenClassKeyRoot @ 0x18004C994 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x18004CB38 (BaseRegGetBestAncestor.c)
 *     OpenCombinedClassesRoot @ 0x18004DE8C (OpenCombinedClassesRoot.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18004E830 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalOpenCurrentConfig @ 0x1800C3870 (LocalOpenCurrentConfig.c)
 *     LocalOpenLocalMachine @ 0x1800C3900 (LocalOpenLocalMachine.c)
 *     LocalOpenUsers @ 0x1800C3970 (LocalOpenUsers.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800C39CC (BaseRegMapClassOnAccessDenied.c)
 *     BaseRegOpenKeyInternal @ 0x1800C44F4 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C5410 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800C615C (BaseRegGetKeySecurityOldInternal.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18004EC30 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtOpenKey(HANDLE *a1, ACCESS_MASK a2, _OWORD *a3, ULONG a4, HANDLE TransactionHandle)
{
  __int128 v6; // xmm1
  __int64 result; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  NTSTATUS v12; // esi
  int KeySetInformation; // [rsp+30h] [rbp-68h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-60h] BYREF
  PVOID P; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-40h] BYREF
  char v18; // [rsp+B0h] [rbp+18h] BYREF

  v6 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v6;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v16,
             (__int64)&v18,
             (__int64)&P);
  if ( (int)result >= 0 )
  {
    if ( TransactionHandle )
      v10 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, a4, TransactionHandle);
    else
      v10 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, a4);
    v11 = v10;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v11 >= 0 )
    {
      if ( v18 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v12 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v12 < 0 )
          {
            NtClose(KeyHandle);
            return (unsigned int)v12;
          }
        }
      }
      *a1 = KeyHandle;
    }
    return (unsigned int)v11;
  }
  return result;
}
