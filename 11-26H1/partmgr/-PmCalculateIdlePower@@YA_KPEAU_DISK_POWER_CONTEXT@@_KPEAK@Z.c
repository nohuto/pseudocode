/*
 * XREFs of ?PmCalculateIdlePower@@YA_KPEAU_DISK_POWER_CONTEXT@@_KPEAK@Z @ 0x140002340
 * Callers:
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001DB0 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001F90 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400021F0 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCalculateIdlePower(struct _DISK_POWER_CONTEXT *a1, unsigned __int64 a2, unsigned int *a3)
{
  unsigned __int16 v3; // bx
  __int64 v4; // r9
  unsigned __int16 v5; // ax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx

  v3 = *(_WORD *)a1;
  v4 = 0LL;
  v5 = 0;
  *a3 = 5;
  while ( v5 < v3 )
  {
    v8 = 32LL * v5;
    v9 = *(_QWORD *)((char *)a1 + v8 + 24);
    v10 = *(unsigned int *)((char *)a1 + v8 + 32);
    if ( v9 >= a2 )
      v9 = a2;
    v4 += v9 * v10;
    a2 -= v9;
    if ( !a2 )
    {
      *a3 = v5 + 1;
      return v4;
    }
    ++v5;
  }
  return v4;
}
