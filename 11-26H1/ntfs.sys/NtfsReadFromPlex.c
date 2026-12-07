/*
 * XREFs of NtfsReadFromPlex
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsDeviceIoControl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsMapUserBuffer
 *     NtfsPrepareBuffers
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r10
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r13
  _DWORD *FsContext2; // rcx
  __int64 v8; // r9
  int v9; // r8d
  signed int v10; // esi
  unsigned int v11; // r8d
  _IRP *MasterIrp; // rcx
  __int64 v14; // r12
  __int64 MdlAddress_low; // rdi
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  _DEVICE_OBJECT *v18; // rbx
  PVOID v19; // rax
  ULONG_PTR *p_Information; // r12
  __int64 v21; // rax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  ULONG v24; // ebx
  char *v25; // rax
  unsigned int v26; // eax
  int v27; // edx
  ULONG_PTR v28; // rdi
  unsigned int v29; // ebx
  char *v30; // rax
  size_t v31; // [rsp+78h] [rbp-288h]
  unsigned int v32; // [rsp+ACh] [rbp-254h]
  unsigned int v33; // [rsp+B0h] [rbp-250h]
  __int64 v34; // [rsp+B4h] [rbp-24Ch] BYREF
  unsigned int Length; // [rsp+BCh] [rbp-244h]
  unsigned int v36; // [rsp+C0h] [rbp-240h]
  unsigned int v37; // [rsp+C4h] [rbp-23Ch]
  int v38; // [rsp+C8h] [rbp-238h]
  __int64 v39; // [rsp+D0h] [rbp-230h]
  unsigned int v40; // [rsp+D8h] [rbp-228h]
  int v41; // [rsp+DCh] [rbp-224h]
  __int64 v42; // [rsp+E0h] [rbp-220h]
  ULONG_PTR v43; // [rsp+E8h] [rbp-218h] BYREF
  _IRP *v44; // [rsp+F0h] [rbp-210h]
  __int64 v45; // [rsp+F8h] [rbp-208h]
  _IRP *v46; // [rsp+100h] [rbp-200h]
  _IRP *v47; // [rsp+108h] [rbp-1F8h]
  __int64 v48; // [rsp+110h] [rbp-1F0h]
  __int64 v49[24]; // [rsp+118h] [rbp-1E8h] BYREF
  _OWORD v50[6]; // [rsp+1D8h] [rbp-128h] BYREF
  __int128 v51; // [rsp+238h] [rbp-C8h] BYREF
  char v52; // [rsp+248h] [rbp-B8h] BYREF

  v39 = a1;
  v47 = a2;
  v34 = 0LL;
  memset(v49, 0, 0xB8uLL);
  memset(v50, 0, 0x5CuLL);
  v51 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v48 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 192);
    v42 = v8;
    if ( FsContext2 )
    {
      v9 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v42 = 0LL;
    FsContext2 = 0LL;
    v9 = 1;
  }
  if ( ((v9 - 2) & 0xFFFFFFFD) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC54E3u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v11 = 808164;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_12:
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v10, a2 != 0LL, 0);
    return (unsigned int)v10;
  }
  if ( FsContext2 && (FsContext2[1] & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC54F2u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v11 = 808179;
    goto LABEL_11;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v44 = MasterIrp;
  v46 = MasterIrp;
  if ( !MasterIrp )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5502u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v11 = 808195;
    goto LABEL_11;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xC550Du);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_12;
    }
    v11 = 808206;
    goto LABEL_11;
  }
  v14 = *(_QWORD *)&MasterIrp->Type;
  MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
  v16 = 0;
  v32 = 0;
  v37 = 0;
  v36 = 0;
  v38 = 0;
  a2->IoStatus.Information = 0LL;
  if ( v9 == 2 )
  {
    if ( (((unsigned int)MdlAddress_low | (unsigned int)v14) & *(_DWORD *)(v8 + 480)) != 0 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 808237;
LABEL_34:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v17);
        goto LABEL_85;
      }
      goto LABEL_85;
    }
  }
  else if ( v9 == 4 )
  {
    if ( ((*(_DWORD *)(v8 + 364) - 1) & (unsigned int)v14) != 0LL
      || ((*(_DWORD *)(v8 + 364) - 1) & (unsigned int)MdlAddress_low) != 0 )
    {
      v10 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_85;
      }
      v17 = 808249;
      goto LABEL_34;
    }
    MasterIrp = v44;
  }
  if ( v14 < 0 )
  {
    v10 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_85;
    }
    v17 = 808260;
    goto LABEL_34;
  }
  v10 = v14 + MdlAddress_low < (unsigned __int64)v14 ? 0xC0000095 : 0;
  if ( v14 + MdlAddress_low < (unsigned __int64)v14 )
  {
    v10 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_85;
    }
    v17 = 808268;
    goto LABEL_34;
  }
  if ( !(_DWORD)MdlAddress_low )
  {
    goto LABEL_85;
  }
  if ( (unsigned int)MdlAddress_low >= 0x10000 )
  {
    v10 = -1073741306;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_85;
    }
    v17 = 808290;
    goto LABEL_34;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  v40 = Length;
  if ( Length < (unsigned int)MdlAddress_low )
  {
    v10 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_85;
    }
    v17 = 808302;
    goto LABEL_34;
  }
  if ( v9 != 4 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
    HIDWORD(v34) = 1;
    if ( (*(_DWORD *)(FsContext + 512) & 0x10000) != 0 )
    {
      v10 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_85;
      }
      v17 = 808339;
      goto LABEL_34;
    }
    if ( (*(_WORD *)(FsContext + 460) & 0xC0FF) != 0 )
    {
      v10 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_85;
      }
      v17 = 808352;
      goto LABEL_34;
    }
    FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
    if ( v14 < *(_QWORD *)(FsContext + 32) )
    {
      v21 = *(_QWORD *)(FsContext + 40);
      if ( v14 < v21 )
      {
        v36 = v21 - v14;
        v38 = v21 - v14;
        if ( (unsigned int)MdlAddress_low > (~(*(_DWORD *)(v42 + 364) - 1) & (unsigned int)(*(_DWORD *)(v42 + 364)
                                                                                          - 1
                                                                                          + v21
                                                                                          - v14)) )
        {
          LODWORD(MdlAddress_low) = ~(*(_DWORD *)(v42 + 364) - 1) & (*(_DWORD *)(v42 + 364) - 1 + v21 - v14);
        }
        v41 = MdlAddress_low;
        FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
        if ( (*(_DWORD *)(FsContext + 200) & 8) == 0 )
        {
          v49[10] = (__int64)&v52;
          LODWORD(v49[11]) = 8;
          BYTE4(v49[13]) = 0;
          v49[0] = v14;
          LODWORD(v49[1]) = MdlAddress_low;
          v49[2] = v14;
          v49[3] = v14 + (unsigned int)MdlAddress_low;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v50, 0);
          a2->AssociatedIrp.MasterIrp = 0LL;
LABEL_74:
          v43 = 0LL;
          a2->IoStatus.Status = 0;
          LODWORD(v31) = MdlAddress_low;
          LODWORD(v45) = NtfsPrepareBuffers(a1, a2, FsContext, v14, v31, 0, (int *)&v34, (__int64)v49);
          v22 = v34;
          if ( (unsigned int)v34 > 1 )
          {
            a2->AssociatedIrp.IrpCount += v34;
          }
          v23 = 0;
          while ( 1 )
          {
            v33 = v23;
            if ( v23 >= v22 )
            {
              v27 = v45;
              if ( (_DWORD)v45 == (_DWORD)MdlAddress_low )
              {
                goto LABEL_85;
              }
              v14 += (unsigned int)v45;
              v45 = v14;
              LODWORD(v49[8]) += v27;
              LODWORD(MdlAddress_low) = MdlAddress_low - v27;
              v41 = MdlAddress_low;
              goto LABEL_74;
            }
            *(_QWORD *)&v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v49[10] + 16LL * v23 + 8) + 184LL) - 48LL);
            DWORD2(v51) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49[10] + 16LL * v23 + 8) + 184LL) - 64LL);
            HIDWORD(v51) = HIDWORD(v44->MdlAddress);
            v43 = 0LL;
            v24 = *(_DWORD *)(v49[10] + 16LL * v23 + 4);
            v25 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
            v10 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v42 + 224),
                    0x56402Eu,
                    0,
                    &v51,
                    0x10u,
                    &v25[v32],
                    v24,
                    &v43);
            v16 = v32;
            if ( v10 < 0 )
            {
              break;
            }
            v16 = v43 + v32;
            v32 = v16;
            v37 = v16;
            v26 = Length;
            if ( Length <= (unsigned int)v43 )
            {
              goto LABEL_85;
            }
            Length -= v43;
            v40 = v26 - v43;
            v23 = v33 + 1;
            v22 = v34;
          }
          if ( v32 )
          {
            v10 = 0;
          }
          goto LABEL_85;
        }
        v10 = -1073741822;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 808405;
          goto LABEL_34;
        }
LABEL_85:
        p_Information = &a2->IoStatus.Information;
        goto LABEL_86;
      }
      v10 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 0xC55B8u);
      }
    }
    else
    {
      v10 = -1073741807;
    }
    FsRtlReleaseHeaderMutex(FsContext + 120, FsContext + 160);
    goto LABEL_85;
  }
  *(_QWORD *)&v51 = v14;
  DWORD2(v51) = MdlAddress_low;
  HIDWORD(v51) = HIDWORD(MasterIrp->MdlAddress);
  v18 = *(_DEVICE_OBJECT **)(v8 + 224);
  v19 = NtfsMapUserBuffer((__int64)a2, 16);
  p_Information = &a2->IoStatus.Information;
  v10 = NtfsDeviceIoControl(a1, v18, 0x56402Eu, 0, &v51, 0x10u, v19, MdlAddress_low, &a2->IoStatus.Information);
  v16 = 0;
LABEL_86:
  a2->AssociatedIrp.MasterIrp = v44;
  if ( HIDWORD(v34) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
  }
  NtfsFreeIoContext(a1);
  if ( v10 >= 0 )
  {
    if ( v16 <= v36 )
    {
      *p_Information = v16;
    }
    else
    {
      v28 = v36;
      v29 = v16 - v36;
      v30 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
      memset(&v30[v28], 0, v29);
      *p_Information = v28;
    }
  }
  if ( NtfsStatusDebugFlags
    && v10 != 294
    && v10
    && (unsigned int)(v10 - 298) > 1
    && (unsigned int)v10 < 0xFFFFFFED
    && v10 != -1073741608
    && v10 != -1073741802
    && v10 != -1073741807
    && (unsigned int)(v10 + 2147483643) > 1
    && v10 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v10, 0xC569Bu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v10, a2 != 0LL, v10 >= 0);
  return (unsigned int)v10;
}
