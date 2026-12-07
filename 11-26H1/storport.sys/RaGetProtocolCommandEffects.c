/*
 * XREFs of RaGetProtocolCommandEffects
 * Callers:
 *     RaAdapterProtocolCommandIoctl
 *     RaUnitProtocolCommandIoctl
 * Callees:
 *     memmove
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAllocatePool
 */

__int64 __fastcall RaGetProtocolCommandEffects(_QWORD *a1, _IRP *a2, _BYTE *a3, _BYTE *a4)
{
  __int64 v4; // rsi
  unsigned int v5; // ebx
  _IRP *MasterIrp; // rdi
  char *v7; // r14
  __int64 v11; // rbp
  bool v12; // zf
  int Information; // eax
  bool v14; // cf
  char *Pool; // rax
  int v16; // eax
  void *v17; // rcx
  char *v18; // r15
  PVOID v19; // rax
  void *v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // ecx

  v4 = a1[8];
  v5 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v7 = 0LL;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v11 = a1[8];
    v4 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    if ( *(_DWORD *)v4 != 1094997074 )
    {
      return (unsigned int)-1073741811;
    }
    v11 = 0LL;
  }
  v12 = LODWORD(MasterIrp->MdlAddress) == 3;
  *a3 = 0;
  *a4 = 0;
  if ( v12 )
  {
    Information = MasterIrp->IoStatus.Information;
    if ( Information == 1 )
    {
      v14 = (unsigned __int8)LODWORD(MasterIrp->UserEvent) < 0xC0u;
    }
    else
    {
      if ( Information != 2 )
      {
        goto LABEL_12;
      }
      v14 = (unsigned __int8)LODWORD(MasterIrp->UserEvent) < 0x80u;
    }
    if ( v14 )
    {
      return v5;
    }
LABEL_12:
    if ( (*(_BYTE *)(v4 + 108) & 0x20) == 0 )
    {
      goto LABEL_26;
    }
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1050uLL, 0x72536152u, a1);
    v7 = Pool;
    if ( !Pool )
    {
      MasterIrp->Flags = 7;
      return (unsigned int)-1073741670;
    }
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 2954240;
    *(_QWORD *)(Pool + 4) = 0x4C4F434F544F5250LL;
    if ( v11 )
    {
      v16 = *(_DWORD *)(v11 + 1392);
    }
    else
    {
      v16 = *(_DWORD *)(v4 + 4188);
    }
    *((_DWORD *)v7 + 3) = v16;
    *((_DWORD *)v7 + 6) = 4148;
    *((_DWORD *)v7 + 7) = 48;
    *((_DWORD *)v7 + 8) = 48;
    *((_DWORD *)v7 + 9) = 3;
    *((_DWORD *)v7 + 10) = 2;
    *(_QWORD *)(v7 + 44) = 5LL;
    *((_DWORD *)v7 + 13) = 44;
    *((_DWORD *)v7 + 14) = 4096;
    v5 = RaidAdapterSendSrbIoControlSynchronously(v4, a2, (unsigned int *)v7, 0x1050u, 0LL, 0, 64, 0);
    if ( (v5 & 0x80000000) == 0 )
    {
      v17 = *(void **)(v4 + 5448);
      v18 = &v7[*((unsigned int *)v7 + 13) + 36];
      if ( !v17 )
      {
        v19 = RaidAllocatePool(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x1000uLL, 0x45436152u, *(void **)(v4 + 8));
        v20 = v19;
        if ( !v19 )
        {
          MasterIrp->Flags = 7;
          v5 = -1073741670;
          goto LABEL_40;
        }
        memmove(v19, v18, 0x1000uLL);
        if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 5448), (signed __int64)v20, 0LL) )
        {
          goto LABEL_25;
        }
        ExFreePoolWithTag(v20, 'ECaR');
        v17 = *(void **)(v4 + 5448);
      }
      memmove(v17, v18, 0x1000uLL);
    }
LABEL_25:
    *(_BYTE *)(v4 + 108) &= ~0x20u;
LABEL_26:
    v21 = *(_QWORD *)(v4 + 5448);
    if ( v21 )
    {
      v22 = 4LL * (unsigned __int8)LODWORD(MasterIrp->UserEvent);
      if ( LODWORD(MasterIrp->IoStatus.Information) != 1 )
      {
        v22 += 1024LL;
      }
      v23 = *(_DWORD *)(v21 + v22);
      if ( (v23 & 1) != 0 )
      {
        if ( (v23 & 0x18) != 0 || (v23 & 0x70000) == 0x20000 )
        {
          *a3 = 1;
        }
        else if ( (v23 & 4) != 0 || (v23 & 0x70000) == 0x10000 )
        {
          *a4 = 1;
        }
LABEL_39:
        if ( !v7 )
        {
          return v5;
        }
LABEL_40:
        ExFreePoolWithTag(v7, 'rSaR');
        return v5;
      }
    }
    else if ( (unsigned __int8)LODWORD(MasterIrp->UserEvent) == 0x80 )
    {
      v5 = 0;
      goto LABEL_39;
    }
    MasterIrp->Flags = 3;
    v5 = -1073741808;
    goto LABEL_39;
  }
  return (unsigned int)-1056964602;
}
