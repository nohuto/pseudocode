/*
 * XREFs of ?PmPowerCounterEnable@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E234
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z @ 0x14000DE14 (-PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z.c)
 */

__int64 __fastcall PmPowerCounterEnable(struct _DEVICE_EXTENSION *a1)
{
  _WORD *v1; // r8
  __int64 result; // rax
  unsigned int v4; // ecx
  int v5; // eax
  __int64 v6; // rax
  int v7; // edx

  v1 = (_WORD *)*((_QWORD *)a1 + 143);
  if ( !v1 )
    return 3221225485LL;
  v4 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
  if ( v4 - 12 <= 1 )
  {
    v7 = 0;
  }
  else if ( v4 <= 0xB && (v5 = 2862, _bittest(&v5, v4)) )
  {
    v6 = *((_QWORD *)a1 + 34);
    if ( v6 )
      v7 = (*(_BYTE *)(v6 + 8) != 0) + 1;
    else
      v7 = 2;
  }
  else
  {
    if ( v4 != 17 )
    {
      result = 0LL;
      *((_BYTE *)a1 + 1152) = 0;
      return result;
    }
    v7 = 3;
  }
  result = PmPowerContextInitialization(v1, v7);
  if ( (int)result >= 0 )
    *((_BYTE *)a1 + 1152) = 1;
  return result;
}
