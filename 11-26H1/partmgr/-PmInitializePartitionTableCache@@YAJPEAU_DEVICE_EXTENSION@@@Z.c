/*
 * XREFs of ?PmInitializePartitionTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D6B0
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z @ 0x1400214E0 (-PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall PmInitializePartitionTableCache(struct _DEVICE_EXTENSION *a1)
{
  signed int DeviceParameterBinary; // edi
  _DWORD *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ecx
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  KIRQL v9; // al
  unsigned int v11; // [rsp+48h] [rbp+28h] BYREF
  PVOID P; // [rsp+50h] [rbp+30h] BYREF

  P = 0LL;
  v11 = 0;
  DeviceParameterBinary = PmGetDeviceParameterBinary(a1, L"PartitionTableCache", &P, &v11);
  if ( DeviceParameterBinary < 0 )
  {
LABEL_12:
    v3 = P;
    goto LABEL_13;
  }
  v3 = P;
  if ( v11 < 0x30 )
  {
LABEL_3:
    DeviceParameterBinary = -1073741820;
    goto LABEL_13;
  }
  v4 = *((unsigned int *)P + 1);
  v5 = -1;
  if ( (unsigned __int64)(144 * v4) > 0xFFFFFFFF )
  {
    DeviceParameterBinary = -1073741675;
  }
  else
  {
    v6 = 144 * v4 + 48;
    if ( v6 >= 0x30 )
      v5 = 144 * v4 + 48;
    DeviceParameterBinary = (unsigned int)(144 * v4) >= 0xFFFFFFD0 ? 0xC0000095 : 0;
    if ( v6 >= 0x30 )
    {
      if ( v11 < v5 )
        goto LABEL_3;
      v7 = 0LL;
      if ( (_DWORD)v4 )
      {
        do
        {
          v8 = 9 * v7;
          v7 = (unsigned int)(v7 + 1);
          v3[4 * v8 + 18] = 0;
          v3 = P;
        }
        while ( (unsigned int)v7 < *((_DWORD *)P + 1) );
      }
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      *((_QWORD *)a1 + 138) = P;
      P = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v9);
      goto LABEL_12;
    }
  }
LABEL_13:
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return (unsigned int)DeviceParameterBinary;
}
