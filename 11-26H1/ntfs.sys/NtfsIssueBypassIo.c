/*
 * XREFs of NtfsIssueBypassIo
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingShared
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillIrpBuffer
 *     NtfsGetScbFileSizes
 *     NtfsInitializeIoContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsNonCachedIo
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetIoContextAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

char __fastcall NtfsIssueBypassIo(_DEVICE_OBJECT *a1, _IRP *a2, char a3, __int64 a4, int *a5)
{
  _IRP *v5; // r13
  __int64 v6; // rsi
  int v7; // ebx
  char v8; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  _IO_STACK_LOCATION *v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  LARGE_INTEGER ByteOffset; // r9
  __int64 Length; // r12
  __int16 v16; // ax
  __int64 v17; // rbx
  ULONG_PTR v18; // rax
  char v20; // [rsp+59h] [rbp-C7h]
  char v21; // [rsp+5Ah] [rbp-C6h]
  unsigned int v22; // [rsp+60h] [rbp-C0h]
  int v23[2]; // [rsp+68h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-B0h]
  LARGE_INTEGER v25; // [rsp+78h] [rbp-A8h]
  unsigned __int64 v26; // [rsp+80h] [rbp-A0h]
  unsigned __int64 v27; // [rsp+88h] [rbp-98h]
  __int64 v28; // [rsp+90h] [rbp-90h]
  __int64 v29; // [rsp+98h] [rbp-88h]
  __int128 v30; // [rsp+A0h] [rbp-80h] BYREF
  LONGLONG v31; // [rsp+B0h] [rbp-70h]
  _BYTE v32[32]; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v33; // [rsp+D8h] [rbp-48h]
  __int64 v34; // [rsp+128h] [rbp+8h]
  int v35; // [rsp+128h] [rbp+8h]

  v5 = a2;
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  v6 = 0LL;
  *(_QWORD *)v23 = 0LL;
  v7 = -1073741823;
  v27 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v20 = 0;
  v21 = 0;
  v8 = 0;
  --a2->CurrentLocation;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v10 = CurrentStackLocation - 1;
  a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation - 1;
  CurrentStackLocation[-1].DeviceObject = a1;
  v11 = *(_QWORD *)(a4 + 24);
  v26 = v11;
  v27 = v11;
  if ( v11 )
  {
    v12 = *(_QWORD *)(a4 + 32);
    v13 = *(_QWORD *)(v11 + 192);
  }
  else
  {
    v13 = 0LL;
    v12 = 0LL;
  }
  v28 = v13;
  v29 = v12;
  v24 = v12;
  v34 = v13;
  ByteOffset = CurrentStackLocation[-1].Parameters.Read.ByteOffset;
  v25 = ByteOffset;
  Length = CurrentStackLocation[-1].Parameters.Read.Length;
  v22 = Length;
  if ( v10->MajorFunction != 3
    || (*(_DWORD *)(v11 + 512) & 0x1000000) != 0
    || (*(_DWORD *)(v11 + 200) & 8) != 0
    || (*(_DWORD *)(v13 + 4) & 1) == 0
    || v12 && (*(_DWORD *)(v12 + 8) & 0x80u) != 0
    || 0x7FFFFFFFFFFFFFFFLL - ByteOffset.QuadPart < Length
    || *(_QWORD *)(v11 + 528) )
  {
LABEL_33:
    v7 = -1073741637;
    goto LABEL_41;
  }
  KeEnterCriticalRegion();
  v21 = 1;
  v20 = NtfsAcquirePagingShared(0LL, v11, 1u, 0LL);
  v16 = *(_WORD *)(v11 + 460);
  if ( v16 < 0 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v34 + 11784) + 24LL), 0);
    *(_BYTE *)(v11 + 6) |= 0x20u;
    ExReleasePushLockEx(*(_QWORD *)(v34 + 11784) + 24LL, 0LL);
    v7 = -1073740604;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v11 + 448) || (v16 & 0x80FF) != 0 || *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
  {
    v7 = -1073741245;
    goto LABEL_41;
  }
  NtfsGetScbFileSizes(v11, &v30, 0);
  if ( v25.QuadPart >= *((__int64 *)&v30 + 1) )
  {
    v7 = -1073741807;
LABEL_38:
    v8 = 1;
    goto LABEL_41;
  }
  if ( v25.QuadPart + Length > *((__int64 *)&v30 + 1) )
  {
    LODWORD(Length) = DWORD2(v30) - v25.LowPart;
  }
  if ( !(_DWORD)Length )
  {
    v7 = 0;
    goto LABEL_38;
  }
  if ( v25.QuadPart + (unsigned int)Length > v31 )
  {
    goto LABEL_41;
  }
  if ( v22 != (_DWORD)Length )
  {
    v22 = -*(_DWORD *)(v34 + 364) & (Length + *(_DWORD *)(v34 + 364) - 1);
  }
  v7 = NtfsInitializeIrpContextInternal(v5, a3, 0, (GUID **)v23);
  if ( v7 < 0 )
  {
    v6 = *(_QWORD *)v23;
    goto LABEL_41;
  }
  v17 = v34;
  v18 = NtfsInitializeTopLevelIrp((__int64)v32, 0, v34);
  v6 = *(_QWORD *)v23;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v23, v18);
  if ( v6 != *(_QWORD *)(v6 + 144) )
  {
    goto LABEL_33;
  }
  NtfsInitializeIoContext(v6, 0LL, 0);
  if ( *(_BYTE *)(v34 + 10496) )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v6 + 208) + 80LL) = KeQueryPerformanceCounter(0LL);
    v35 = 0;
    HIBYTE(v35) = a3 & 1 | 0x10;
    **(_DWORD **)(v6 + 208) |= v35;
  }
  NtfsSetIoContextAsync(v6, v11, Length, v24, *(struct _KTHREAD **)(v11 + 16), 0);
  if ( (*(_DWORD *)(v17 + 1356) & 1) != 0
    && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v17 + 11784) + 32LL)) )
  {
    **(_DWORD **)(v6 + 208) |= 0x1000u;
  }
  v7 = NtfsNonCachedIo(v6, v5, v11, v25, v22, 0);
  v8 = 1;
  if ( a3 )
  {
    v5->IoStatus.Information = (unsigned int)Length;
    if ( v22 > (unsigned int)Length )
    {
      NtfsFillIrpBuffer(v6, v5, v22 - Length, Length, 0);
    }
  }
  else
  {
    v20 = 0;
    *(_QWORD *)(v6 + 208) = 0LL;
    *(_DWORD *)(v6 + 12) &= 0x7FFFFFEFu;
    v5 = 0LL;
  }
LABEL_41:
  if ( v20 )
  {
    if ( *(_WORD *)v11 != 1794 )
    {
      v11 = *(_QWORD *)(v11 + 184);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
  }
  if ( v8 )
  {
    *a5 = v7;
  }
  else
  {
    ++v5->CurrentLocation;
    ++v5->Tail.Overlay.CurrentStackLocation;
    v5 = 0LL;
    v7 = 0;
  }
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && (unsigned int)(v7 - 298) > 1
    && (unsigned int)v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && (unsigned int)(v7 + 2147483643) > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(v6, v7, 0x480CEFu);
  }
  NtfsExtendedCompleteRequestInternal(v6, (__int64)v5, v7, v5 != 0LL, v7 >= 0);
  if ( v21 )
  {
    KeLeaveCriticalRegion();
  }
  return v8;
}
