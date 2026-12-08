/*
 * XREFs of NtfsQueryFileRegions
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsQueryFileRegionsAlignment
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, PIRP a2)
{
  __int64 v3; // r12
  int v4; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r13
  _BYTE *FsContext2; // rax
  __int64 v9; // rcx
  _IRP *MasterIrp; // r15
  char *p_Flags; // rsi
  unsigned int Options; // eax
  __m128i si128; // xmm6
  __int64 v14; // xmm7_8
  char v15; // r9
  __int64 v16; // xmm0_8
  int v17; // edi
  char v18; // r10
  _DWORD *v19; // rdx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // r13d
  __int64 v24; // rdx
  _IRP *v25; // rax
  int v26; // ecx
  _IRP *v27; // r8
  __int64 v28; // r8
  void *v29; // rdx
  unsigned int v30; // r8d
  bool v31; // sf
  unsigned int v33; // r8d
  signed __int32 v34[8]; // [rsp+0h] [rbp-128h] BYREF
  char v35; // [rsp+40h] [rbp-E8h]
  int v36; // [rsp+44h] [rbp-E4h]
  char v37; // [rsp+48h] [rbp-E0h]
  char *p_Blink; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+58h] [rbp-D0h]
  __int64 v40; // [rsp+60h] [rbp-C8h]
  _IO_STACK_LOCATION *v41; // [rsp+68h] [rbp-C0h]
  __int64 v42; // [rsp+80h] [rbp-A8h]
  __int64 v43; // [rsp+88h] [rbp-A0h]
  _IRP *v44; // [rsp+90h] [rbp-98h]
  __int64 v45; // [rsp+98h] [rbp-90h]
  __int64 v46; // [rsp+A0h] [rbp-88h]
  __int64 v47; // [rsp+A8h] [rbp-80h]
  __m128i v48; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-68h]
  int v51; // [rsp+140h] [rbp+18h]
  int i; // [rsp+140h] [rbp+18h]
  __int64 v53; // [rsp+140h] [rbp+18h]
  int v54; // [rsp+148h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0;
  v36 = 0;
  v42 = 0LL;
  v51 = 0;
  v54 = 0;
  v35 = 0;
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v41 = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 184);
    v39 = v9;
    v43 = v9;
    if ( FsContext2 )
    {
      if ( FsContext2[88] == 2 )
      {
        MasterIrp = a2->AssociatedIrp.MasterIrp;
        v44 = MasterIrp;
        p_Flags = (char *)&MasterIrp->Flags;
        p_Blink = (char *)&MasterIrp->Flags;
        Options = CurrentStackLocation->Parameters.Create.Options;
        if ( Options )
        {
          if ( Options < 0x18 )
          {
            v17 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x129747u);
            }
            goto LABEL_38;
          }
          si128 = *(__m128i *)&MasterIrp->Type;
          v14 = *(_QWORD *)&MasterIrp->Flags;
          v42 = v14;
          v15 = v14;
        }
        else
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v15 = 1;
          LODWORD(v42) = 1;
          v14 = v42;
        }
        v16 = _mm_srli_si128(si128, 8).m128i_u64[0];
        v40 = v16;
        if ( v16 > 0 )
        {
          if ( si128.m128i_i64[0] < 0
            || (v9 = v39, si128.m128i_i64[0] < 0 == (unsigned __int64)(v16 + si128.m128i_i64[0]) > 0x7FFFFFFFFFFFFFFFLL) )
          {
            v17 = 0;
          }
          else
          {
            v17 = -1073741675;
          }
          v36 = v17;
          if ( v17 < 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v17, 0x129763u);
              v3 = a1;
              v23 = 0;
              goto LABEL_63;
            }
            goto LABEL_33;
          }
          if ( (v15 & 1) == 0 && (v15 & 0x18) == 0 || (v15 & 1) != 0 && (v15 & 0x18) != 0 )
          {
            v17 = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_49;
            }
            v30 = 1218417;
          }
          else
          {
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x28 )
            {
              NtfsAcquireSharedFcb((GUID *)a1, v9, FsContext, 0);
              v35 = 1;
              if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
              {
                NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
              }
              v18 = 0;
              v37 = 0;
              v19 = (_DWORD *)(FsContext + 160);
              v20 = *(_DWORD *)(FsContext + 160);
              for ( i = v20; ; i = 1 )
              {
                if ( (v20 & 1) != 0 )
                {
                  FsRtlAcquireHeaderMutex(FsContext + 120, (__int64)v19);
                  v18 = 1;
                  v37 = 1;
                  v20 = i;
                  v19 = (_DWORD *)(FsContext + 160);
                }
                v45 = *(_QWORD *)(FsContext + 472);
                v21 = *(_QWORD *)(FsContext + 32);
                v53 = v21;
                v46 = v21;
                v22 = *(_QWORD *)(FsContext + 40);
                v47 = v22;
                if ( v18 )
                {
                  break;
                }
                _InterlockedOr(v34, 0);
                if ( v20 == *v19 )
                {
                  goto LABEL_23;
                }
                v20 = 1;
              }
              FsRtlReleaseHeaderMutex(FsContext + 120, (__int64)v19);
              v21 = v53;
              v22 = v47;
LABEL_23:
              v51 = 16;
              v54 = 16;
              *(_OWORD *)&MasterIrp->Type = 0LL;
              if ( (v42 & 0x18) != 0 )
              {
                v48 = si128;
                v49 = v14;
                v3 = a1;
                v17 = NtfsQueryFileRegionsAlignment(
                        a1,
                        FsContext,
                        v48.m128i_i64,
                        (__int64)MasterIrp,
                        &p_Blink,
                        v41->Parameters.Read.Length,
                        &v54);
                v36 = v17;
                p_Flags = p_Blink;
                v23 = v54;
                goto LABEL_63;
              }
              if ( si128.m128i_i64[0] <= v21 )
              {
                if ( si128.m128i_i64[0] == v21 && v21 > 0 )
                {
                  v23 = 16;
LABEL_47:
                  v3 = a1;
                  goto LABEL_63;
                }
                *(_QWORD *)p_Flags = si128.m128i_i64[0];
                v23 = 40;
                if ( si128.m128i_i64[0] >= v22 )
                {
                  v27 = (_IRP *)(v21 - si128.m128i_i64[0]);
                  if ( v40 < (__int64)v27 )
                  {
                    v27 = (_IRP *)v40;
                  }
                  MasterIrp->AssociatedIrp.MasterIrp = v27;
                  MasterIrp->ThreadListEntry.Flink = 0LL;
                  v54 = 40;
                  p_Flags = (char *)&MasterIrp->ThreadListEntry.Blink;
                  p_Blink = (char *)&MasterIrp->ThreadListEntry.Blink;
                  ++*(_DWORD *)(&MasterIrp->Size + 1);
                }
                else
                {
                  v24 = v40;
                  v25 = (_IRP *)v40;
                  if ( v22 - si128.m128i_i64[0] < v40 )
                  {
                    v25 = (_IRP *)(v22 - si128.m128i_i64[0]);
                  }
                  MasterIrp->AssociatedIrp.MasterIrp = v25;
                  MasterIrp->ThreadListEntry.Flink = (_LIST_ENTRY *)1;
                  v54 = 40;
                  p_Flags = (char *)&MasterIrp->ThreadListEntry.Blink;
                  p_Blink = (char *)&MasterIrp->ThreadListEntry.Blink;
                  v26 = *(_DWORD *)(&MasterIrp->Size + 1) + 1;
                  *(_DWORD *)(&MasterIrp->Size + 1) = v26;
                  if ( v22 < v21 && (__int64)MasterIrp->AssociatedIrp.MasterIrp < v24 )
                  {
                    if ( v41->Parameters.Read.Length >= 0x40 )
                    {
                      *(_QWORD *)p_Flags = v22;
                      v28 = v21 - v22;
                      v29 = (void *)(v24 - (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp);
                      if ( (__int64)v29 >= v28 )
                      {
                        v29 = (void *)v28;
                      }
                      MasterIrp->IoStatus.Pointer = v29;
                      MasterIrp->IoStatus.Information = 0LL;
                      v23 = 64;
                      v54 = 64;
                      p_Flags = &MasterIrp->RequestorMode;
                      p_Blink = &MasterIrp->RequestorMode;
                      ++*(_DWORD *)(&MasterIrp->Size + 1);
                      goto LABEL_47;
                    }
                    *(_DWORD *)(&MasterIrp->Size + 1) = v26 + 1;
                    v17 = -2147483643;
                    v36 = -2147483643;
                    v3 = a1;
LABEL_63:
                    if ( v35 )
                    {
                      NtfsReleaseFcbEx(v3, v39, 0);
                    }
                    if ( (v17 & 0xC0000000) != 0xC0000000 )
                    {
                      LODWORD(MasterIrp->MdlAddress) = (p_Flags - (char *)MasterIrp - 16) / 24;
                      a2->IoStatus.Information = v23;
                    }
                    if ( NtfsStatusDebugFlags )
                    {
                      v31 = v17 < 0;
                      if ( !v17 )
                      {
                        goto LABEL_69;
                      }
                      if ( v17 != 294
                        && (unsigned int)(v17 - 298) > 1
                        && (unsigned int)v17 < 0xFFFFFFED
                        && v17 != -1073741608
                        && v17 != -1073741802
                        && v17 != -1073741807
                        && (unsigned int)(v17 + 2147483643) > 1
                        && v17 != 259 )
                      {
                        NtfsStatusTraceAndDebugInternal(v3, v17, 0x129829u);
                      }
                    }
                    v31 = v17 < 0;
LABEL_69:
                    LOBYTE(v4) = !v31;
                    NtfsExtendedCompleteRequestInternal(v3, (__int64)a2, v17, a2 != 0LL, v4);
                    if ( NtfsStatusDebugFlags
                      && v17
                      && v17 != 294
                      && (unsigned int)(v17 - 298) > 1
                      && (unsigned int)v17 < 0xFFFFFFED
                      && v17 != -1073741608
                      && v17 != -1073741802
                      && v17 != -1073741807
                      && (unsigned int)(v17 + 2147483643) > 1
                      && v17 != 259 )
                    {
                      v33 = 1218602;
LABEL_91:
                      NtfsStatusTraceAndDebugInternal(0LL, v17, v33);
                      return (unsigned int)v17;
                    }
                    return (unsigned int)v17;
                  }
                }
                v3 = a1;
                goto LABEL_63;
              }
LABEL_33:
              v3 = a1;
              v23 = v51;
              goto LABEL_63;
            }
            v17 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_49:
              v36 = v17;
              goto LABEL_33;
            }
            v30 = 1218428;
          }
          NtfsStatusTraceAndDebugInternal(0LL, v17, v30);
          goto LABEL_49;
        }
        v17 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129755u);
          v36 = -1073741811;
          v23 = 0;
          goto LABEL_63;
        }
LABEL_38:
        v36 = v17;
        v23 = 0;
        goto LABEL_63;
      }
    }
  }
  v17 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x12972Du);
  }
  NtfsExtendedCompleteRequestInternal(v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v33 = 1218350;
    goto LABEL_91;
  }
  return (unsigned int)v17;
}
