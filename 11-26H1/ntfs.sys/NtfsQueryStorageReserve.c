/*
 * XREFs of NtfsQueryStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memmove
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, PIRP a2)
{
  PIRP v2; // rbx
  unsigned int v4; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PFILE_OBJECT FileObject; // rax
  char *FsContext; // r15
  _BYTE *FsContext2; // rax
  int v9; // edx
  int v10; // eax
  unsigned int Options; // ecx
  _IRP *MasterIrp; // r13
  _IRP *v13; // r14
  unsigned int Length; // edx
  unsigned int v15; // r12d
  __int64 MdlAddress_low; // r9
  unsigned int MdlAddress_high; // r10d
  PMDL *p_MdlAddress; // r10
  int i; // r9d
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // ebx
  __int64 j; // rcx
  __int64 v24; // rsi
  char v26; // [rsp+30h] [rbp-88h]
  _IRP *P; // [rsp+40h] [rbp-78h]
  unsigned int v29; // [rsp+48h] [rbp-70h]
  __int128 v30; // [rsp+58h] [rbp-60h] BYREF
  int v31; // [rsp+68h] [rbp-50h]
  char *v32; // [rsp+70h] [rbp-48h]
  PIRP v33; // [rsp+78h] [rbp-40h]
  PMDL *v34; // [rsp+80h] [rbp-38h]

  v2 = a2;
  v33 = a2;
  v30 = 0LL;
  v31 = 0;
  P = 0LL;
  v26 = 0;
  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (char *)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    FsContext = (char *)*((_QWORD *)FsContext + 24);
    v32 = FsContext;
    v9 = *((_DWORD *)FsContext + 1);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_66;
    }
    v10 = (unsigned __int8)FsContext2[88];
  }
  else
  {
    v32 = 0LL;
    v10 = 1;
  }
  if ( v10 != 6 && (unsigned int)(v10 - 2) > 2 )
  {
LABEL_66:
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x450450u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450451u);
    }
    return v4;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = v2->AssociatedIrp.MasterIrp;
  v13 = MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v29 = Length;
  if ( Options && Options < 4 || Length < 4 )
  {
    v4 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_54;
    }
    v21 = 4523113;
    goto LABEL_41;
  }
  if ( !Options )
  {
    *(_QWORD *)&v30 = 1LL;
    *((_QWORD *)&v30 + 1) = 16LL;
    Options = 16;
    v13 = (_IRP *)&v30;
  }
  if ( !*(_DWORD *)&v13->Type )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_54;
    }
    v21 = 4523138;
    goto LABEL_41;
  }
  if ( *(_DWORD *)&v13->Type != 1 )
  {
    v4 = -1073741637;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_54;
    }
    v21 = 4523144;
    goto LABEL_41;
  }
  if ( Options < 0x10 || (v15 = 8, Length < 8) )
  {
    v4 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_54;
    }
    v21 = 4523155;
    goto LABEL_41;
  }
  MdlAddress_low = LODWORD(v13->MdlAddress);
  if ( MdlAddress_low != ((MdlAddress_low + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)MdlAddress_low < 0x10
    || (unsigned int)MdlAddress_low > Options
    || (MdlAddress_high = HIDWORD(v13->MdlAddress), MdlAddress_high > (Options - (unsigned int)MdlAddress_low) >> 2)
    || (Length - 8) / 0x18uLL < (MdlAddress_high != 0)
    || MdlAddress_high > 0xF )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_54;
    }
    v21 = 4523166;
    goto LABEL_41;
  }
  if ( v13 != (_IRP *)&v30 )
  {
    v22 = MdlAddress_low + 4 * MdlAddress_high;
    P = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 'rStN');
    memmove(P, v13, v22);
    v13 = P;
    v2 = v33;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(FsContext + 10688), 1u);
  v26 = 1;
  if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
  {
    *(_QWORD *)&MasterIrp->Type = *(unsigned int *)&v13->Type;
    if ( *((_QWORD *)FsContext + 1363) )
    {
      p_MdlAddress = &MasterIrp->MdlAddress;
      v34 = &MasterIrp->MdlAddress;
      for ( i = 1; i <= 15; ++i )
      {
        if ( *(_QWORD *)&FsContext[8 * i + 10904] )
        {
          v20 = HIDWORD(v13->MdlAddress);
          if ( v20 )
          {
            for ( j = 0LL; (unsigned int)j < v20; j = (unsigned int)(j + 1) )
            {
              if ( *(&v13->Flags + j) == i )
              {
                goto LABEL_29;
              }
            }
          }
          else
          {
LABEL_29:
            ++*(_DWORD *)(&MasterIrp->Size + 1);
            if ( v29 - v15 < 0x18 )
            {
              if ( v4 != -2147483643 )
              {
                v4 = -2147483643;
              }
            }
            else
            {
              *(_DWORD *)p_MdlAddress = i;
              *((_DWORD *)p_MdlAddress + 1) = *(_DWORD *)(*(_QWORD *)&FsContext[8 * i + 10904] + 4LL);
              p_MdlAddress[1] = (PMDL)((unsigned __int64)*(unsigned int *)(*(_QWORD *)&FsContext[8 * i + 10904] + 8LL) << FsContext[488]);
              p_MdlAddress[2] = (PMDL)((unsigned __int64)**(unsigned int **)&FsContext[8 * i + 11032] << FsContext[488]);
              p_MdlAddress += 3;
              v34 = p_MdlAddress;
              v15 += 24;
            }
          }
        }
      }
    }
    v2->IoStatus.Information = v15;
    goto LABEL_54;
  }
  v4 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    v21 = 4523194;
LABEL_41:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v21);
  }
LABEL_54:
  if ( v26 )
  {
    ExReleaseResourceLite((PERESOURCE)(FsContext + 10688));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsTelemetryGuard(0x1000u);
  if ( NtfsStatusDebugFlags && v4 && v4 - 298 > 1 && v4 + 2147483643 > 1 )
  {
    v24 = a1;
    NtfsStatusTraceAndDebugInternal(a1, v4, 0x450513u);
  }
  else
  {
    v24 = a1;
  }
  NtfsExtendedCompleteRequestInternal(v24, (__int64)v2, v4, v2 != 0LL, (v4 & 0x80000000) == 0);
  return v4;
}
