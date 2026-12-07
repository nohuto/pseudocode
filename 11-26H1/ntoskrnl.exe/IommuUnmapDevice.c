/*
 * XREFs of IommuUnmapDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvFreeMemory
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     HalpIommuDeleteDevice
 *     IommupUnmapDeviceInternal
 */

__int64 __fastcall IommuUnmapDevice(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9

  v2 = *a1;
  if ( !(unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_QWORD *)(a1[1] + 24);
    if ( v6 )
    {
      ExtEnvFreeMemory(v5, v6);
      *(_QWORD *)(a1[1] + 24) = 0LL;
    }
  }
  v7 = IommupUnmapDeviceInternal(v2, (__int64)a2);
  HalpIommuDeleteDevice(a2, v8, v9, v10);
  return v7;
}
