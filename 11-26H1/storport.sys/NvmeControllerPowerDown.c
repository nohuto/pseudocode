/*
 * XREFs of NvmeControllerPowerDown
 * Callers:
 *     NvmeAdapterStopOnPowerdown
 *     NvmeAdapterStorMQPowerDownDeviceNextStep
 * Callees:
 *     NvmeControllerIoQueuesDeletion
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetHostMemoryBuffer
 *     NvmeControllerSetStorMQProperty
 *     StorDelayExecution
 */

__int64 __fastcall NvmeControllerPowerDown(__int64 a1)
{
  char v1; // r14
  int v2; // edi
  unsigned int *v4; // rdx
  _BYTE *v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // esi
  unsigned int v8; // edx
  int v9; // ecx
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  int v13; // eax
  signed __int32 v15[8]; // [rsp+0h] [rbp-58h] BYREF
  size_t Size; // [rsp+30h] [rbp-28h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 1728);
  v2 = 0;
  v17 = 0;
  v18 = 0;
  v4 = *(unsigned int **)(a1 + 1200);
  *(_QWORD *)(a1 + 968) |= 0x4000000uLL;
  if ( v4 )
  {
    LODWORD(Size) = v4[1];
    NvmeControllerSetHostMemoryBuffer((_SLIST_HEADER *)a1, 0, 0, 0, *v4, v4 + 2, Size);
  }
  v5 = *(_BYTE **)(a1 + 1208);
  if ( v5 && (*v5 & 3) == 3 )
  {
    *v5 |= 4u;
  }
  v6 = *(_QWORD *)(a1 + 1048);
  v7 = *(_DWORD *)(*(_QWORD *)(a1 + 592) + 88LL) != 0 ? 64 : 500;
  if ( v6 )
  {
    v8 = *(unsigned __int8 *)(v6 + 15);
    if ( (_BYTE)v8 )
    {
      v9 = 64;
      if ( v8 >= 0x40 )
      {
        v9 = *(unsigned __int8 *)(v6 + 15);
      }
      v7 = 100 * v9;
    }
  }
  *(_QWORD *)(a1 + 968) |= 4uLL;
  *(_QWORD *)(a1 + 968) &= ~1uLL;
  v10 = NvmeControllerIoQueuesDeletion(a1);
  if ( v1 == 1 )
  {
    NvmeControllerQueryStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v17);
    v11 = v17;
  }
  else
  {
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL);
  }
  v12 = v11 & 0xFFFF3FFF | 0x4000;
  v17 = v12;
  if ( v1 == 1 )
  {
    NvmeControllerSetStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v17);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL) = v12;
    _InterlockedOr(v15, 0);
  }
  if ( v7 )
  {
    while ( 1 )
    {
      if ( v1 == 1 )
      {
        NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v18);
        LOBYTE(v13) = v18;
      }
      else
      {
        v13 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 28LL);
        v18 = v13;
      }
      if ( (v13 & 0xC) == 8 )
      {
        break;
      }
      StorDelayExecution(0x2710u);
      if ( ++v2 >= v7 )
      {
        goto LABEL_23;
      }
    }
  }
  else
  {
LABEL_23:
    v10 = -2147483631;
    *(_QWORD *)(a1 + 968) |= 0x200000uLL;
  }
  *(_QWORD *)(a1 + 968) &= ~0x4000000uLL;
  return v10;
}
