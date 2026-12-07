/*
 * XREFs of NtfsSendFileTypeNotification
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 */

__int64 __fastcall NtfsSendFileTypeNotification(_QWORD *a1, _IRP *a2)
{
  _OWORD *PoolWithTag; // r15
  char v5; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rcx
  __int64 *FsContext; // rsi
  _BYTE *FsContext2; // rcx
  __int64 v10; // r9
  int v11; // r8d
  int v12; // eax
  _IRP *MasterIrp; // rbx
  int v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  int v17; // r9d
  signed int v18; // eax
  unsigned int v20; // r8d

  PoolWithTag = 0LL;
  v5 = 0;
  if ( !a2->RequestorMode )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    FileObject = CurrentStackLocation->FileObject;
    FsContext = (__int64 *)FileObject->FsContext;
    if ( FsContext )
    {
      FsContext2 = FileObject->FsContext2;
      v10 = FsContext[23];
      v11 = *(_DWORD *)(FsContext[24] + 4);
      if ( (v11 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0) )
      {
        NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
      }
      if ( FsContext2 )
      {
        v12 = (unsigned __int8)FsContext2[88];
      }
      else
      {
        v12 = 5;
      }
    }
    else
    {
      FsContext2 = 0LL;
      v10 = 0LL;
      v12 = 1;
    }
    if ( v12 == 2 && (*(_DWORD *)(v10 + 4) & 4) != 0 )
    {
      if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_45;
        }
        v16 = 1207933;
      }
      else
      {
        if ( CurrentStackLocation->Parameters.Create.Options < 0x18 || CurrentStackLocation->Parameters.Read.Length )
        {
          v15 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1207944;
            goto LABEL_18;
          }
          goto LABEL_45;
        }
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        v14 = *(_DWORD *)&MasterIrp->Type & 2;
        if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 && v14 )
        {
          v15 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1207957;
            goto LABEL_18;
          }
LABEL_45:
          if ( PoolWithTag )
          {
            if ( !v5 )
            {
              NtfsAcquireExclusiveScbEx(a1, (__int64)FsContext, 0);
              v5 = 1;
            }
            if ( (_OWORD *)FsContext[78] == PoolWithTag )
            {
              FsContext[78] = 0LL;
            }
          }
          if ( v5 )
          {
            NtfsReleaseFcbEx((__int64)a1, FsContext[23], 0);
          }
          if ( PoolWithTag )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
          }
          if ( NtfsStatusDebugFlags
            && v15
            && v15 != 294
            && v15 - 298 > 1
            && v15 < 0xFFFFFFED
            && v15 != -1073741608
            && v15 != -1073741802
            && v15 != -1073741807
            && v15 + 2147483643 > 1
            && v15 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v15, 0x126F42u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v15, a2 != 0LL, (v15 & 0x80000000) == 0);
          if ( NtfsStatusDebugFlags
            && v15
            && v15 != 294
            && v15 - 298 > 1
            && v15 < 0xFFFFFFED
            && v15 != -1073741608
            && v15 != -1073741802
            && v15 != -1073741807
            && v15 + 2147483643 > 1
            && v15 != 259 )
          {
            v20 = 1208131;
LABEL_73:
            NtfsStatusTraceAndDebugInternal(0LL, v15, v20);
            return v15;
          }
          return v15;
        }
        if ( *(_DWORD *)(&MasterIrp->Size + 1) != 1 )
        {
          v15 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1207967;
            goto LABEL_18;
          }
          goto LABEL_45;
        }
        if ( !v14 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'fFtN');
          *PoolWithTag = *(_OWORD *)&MasterIrp->MdlAddress;
          NtfsAcquireExclusiveScbEx(a1, (__int64)FsContext, 0);
          v5 = 1;
          if ( FsContext[78] )
          {
            v15 = -1073741404;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_45;
            }
            v16 = 1208027;
            goto LABEL_18;
          }
          FsContext[78] = (__int64)PoolWithTag;
          NtfsPreloadAllocationInternal(
            (__int64)a1,
            (__int64)FsContext,
            0,
            0LL,
            (FsContext[3] + *(unsigned int *)(FsContext[24] + 480)) >> *(_BYTE *)(FsContext[24] + 488),
            0LL);
          v17 = (*(_DWORD *)&MasterIrp->Type & 1) != 0;
          if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
          {
            v17 |= 2u;
          }
          v18 = NtfsTagFileForStorageNotification((__int64)a1, a2, FsContext, v17, FsContext[3]);
          v15 = v18;
          if ( v18 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v18 < 0xFFFFFFED
              && v18 != -1073741802
              && v18 != -1073741807
              && (unsigned int)(v18 + 2147483643) > 1
              && v18 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, v18, 0x126F0Bu);
            }
            NtfsRaiseStatusInternal((__int64)a1, v15, 0, 0, 1208075LL);
          }
          PoolWithTag = 0LL;
          goto LABEL_45;
        }
        v15 = -1073741637;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_45;
        }
        v16 = 1207982;
      }
    }
    else
    {
      v15 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_45;
      }
      v16 = 1207921;
    }
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
    goto LABEL_45;
  }
  v15 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x126E54u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v20 = 1207893;
    goto LABEL_73;
  }
  return v15;
}
