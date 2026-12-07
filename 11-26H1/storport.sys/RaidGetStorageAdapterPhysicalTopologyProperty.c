/*
 * XREFs of RaidGetStorageAdapterPhysicalTopologyProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     memmove
 *     memset_0
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAllocatePool
 *     StorpLogPhysicalTopologyInfo
 */

__int64 __fastcall RaidGetStorageAdapterPhysicalTopologyProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // r15
  size_t Length; // rbp
  ULONG v9; // edi
  char *Pool; // rax
  unsigned int *v11; // r14
  int v12; // eax
  int v13; // esi
  unsigned int *v14; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // rbx
  int v19; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  *a3 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( CurrentStackLocation->Parameters.Create.Options < 8 )
  {
    return (unsigned int)-1073741585;
  }
  else if ( (unsigned int)Length < 0x38 )
  {
    if ( (unsigned int)Length < 8 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      *(_DWORD *)&MasterIrp->Type = 56;
      *(_DWORD *)(&MasterIrp->Size + 1) = 56;
      v13 = 0;
      *a3 = 8LL;
    }
  }
  else
  {
    v9 = Length + 28;
    if ( (unsigned int)Length >= 0xFFFFFFE4 )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v9, 0x72536152u, *(void **)(a1 + 8));
      v11 = (unsigned int *)Pool;
      if ( Pool )
      {
        *(_DWORD *)Pool = 28;
        *((_DWORD *)Pool + 4) = 2954240;
        *(_QWORD *)(Pool + 4) = 0x59474F4C4F504F54LL;
        *((_DWORD *)Pool + 3) = 60;
        *((_DWORD *)Pool + 6) = Length;
        *((_DWORD *)Pool + 7) = 56;
        *((_DWORD *)Pool + 8) = Length;
        v12 = RaidAdapterSendSrbIoControlSynchronously(a1, a2, (unsigned int *)Pool, v9, 0LL, 0, 64, 0);
        v13 = v12;
        if ( v12 >= 0 || (v14 = v11, v12 == -2147483643) )
        {
          v16 = v11[8];
          memset_0(MasterIrp, 0, Length);
          v17 = Length;
          if ( (unsigned int)Length >= v16 )
          {
            v17 = v16;
          }
          v18 = v17;
          memmove(MasterIrp, v11 + 7, v17);
          *(_DWORD *)&MasterIrp->Type = 56;
          v14 = v11;
          *a3 = v18;
          if ( v13 >= 0 )
          {
            v19 = *(_DWORD *)(a1 + 5408);
            if ( (v19 & 1) == 0 && *(_DWORD *)(&MasterIrp->Size + 1) <= (unsigned int)Length )
            {
              *(_DWORD *)(a1 + 5408) = v19 | 1;
              StorpLogPhysicalTopologyInfo(a1, (__int64)MasterIrp, Length);
              v14 = v11;
            }
          }
        }
        ExFreePoolWithTag(v14, 'rSaR');
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v13;
}
