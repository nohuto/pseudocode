/*
 * XREFs of MiBuildImportsForBootDrivers
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MmAcquireLoadLock
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLock
 *     RtlImageDirectoryEntryToData
 */

__int64 MiBuildImportsForBootDrivers()
{
  int v0; // ebx
  __int64 *v1; // r13
  struct _KTHREAD *Lock; // rax
  PVOID *v3; // rcx
  struct _KTHREAD *v4; // rdi
  PVOID v5; // rdx
  unsigned int v6; // esi
  PVOID *i; // rbx
  __int64 *v8; // rbx
  unsigned __int64 *v9; // r14
  unsigned int v10; // ebp
  ULONG v11; // r15d
  unsigned __int64 v12; // rdi
  __int64 *v13; // rdx
  ULONG j; // r12d
  unsigned __int64 v15; // r8
  __int64 *DataTableEntryByAddress; // rax
  __int64 v17; // r11
  _QWORD *v18; // rdx
  _QWORD *PoolMm; // rax
  __int64 v20; // rcx
  __int64 *v21; // r8
  PVOID v22; // rcx
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF
  struct _KTHREAD *v25; // [rsp+68h] [rbp+10h]
  __int64 *v26; // [rsp+70h] [rbp+18h]

  v0 = 0;
  Size = 0;
  v1 = 0LL;
  v26 = 0LL;
  Lock = MmAcquireLoadLock();
  v3 = (PVOID *)PsLoadedModuleList;
  v4 = Lock;
  v25 = Lock;
  while ( 1 )
  {
    if ( v3 == &PsLoadedModuleList )
    {
LABEL_10:
      v6 = -1073741275;
LABEL_11:
      for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
      {
        *((_DWORD *)i + 46) &= ~0x80000u;
        i[30] = 0LL;
        v22 = i[17];
        if ( v22 != (PVOID)1 && v22 != (PVOID)-2LL && ((unsigned __int8)v22 & 1) == 0 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        i[17] = (PVOID)1;
        *((_WORD *)i + 54) = 1;
      }
      goto LABEL_59;
    }
    v5 = v3[6];
    if ( PsNtosImageBase == v5 )
    {
      v1 = (__int64 *)v3;
    }
    else
    {
      if ( PsHalImageBase != v5 )
      {
        goto LABEL_7;
      }
      v26 = (__int64 *)v3;
    }
    ++v0;
LABEL_7:
    if ( v0 == 2 )
    {
      break;
    }
    v3 = (PVOID *)*v3;
  }
  v8 = (__int64 *)PsLoadedModuleList;
  v6 = 0;
  while ( v8 != (__int64 *)&PsLoadedModuleList )
  {
    v9 = (unsigned __int64 *)RtlImageDirectoryEntryToData((PVOID)v8[6], 1u, 0xCu, &Size);
    if ( v9 )
    {
      v10 = 0;
      v11 = Size >> 3;
      v12 = 0LL;
      v13 = 0LL;
      Size >>= 3;
      for ( j = 0; j < v11; ++j )
      {
        if ( !v13 || (v15 = v13[6], *v9 < v15) || *v9 >= v15 + *((unsigned int *)v13 + 16) )
        {
          DataTableEntryByAddress = MmFindDataTableEntryByAddress(*v9);
          v13 = DataTableEntryByAddress;
          if ( DataTableEntryByAddress )
          {
            if ( (DataTableEntryByAddress[23] & 0x80000) == 0
              && DataTableEntryByAddress != v1
              && DataTableEntryByAddress != v26
              && DataTableEntryByAddress != v8 )
            {
              if ( (*((_DWORD *)DataTableEntryByAddress + 46) & 0x80u) != 0
                || _bittest16((const signed __int16 *)DataTableEntryByAddress + 55, 9u) )
              {
                v4 = v25;
                v6 = -1073740608;
                goto LABEL_11;
              }
              if ( ((*((_DWORD *)v8 + 46) & 0x80u) == 0 && !_bittest16((const signed __int16 *)v8 + 55, 9u)
                 || (__int64 *)v8[31] != DataTableEntryByAddress)
                && (DataTableEntryByAddress[23] & 0x80000) == 0 )
              {
                *((_DWORD *)DataTableEntryByAddress + 46) |= 0x80000u;
                ++v10;
                DataTableEntryByAddress[30] = v12;
                v12 = (unsigned __int64)DataTableEntryByAddress;
              }
            }
          }
          else if ( v17 && (*((_DWORD *)v8 + 46) & 0x80u) == 0 && !_bittest16((const signed __int16 *)v8 + 55, 9u) )
          {
            v4 = v25;
            goto LABEL_10;
          }
        }
        ++v9;
      }
      if ( !v12 )
      {
        v8[17] = -2LL;
        goto LABEL_47;
      }
      v18 = 0LL;
      if ( v10 > 1 )
      {
        PoolMm = ExAllocatePoolMm(
                   256LL,
                   8LL * (v10 - 1) + 16,
                   1413770573LL,
                   KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
        v18 = PoolMm;
        if ( !PoolMm )
        {
          v4 = v25;
          v6 = -1073741670;
          goto LABEL_11;
        }
        *PoolMm = v10;
        v8[17] = (__int64)PoolMm;
      }
      v20 = 0LL;
      do
      {
        *(_DWORD *)(v12 + 184) &= ~0x80000u;
        ++*(_WORD *)(v12 + 108);
        v21 = *(__int64 **)(v12 + 240);
        *(_QWORD *)(v12 + 240) = 0LL;
        if ( v10 == 1 )
        {
          v8[17] = v12 | 1;
        }
        else
        {
          v18[v20 + 1] = v12;
          v20 = (unsigned int)(v20 + 1);
        }
        v12 = (unsigned __int64)v21;
      }
      while ( v21 );
    }
    else
    {
      v8[17] = -2LL;
    }
LABEL_47:
    v8 = (__int64 *)*v8;
  }
  v4 = v25;
LABEL_59:
  MmReleaseLoadLock(v4);
  return v6;
}
