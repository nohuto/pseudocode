/*
 * XREFs of ?PartitionIoctlBandmgmt@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400280BC
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002930 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400028B8 (-PartitionPassThrough@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005258 (-PartitionLength@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 *     ?PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z @ 0x140005CEC (-PartitionOffset@@YA_KPEAU_PARTITION_EXTENSION@@E@Z.c)
 */

__int64 __fastcall PartitionIoctlBandmgmt(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned __int64 *v3; // r14
  __int64 v4; // rdx
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rax
  _DWORD *v9; // rbp
  _QWORD *v10; // rbx
  unsigned int v11; // ecx
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // r11
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rax
  __int64 v18; // r10

  v3 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v6 = *((_QWORD *)a2 + 3);
  v7 = 16LL;
  if ( *(_DWORD *)(v4 + 24) == 2954380 )
  {
    v3 = (unsigned __int64 *)(v6 + 24);
    goto LABEL_12;
  }
  v8 = 4LL;
  switch ( *(_DWORD *)(v4 + 24) )
  {
    case 0x2D149C:
    case 0x2DD494:
      v11 = 24;
      v7 = 8LL;
      break;
    case 0x2DD498:
      v11 = 40;
      v8 = 12LL;
      break;
    case 0x2DD4A0:
      v7 = 8LL;
LABEL_13:
      v11 = 32;
      break;
    case 0x2DD4A8:
LABEL_12:
      v8 = 12LL;
      goto LABEL_13;
    default:
      v9 = 0LL;
      v10 = 0LL;
      goto LABEL_17;
  }
  if ( *(_DWORD *)(v4 + 16) < v11 )
  {
    v12 = -1073741820;
LABEL_24:
    *((_DWORD *)a2 + 12) = v12;
    IofCompleteRequest(a2, 0);
    return v12;
  }
  v10 = (_QWORD *)(v7 + v6);
  v9 = (_DWORD *)(v8 + v6);
LABEL_17:
  v13 = *((_QWORD *)a1 + 8);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v13 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( PartitionOffset((struct _PARTITION_EXTENSION *)v13, 1) != *(_QWORD *)(v13 + 176) )
  {
    v12 = -1073741637;
LABEL_23:
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v13 + 24) + 56LL), 0);
    goto LABEL_24;
  }
  v14 = 0x7FFFFFFFFFFFFFFFLL;
  if ( *v9 == -1 && *v10 != 0x7FFFFFFFFFFFFFFFLL )
  {
    v15 = PartitionLength((struct _PARTITION_EXTENSION *)v13, 1);
    if ( v16 >= v15 )
    {
      v12 = -1073741811;
      goto LABEL_23;
    }
    v17 = PartitionOffset((struct _PARTITION_EXTENSION *)v13, 1);
    *v10 = v18 + v17;
  }
  if ( v3 && *v3 == v14 )
    *v3 = PartitionLength((struct _PARTITION_EXTENSION *)v13, 1);
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v13 + 24) + 56LL), 0);
  return (unsigned int)PartitionPassThrough(a1, a2);
}
