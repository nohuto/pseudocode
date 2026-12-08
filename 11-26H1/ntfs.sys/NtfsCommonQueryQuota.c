/*
 * XREFs of NtfsCommonQueryQuota
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memset
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsQuotaQueryInfo
 *     NtfsGetOwnerId
 *     NtfsMapUserBuffer
 *     NtfsQueryQuotaUserSidList
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtfsCommonQueryQuota(_QWORD *a1, PIRP a2)
{
  void *v4; // r12
  SIZE_T Length; // r15
  unsigned int *QuadPart; // rbx
  ULONG EaLength; // r13d
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // r13
  int v11; // ebx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  UCHAR Flags; // al
  PVOID PoolWithTag; // rax
  int OwnerId; // eax
  int RequestorMode; // ecx
  size_t v18; // r8
  __int64 v20; // [rsp+28h] [rbp-A0h]
  char v21; // [rsp+40h] [rbp-88h]
  char v22; // [rsp+41h] [rbp-87h]
  char v23; // [rsp+42h] [rbp-86h]
  ULONG v24; // [rsp+44h] [rbp-84h] BYREF
  int v25; // [rsp+48h] [rbp-80h]
  __int64 v26; // [rsp+50h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK v27; // [rsp+58h] [rbp-70h] BYREF
  volatile void *Destination; // [rsp+68h] [rbp-60h]
  void *v29; // [rsp+70h] [rbp-58h]
  PUNICODE_STRING FileName; // [rsp+78h] [rbp-50h] BYREF
  unsigned int *v31; // [rsp+80h] [rbp-48h]
  __int64 v32; // [rsp+E0h] [rbp+18h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+E8h] [rbp+20h]

  v26 = 0LL;
  v32 = 0LL;
  Destination = 0LL;
  v4 = 0LL;
  v29 = 0LL;
  v21 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v24 = CurrentStackLocation->Parameters.Read.Length;
  QuadPart = (unsigned int *)CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
  v31 = QuadPart;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v8 = NtfsDecodeFileObject((__int64)a1, CurrentStackLocation->FileObject, &v26, &v27, &FileName, &v32, 1);
  if ( ((unsigned int)(v8 - 2) <= 2 || v8 == 6) && (_DWORD)Length && (!QuadPart || EaLength) )
  {
    v9 = v32;
    if ( v32 )
    {
      if ( (*(_DWORD *)(v32 + 4) & 2) != 0 )
      {
        v10 = v26;
        if ( !*(_QWORD *)(v26 + 136) )
        {
          v11 = -1073741808;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0x3E008Fu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741808, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 4063376;
LABEL_61:
            NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
            return (unsigned int)v11;
          }
          return (unsigned int)v11;
        }
        NtfsAcquireSharedVcb((__int64)a1, v26, 1);
        if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
        {
          v11 = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_17:
            v25 = v11;
LABEL_43:
            NtfsReleaseVcb((__int64)a1, v10);
            if ( v21 )
            {
              ExFreePoolWithTag(v4, 0);
            }
            if ( NtfsStatusDebugFlags
              && v11 != 294
              && v11
              && (unsigned int)(v11 - 298) > 1
              && (unsigned int)v11 < 0xFFFFFFED
              && v11 != -1073741608
              && v11 != -1073741802
              && v11 != -1073741807
              && (unsigned int)(v11 + 2147483643) > 1
              && v11 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, v11, 0x3E0149u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v11, a2 != 0LL, v11 >= 0);
            return (unsigned int)v11;
          }
          v13 = 4063393;
LABEL_16:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v13);
          goto LABEL_17;
        }
        FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
        Flags = CurrentStackLocation->Flags;
        v22 = Flags & 1;
        v23 = Flags & 2;
        LOBYTE(v32) = (Flags & 2) != 0;
        LOBYTE(CurrentStackLocation) = Flags & 4;
        v25 = 0;
        PoolWithTag = NtfsMapUserBuffer(a2, 16);
        v27.Information = (ULONG_PTR)PoolWithTag;
        v4 = PoolWithTag;
        v27.Pointer = PoolWithTag;
        if ( a2->RequestorMode )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'QFtN');
          v4 = PoolWithTag;
          v27.Pointer = PoolWithTag;
          v21 = 1;
          Destination = (volatile void *)v27.Information;
        }
        LODWORD(v27.Information) = Length;
        v29 = v4;
        memset(PoolWithTag, 0, Length);
        if ( v31 )
        {
          LOBYTE(v20) = v32;
          v11 = NtfsQueryQuotaUserSidList(a1, v10, v31, v4, &v24, v20);
          v25 = v11;
        }
        else
        {
          if ( (_BYTE)CurrentStackLocation )
          {
            OwnerId = NtfsGetOwnerId(a1, FileName, 0, 0LL);
            if ( !OwnerId )
            {
              v11 = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_17;
              }
              v13 = 4063476;
              goto LABEL_16;
            }
          }
          else
          {
            OwnerId = 255;
            if ( !v22 )
            {
              OwnerId = *(_DWORD *)(v9 + 96);
            }
          }
          v11 = NtfsFsQuotaQueryInfo(a1, v10, OwnerId, v32, (unsigned int **)&v27, &v24, v9);
          v25 = v11;
          if ( v11 >= 0 && v23 )
          {
            *(_DWORD *)v27.Pointer = 0;
          }
        }
        if ( v21 && v24 < (unsigned int)Length )
        {
          if ( a2->MdlAddress )
          {
            RequestorMode = 0;
          }
          else
          {
            RequestorMode = a2->RequestorMode;
          }
          LODWORD(v32) = RequestorMode;
          v18 = (unsigned int)Length - v24;
          if ( (_BYTE)RequestorMode )
          {
            RtlCopyToUser(Destination, v4, v18);
          }
          else
          {
            RtlCopyVolatileMemory(Destination, v4, v18);
          }
        }
        if ( v11 >= 0 )
        {
          if ( v24 > (unsigned int)Length )
          {
            a2->IoStatus.Information = 0LL;
          }
          else
          {
            a2->IoStatus.Information = (unsigned int)Length - v24;
          }
        }
        goto LABEL_43;
      }
    }
  }
  v11 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x3E0085u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 4063366;
    goto LABEL_61;
  }
  return (unsigned int)v11;
}
