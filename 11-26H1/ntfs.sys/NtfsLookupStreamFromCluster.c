/*
 * XREFs of NtfsLookupStreamFromCluster
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned int *v5; // r14
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // rbx
  const signed __int16 *FsContext2; // rcx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r8d
  unsigned __int64 Options; // rdx
  _IRP *MasterIrp; // r15
  __int64 v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  int v19; // ebx
  __int64 *i; // r12
  unsigned int v21; // edx
  ULONG v22; // ecx
  ULONG_PTR MdlAddress_low; // rax
  _QWORD *v24; // r14
  __int64 v25; // rcx
  void *v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  int v30; // r9d
  __int64 v31; // rcx
  unsigned __int16 v32; // ax
  __int128 v33; // [rsp+60h] [rbp-38h] BYREF
  __int128 v34; // [rsp+70h] [rbp-28h]

  v33 = 0LL;
  v34 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (const signed __int16 *)FileObject->FsContext2;
    v9 = FsContext[24];
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_10;
    }
    v11 = *((unsigned __int8 *)FsContext2 + 88);
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v11 = 1;
  }
  if ( v11 != 4 )
  {
LABEL_10:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125978u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v12 = 1202553;
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
    return 3221225485LL;
  }
  if ( FsContext2 && _bittest16(FsContext2 + 52, 9u) )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( (unsigned int)Options < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125999u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1202586;
      goto LABEL_84;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 0xC )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12599Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1202592;
      goto LABEL_84;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_DWORD *)&MasterIrp->Type )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1259ACu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1202605;
      goto LABEL_84;
    }
    v15 = (unsigned int)(*(_DWORD *)(&MasterIrp->Size + 1) - 1);
    if ( (unsigned int)v15 > 0x1FFFFFFB || Options < 8 * v15 + 16 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1259BEu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1202623;
      goto LABEL_84;
    }
    NtfsAcquireSharedVcb(a1, v9, 1);
    v16 = 0;
    v17 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v17 )
    {
      while ( 1 )
      {
        v18 = *((_QWORD *)&MasterIrp->MdlAddress + v16);
        if ( v18 < 0 || v18 >= *(_QWORD *)(v9 + 296) )
        {
          break;
        }
        if ( ++v16 >= v17 )
        {
          goto LABEL_37;
        }
      }
      NtfsReleaseVcb(a1, v9);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1259CDu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1202638;
      goto LABEL_84;
    }
LABEL_37:
    NtfsReleaseVcb(a1, v9);
    *((_QWORD *)&v34 + 1) = MasterIrp;
    *(_QWORD *)&v34 = (char *)&v33 + 8;
    *((_QWORD *)&v33 + 1) = (char *)&v33 + 8;
    v19 = NtfsIterateMft(
            a1,
            v9,
            (__int64 *)&v33,
            1,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsLookupLcnWorker,
            (__int64)&v33);
    if ( v19 == -1073741807 )
    {
      v19 = 0;
    }
    if ( v19 >= 0 )
    {
      if ( *((__int128 **)&v33 + 1) == (__int128 *)((char *)&v33 + 8) )
      {
        v19 = -1073741809;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x1259FAu);
        }
      }
      else
      {
        memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
        *(_QWORD *)&MasterIrp->Type = 16LL;
        LODWORD(MasterIrp->MdlAddress) = 16;
        a2->IoStatus.Information = 16LL;
        for ( i = (__int64 *)*((_QWORD *)&v33 + 1); i != (__int64 *)((char *)&v33 + 8); i = (__int64 *)*i )
        {
          v21 = (*((unsigned __int16 *)i + 16) + 39) & 0xFFFFFFF8;
          ++*(_DWORD *)(&MasterIrp->Size + 1);
          v22 = v21 + LODWORD(MasterIrp->MdlAddress);
          LODWORD(MasterIrp->MdlAddress) = v22;
          if ( v22 <= CurrentStackLocation->Parameters.Read.Length )
          {
            if ( v5 )
            {
              v5 = (unsigned int *)((char *)v5 + *v5);
            }
            else
            {
              v5 = (unsigned int *)((char *)MasterIrp + *(unsigned int *)&MasterIrp->Type);
            }
            *v5 = v21;
            v5[1] = *((_DWORD *)i + 6);
            *((_QWORD *)v5 + 1) = 0LL;
            *((_QWORD *)v5 + 2) = i[2];
            memmove(v5 + 6, (const void *)i[5], *((unsigned __int16 *)i + 16));
            *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)i + 16) >> 1) + 12) = 0;
          }
        }
        if ( v5 )
        {
          *v5 = 0;
        }
        MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
        if ( (unsigned int)MdlAddress_low > CurrentStackLocation->Parameters.Read.Length )
        {
          v19 = -2147483643;
          MdlAddress_low = CurrentStackLocation->Parameters.Read.Length;
        }
        a2->IoStatus.Information = MdlAddress_low;
      }
    }
    v24 = (_QWORD *)*((_QWORD *)&v33 + 1);
    if ( *((__int128 **)&v33 + 1) != (__int128 *)((char *)&v33 + 8) )
    {
      v25 = *((_QWORD *)&v33 + 1);
      do
      {
        v26 = *(void **)(v25 + 40);
        if ( v26 )
        {
          ExFreePoolWithTag(v26, 0);
        }
        v27 = *v24;
        v28 = (_QWORD *)v24[1];
        if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v28 != v24 )
        {
          __fastfail(3u);
        }
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
        ExFreePoolWithTag(v24, 0);
        v24 = (_QWORD *)*((_QWORD *)&v33 + 1);
        v25 = *((_QWORD *)&v33 + 1);
      }
      while ( *((__int128 **)&v33 + 1) != (__int128 *)((char *)&v33 + 8) );
    }
    if ( NtfsStatusDebugFlags
      && v19
      && v19 != 294
      && (unsigned int)(v19 - 298) > 1
      && (unsigned int)v19 < 0xFFFFFFED
      && v19 != -1073741802
      && (unsigned int)(v19 + 2147483643) > 1
      && v19 != 259
      && v19 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v19, 0x125A64u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v19, a2 != 0LL, v19 >= 0);
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v30 = *((unsigned __int16 *)FsContext2 + 52);
      }
      else
      {
        v30 = 0;
      }
      v31 = *(_QWORD *)(v9 + 248);
      v32 = *(_WORD *)(v31 + 6);
      if ( v32 > 0x40u || (v32 & 1) != 0 )
      {
        v32 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v31 + 32,
        &fsctrl_c22914,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v32 >> 1,
        v31 + 32,
        v30);
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12598Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12598Eu);
    }
  }
  return (unsigned int)v19;
}
