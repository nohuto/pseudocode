/*
 * XREFs of RaBuildQueryProtocolSpecificPropertyBufferForMiniport
 * Callers:
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildQueryProtocolSpecificPropertyBufferForMiniport(
        _QWORD *a1,
        _IRP *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v4; // r14
  int v5; // edi
  _IRP *MasterIrp; // r11
  char *v7; // r10
  unsigned int v8; // esi
  __int64 v9; // r13
  char v10; // bp
  _IRP *p_MdlAddress; // r15
  unsigned int v12; // r8d
  int IrpCount; // r12d
  unsigned int v14; // edx
  unsigned int v15; // ebx
  char *Pool; // rax
  int v17; // eax
  unsigned int v19; // eax
  int SystemBuffer_high; // [rsp+60h] [rbp+8h]

  v4 = a1[8];
  v5 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v7 = 0LL;
  v8 = 0;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v9 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v9 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  if ( *(_DWORD *)&MasterIrp->Type == 49 || *(_DWORD *)&MasterIrp->Type == 50 )
  {
    v10 = 0;
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)&MasterIrp->Type - 67) >= 2 )
    {
      v15 = -1073741585;
      goto LABEL_20;
    }
    v10 = 1;
  }
  p_MdlAddress = (_IRP *)&MasterIrp->MdlAddress;
  if ( !v10 )
  {
    p_MdlAddress = a2->AssociatedIrp.MasterIrp;
  }
  v12 = v10 != 0 ? 104 : 80;
  IrpCount = p_MdlAddress->AssociatedIrp.IrpCount;
  SystemBuffer_high = HIDWORD(p_MdlAddress->AssociatedIrp.SystemBuffer);
  v14 = v12 + SystemBuffer_high;
  if ( !IrpCount )
  {
    v8 = v12 + SystemBuffer_high;
    if ( v14 >= v12 )
    {
      goto LABEL_12;
    }
    goto LABEL_22;
  }
  v19 = IrpCount - (v10 != 0 ? 64 : 40);
  if ( v14 < v12 )
  {
    goto LABEL_23;
  }
  v8 = v14 + v19;
  if ( v14 + v19 < v19 )
  {
LABEL_22:
    v8 = -1;
LABEL_23:
    v15 = -1073741675;
    goto LABEL_20;
  }
LABEL_12:
  v15 = 0;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v8, 0x72536152u, a1);
  v7 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 2954240;
    *(_QWORD *)(Pool + 4) = 0x4C4F434F544F5250LL;
    if ( v4 )
    {
      v17 = *(_DWORD *)(v4 + 1392);
    }
    else
    {
      v17 = *(_DWORD *)(v9 + 4188);
    }
    *((_DWORD *)v7 + 3) = v17;
    *((_DWORD *)v7 + 6) = v8 - 28;
    *((_DWORD *)v7 + 7) = v10 != 0 ? 1 : 48;
    *((_DWORD *)v7 + 8) = v10 != 0 ? 72 : 48;
    *((_DWORD *)v7 + 9) = p_MdlAddress->MdlAddress;
    *((_DWORD *)v7 + 10) = HIDWORD(p_MdlAddress->MdlAddress);
    *((_DWORD *)v7 + 11) = p_MdlAddress->Flags;
    *((_DWORD *)v7 + 12) = *(&p_MdlAddress->Flags + 1);
    *((_DWORD *)v7 + 16) = HIDWORD(p_MdlAddress->ThreadListEntry.Flink);
    *((_DWORD *)v7 + 17) = p_MdlAddress->ThreadListEntry.Blink;
    *((_DWORD *)v7 + 18) = HIDWORD(p_MdlAddress->ThreadListEntry.Blink);
    if ( v10 )
    {
      *((_DWORD *)v7 + 19) = p_MdlAddress->IoStatus.Status;
      *((_DWORD *)v7 + 20) = HIDWORD(p_MdlAddress->IoStatus.Pointer);
      *(_OWORD *)(v7 + 84) = 0LL;
    }
    if ( IrpCount )
    {
      v5 = v10 != 0 ? 68 : 44;
    }
    *((_DWORD *)v7 + 13) = v5;
    *((_DWORD *)v7 + 14) = SystemBuffer_high;
  }
  else
  {
    v15 = -1073741670;
  }
LABEL_20:
  *a3 = v7;
  *a4 = v8;
  return v15;
}
