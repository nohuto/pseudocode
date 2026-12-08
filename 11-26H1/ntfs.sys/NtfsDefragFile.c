/*
 * XREFs of NtfsDefragFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsDefragFileInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDefragFile(_DWORD *Context1, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  PFILE_OBJECT FileObject; // rcx
  unsigned __int64 FsContext; // r9
  ULONG_PTR FsContext2; // rcx
  __int64 v8; // r15
  _QWORD *v9; // r9
  int v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // r8d
  BOOLEAN v13; // al
  unsigned int Options; // ecx
  _IRP *v15; // rcx
  void *v16; // r10
  void **MasterIrp; // r14
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  int v26; // esi
  __int64 v27; // r10
  __int64 v28; // r11
  __int64 v29; // rcx
  unsigned __int16 v30; // ax
  unsigned __int64 v31; // [rsp+60h] [rbp-68h] BYREF
  __int128 v32; // [rsp+68h] [rbp-60h] BYREF
  __int128 v33; // [rsp+78h] [rbp-50h]
  PVOID Object; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v35; // [rsp+D8h] [rbp+10h] BYREF
  _IO_STATUS_BLOCK v36; // [rsp+E0h] [rbp+18h] BYREF

  Object = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Context1[3] |= 0x401u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  v31 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (ULONG_PTR)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v35 = v8;
    v36.Information = FsContext2;
    v9 = *(_QWORD **)(FsContext + 184);
    v36.Pointer = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)Context1, -1073741202, 0, 0, 0LL);
    }
  }
  else
  {
    v8 = 0LL;
    v35 = 0LL;
    FsContext2 = 0LL;
    v36.Information = 0LL;
    v9 = 0LL;
    v36.Pointer = 0LL;
  }
  if ( !FsContext2 || !_bittest16((const signed __int16 *)(FsContext2 + 104), 9u) )
  {
    if ( (Context1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v26 = *(_DWORD *)(FsContext2 + 4);
      }
      else
      {
        v26 = 0;
      }
      if ( v9 )
      {
        v27 = v9[1];
      }
      else
      {
        v27 = 0LL;
      }
      v28 = v9[12];
      v29 = *(_QWORD *)(v28 + 248);
      v30 = *(_WORD *)(v29 + 6);
      if ( v30 > 0x40u || (v30 & 1) != 0 )
      {
        v30 = 0;
      }
      McTemplateU0ppwwpid_EtwWriteTransfer(
        v29 + 32,
        &deviosup_c21471,
        KeGetCurrentThread(),
        v28,
        *(unsigned __int16 *)(v28 + 7872) >> 1,
        *(_QWORD *)(v28 + 7880),
        v30 >> 1,
        v29 + 32,
        v9,
        v27,
        v26);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000022, 0xC53ECu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807917;
    goto LABEL_99;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x40000) != 0 )
  {
    v11 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000049A, 0xC53F6u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073740646, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807927;
    goto LABEL_99;
  }
  v13 = IoIs32bitProcess(Irp);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !v13 )
  {
    if ( Options >= 0x20 )
    {
      MasterIrp = (void **)Irp->AssociatedIrp.MasterIrp;
      v16 = *MasterIrp;
      goto LABEL_28;
    }
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000023, 0xC541Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073741789, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807963;
LABEL_99:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( Options < 0x20 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000023, 0xC5406u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073741789, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 807943;
    goto LABEL_99;
  }
  v15 = Irp->AssociatedIrp.MasterIrp;
  DWORD2(v33) = v15->AssociatedIrp.IrpCount;
  v16 = (void *)*(int *)&v15->Type;
  *(_QWORD *)&v32 = v16;
  *(_QWORD *)&v33 = *(_QWORD *)&v15->Flags;
  *((_QWORD *)&v32 + 1) = v15->MdlAddress;
  MasterIrp = (void **)&v32;
LABEL_28:
  v11 = ObReferenceObjectByHandle(v16, 0, (POBJECT_TYPE)IoFileObjectType, Irp->RequestorMode, &Object, 0LL);
  if ( (v11 & 0x80000000) == 0 )
  {
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v8 + 248) )
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0xC5443u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v19 = 808004;
      goto LABEL_81;
    }
    v20 = NtfsDecodeFileObject((__int64)Context1, (PFILE_OBJECT)Object, &v35, &v36, &v31, &v36.Information, 0);
    if ( ((v20 - 2) & 0xFFFFFFFA) != 0
      || v20 == 7
      || (*((_DWORD *)v36.Pointer + 1) & 4) != 0
      || (v21 = *((_DWORD *)v36.Pointer + 2), v21 < 4) && v21
      || v21 - 6 <= 2
      || v21 < 4
      && *(_DWORD *)(v31 + 256) == 128
      && (__int64)MasterIrp[1] < (__int64)(*(unsigned int *)(v35 + 480)
                                         + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v35 + 360))) >> *(_BYTE *)(v35 + 488) )
    {
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0xC545Du);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v19 = 808031;
    }
    else
    {
      if ( (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 )
      {
        ObfDereferenceObject(Object);
        v11 = -1073741662;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000A2, 0xC5469u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073741662, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v11;
        }
        v12 = 808042;
        goto LABEL_99;
      }
      v22 = (__int64)MasterIrp[1];
      if ( v22 >= 0 )
      {
        v23 = *((unsigned int *)MasterIrp + 6);
        if ( v23 + v22 >= v23 && *(_QWORD *)(v35 + 4816) >= v23 + v22 )
        {
          v24 = (__int64)MasterIrp[2];
          if ( v24 >= 0 && v24 < *(_QWORD *)(v35 + 296) )
          {
            v11 = NtfsDefragFileInternal(Context1, Irp, v31, v36.Information, (__int64)MasterIrp);
            ObfDereferenceObject(Object);
            if ( !NtfsStatusDebugFlags
              || !v11
              || v11 == 294
              || v11 - 298 <= 1
              || v11 >= 0xFFFFFFED
              || v11 == -1073741802
              || v11 + 2147483643 <= 1
              || v11 == -1073741807
              || v11 == 259
              || v11 == -1073741608 )
            {
              goto LABEL_37;
            }
            v18 = 808076;
            goto LABEL_36;
          }
        }
      }
      ObfDereferenceObject(Object);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000000D, 0xC5478u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v19 = 808057;
    }
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v19);
    return 3221225485LL;
  }
  if ( !NtfsStatusDebugFlags
    || v11 >= 0xFFFFFFED
    || v11 == -1073741802
    || v11 + 2147483643 <= 1
    || v11 == -1073741807
    || v11 == -1073741608 )
  {
    goto LABEL_37;
  }
  v18 = 807991;
LABEL_36:
  NtfsStatusTraceAndDebugInternal((__int64)Context1, v11, v18);
LABEL_37:
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (__int64)Irp, v11, Irp != 0LL, (v11 & 0x80000000) == 0);
  return v11;
}
