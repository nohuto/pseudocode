/*
 * XREFs of NtfsCompleteMdl
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 * Callees:
 *     McTemplateU0q_EtwWriteTransfer
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsReleasePagingResourcePriv
 *     TxfDeleteTxfVscb
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfVscb
 *     TxfLogPriorToWrite
 *     TxfMdlExceptionFilter
 */

__int64 __fastcall NtfsCompleteMdl(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r12
  int v4; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT v6; // r14
  int v7; // r8d
  unsigned int v8; // r15d
  __int64 FsContext; // rsi
  PMDL MdlAddress; // rax
  __int64 QuadPart; // rcx
  __int64 v12; // rdi
  BOOLEAN v13; // r14
  __int64 v14; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // r15
  __int64 v20; // r14
  __int64 v21; // r14
  char v22; // al
  __int64 v23; // r12
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rcx
  PMDL *p_MdlAddress; // rdi
  int v29; // [rsp+50h] [rbp-B8h]
  int v30; // [rsp+54h] [rbp-B4h]
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+68h] [rbp-A0h]
  __int64 v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h]
  __int64 v36; // [rsp+88h] [rbp-80h]
  signed __int64 v37; // [rsp+90h] [rbp-78h]
  _IO_STACK_LOCATION *v38; // [rsp+98h] [rbp-70h]
  PFILE_OBJECT v39; // [rsp+A0h] [rbp-68h]
  _IO_STACK_LOCATION *v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h]
  __int64 v42; // [rsp+B8h] [rbp-50h]
  _IRP *v43; // [rsp+C0h] [rbp-48h]
  _IRP *v44; // [rsp+C8h] [rbp-40h]
  char v46; // [rsp+120h] [rbp+18h] BYREF
  PFILE_OBJECT FileObject; // [rsp+128h] [rbp+20h]

  v2 = a2;
  v43 = a2;
  v44 = a2;
  v31 = 0LL;
  v4 = 0;
  v30 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v38 = CurrentStackLocation;
  v6 = CurrentStackLocation->FileObject;
  FileObject = v6;
  v39 = v6;
  v7 = *(unsigned __int8 *)(a1 + 32);
  if ( v7 == 3 )
  {
    p_MdlAddress = &v2->MdlAddress;
    CcMdlReadComplete(v6, v2->MdlAddress);
  }
  else
  {
    if ( v7 != 4 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
      {
        McTemplateU0q_EtwWriteTransfer((unsigned int)(v7 - 3), &cachesup_c1885, v7);
      }
      KeBugCheckEx(0x24u, 0xAC00050762uLL, *(unsigned __int8 *)(a1 + 32), 0LL, 0LL);
    }
    v8 = 0;
    v32 = 0;
    v46 = 0;
    v36 = 0LL;
    v40 = CurrentStackLocation;
    FsContext = (__int64)v6->FsContext;
    v41 = FsContext;
    if ( *(_QWORD *)(FsContext + 16) )
    {
      MdlAddress = v2->MdlAddress;
      QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
      v34 = QuadPart;
      v42 = QuadPart;
      while ( MdlAddress )
      {
        v8 += MdlAddress->ByteCount;
        v32 = v8;
        MdlAddress = MdlAddress->Next;
      }
      v37 = (QuadPart + v8 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
      if ( *(_BYTE *)(FsContext + 460) )
      {
        v12 = 0LL;
        v13 = 0;
        if ( *(_WORD *)FsContext == 1794 )
        {
          v12 = FsContext;
        }
        else if ( *(_QWORD *)(FsContext + 16) )
        {
          v12 = *(_QWORD *)(FsContext + 184);
        }
        do
        {
          if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0
            || a1
            && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0)
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2160LL)) )
          {
            if ( v13 )
            {
              break;
            }
          }
          else
          {
            if ( v13 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
        }
        while ( v13 );
        v6 = FileObject;
      }
      else
      {
        NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
        if ( *(_BYTE *)(FsContext + 460) )
        {
          NtfsReleasePagingResourcePriv(v25, FsContext);
          NtfsAcquirePagingResourceExclusive(a1, FsContext, 1u);
        }
      }
      v14 = *(_QWORD *)(FsContext + 528);
      if ( v14 )
      {
        if ( *(_DWORD *)(FsContext + 256) == 128 )
        {
          SectionObjectPointer = v6->SectionObjectPointer;
          if ( SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL)
            || SectionObjectPointer[1].ImageSectionObject )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
            v16 = *(_QWORD *)(FsContext + 528);
            v17 = *(_QWORD *)(v16 + 64);
            if ( *(_QWORD *)(v17 + 24) )
            {
              v33 = 0LL;
              if ( v16 )
              {
                v18 = *(_QWORD *)(v16 + 56);
                v33 = v18;
                while ( v18 )
                {
                  if ( !*(_WORD *)(v18 + 304) || (*(_DWORD *)(v18 + 8) & 0x2000) == 0 )
                  {
                    if ( (*(_DWORD *)(v18 + 8) & 0x2001) != 0 )
                    {
                      v18 = 0LL;
                    }
                    v33 = v18;
                    if ( v18 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
                    }
                    break;
                  }
                  v18 = *(_QWORD *)(v18 + 32);
                  v33 = v18;
                }
                v35 = v18;
              }
              else
              {
                v18 = 0LL;
                v35 = 0LL;
              }
              v36 = v18;
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(FsContext + 528) + 64LL) + 136LL));
              v30 = 1;
              v29 = TxfLogPriorToWrite(a1, v6, v18, v34, v8, v2, 1, 0);
              if ( v18 )
              {
                v19 = v18;
                v20 = *(_QWORD *)(v18 + 16);
                if ( v20 )
                {
                  v21 = *(_QWORD *)(v20 + 64);
                }
                else
                {
                  v21 = 0LL;
                }
                v22 = 0;
                do
                {
                  v23 = 0LL;
                  if ( v21 && !v22 )
                  {
                    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
                    v22 = 1;
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v19 + 4));
                  if ( !*(_DWORD *)(v19 + 4) )
                  {
                    v23 = *(_QWORD *)(v19 + 40);
                    TxfDeleteTxfVscb((char *)v19);
                    v22 = 0;
                  }
                  v19 = v23;
                }
                while ( v23 );
                if ( v22 && v21 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
                }
              }
              if ( v29 )
              {
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 64LL) + 4LL) |= 0x2000u;
              }
              v2 = a2;
            }
            else
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
            }
          }
        }
      }
      FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
      v24 = FsContext;
      if ( v37 > *(_QWORD *)(FsContext + 40) )
      {
        NtfsGetIoAtEof(a1, FsContext, v34, v37 - v34, 1, &v46);
      }
      FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
      v6 = FileObject;
      v4 = v30;
      CurrentStackLocation = v38;
    }
    else
    {
      v24 = FsContext;
    }
    CcMdlWriteComplete(v6, &CurrentStackLocation->Parameters.Read.ByteOffset, v2->MdlAddress);
    if ( *(_QWORD *)(v24 + 16) )
    {
      NtfsReleasePagingResourcePriv(v26, v24);
    }
    if ( v4 && v31 )
    {
      TxfDereferenceTransaction(&v31, 1);
    }
    p_MdlAddress = &v43->MdlAddress;
  }
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  *p_MdlAddress = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, 0, v44 != 0LL, 1);
  return 0LL;
}
