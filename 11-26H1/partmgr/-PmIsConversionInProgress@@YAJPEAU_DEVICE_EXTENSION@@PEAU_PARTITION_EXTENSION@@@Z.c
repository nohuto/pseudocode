/*
 * XREFs of ?PmIsConversionInProgress@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400226B4
 * Callers:
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmIsConversionInProgress(PDEVICE_OBJECT *a1, struct _PARTITION_EXTENSION *a2)
{
  _OWORD *Pool2; // rdi
  int v5; // ebx
  _DWORD *v6; // rsi
  int v7; // eax
  unsigned int v8; // edx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // eax

  Pool2 = (_OWORD *)ExAllocatePool2(258LL, 48LL, 1112108368LL);
  if ( Pool2 )
  {
    v6 = (_DWORD *)ExAllocatePool2(258LL, 56LL, 1112108368LL);
    if ( v6 )
    {
      v7 = 28;
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[2] = 0LL;
      *(_DWORD *)Pool2 = 28;
      *((_DWORD *)Pool2 + 1) = -2147483620;
      v8 = *((_DWORD *)Pool2 + 6);
      if ( v8 )
      {
        v10 = v8 + *((_DWORD *)Pool2 + 5);
      }
      else
      {
        v9 = *((_DWORD *)Pool2 + 4);
        if ( v9 )
          v7 = v9 + *((_DWORD *)Pool2 + 3);
        v10 = (v7 + 7) & 0xFFFFFFF8;
      }
      if ( (unsigned int)(48 - v10) >= 0x10 )
      {
        v11 = *((_QWORD *)a2 + 23);
        v12 = *((_QWORD *)a2 + 22);
        if ( *((_DWORD *)Pool2 + 5) )
          v10 = *((unsigned int *)Pool2 + 5);
        else
          *((_DWORD *)Pool2 + 5) = v10;
        v13 = (char *)Pool2 + v10;
        v14 = 2LL * (v8 >> 4);
        *(_QWORD *)&v13[8 * v14] = v12;
        *(_QWORD *)&v13[8 * v14 + 8] = v11;
        *((_DWORD *)Pool2 + 6) += 16;
      }
      v5 = PmSendDeviceControl(a1[2], 0x2D9404u, Pool2, 0x30u, v6, 0x38u, 0);
      if ( v5 >= 0 )
      {
        if ( v6[1] != -2147483620
          || (v15 = (unsigned int)v6[7], (unsigned int)v15 < 0x24)
          || (unsigned int)v15 > 0x38
          || (v15 & 3) != 0
          || (v16 = v6[8], v16 < 0x14)
          || v16 > 56 - (int)v15 )
        {
          v5 = -1073739509;
        }
        else
        {
          *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)((char *)v6 + v15 + 4);
        }
      }
      ExFreePoolWithTag(v6, 0);
    }
    else
    {
      v5 = -1073741670;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}
