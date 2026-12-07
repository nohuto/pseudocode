/*
 * XREFs of PsspDuplicateSnapshotLocalToRemote
 * Callers:
 *     PssNtDuplicateSnapshot
 * Callees:
 *     __security_check_cookie
 *     Feature_2609059128__private_IsEnabledDeviceUsageNoInline
 *     Feature_2702939450__private_IsEnabledDeviceUsageNoInline
 *     memset$thunk$772440563353939046
 *     NtWriteVirtualMemory
 *     PssNtFreeSnapshot
 *     PssValidateSnapshotDescriptor
 *     ZwAllocateVirtualMemory
 *     ZwDuplicateObject
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall PsspDuplicateSnapshotLocalToRemote(
        __int64 *SnapshotHandle,
        HANDLE SourceProcessHandle,
        PVOID *a3,
        int a4)
{
  __int64 result; // rax
  PVOID v8; // r14
  unsigned __int64 v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 *v12; // rax
  _OWORD *v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  void *v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int64 v28; // rax
  NTSTATUS v29; // ebx
  void *v30; // rdx
  void *v31; // rdx
  void *v32; // rdx
  void *v33; // rdx
  void *v34; // rdx
  void *v35; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  SIZE_T v37; // r9
  void *v38; // r8
  __int64 v39; // rcx
  PVOID BaseAddress; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+50h] [rbp-B0h]
  _BYTE Buffer[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-9Ch]
  char *v45; // [rsp+180h] [rbp+80h]
  HANDLE TargetHandle; // [rsp+3C8h] [rbp+2C8h] BYREF
  HANDLE v47; // [rsp+3E0h] [rbp+2E0h] BYREF
  PVOID v48; // [rsp+3E8h] [rbp+2E8h]
  HANDLE v49; // [rsp+3F8h] [rbp+2F8h] BYREF
  HANDLE v50; // [rsp+410h] [rbp+310h] BYREF
  HANDLE v51; // [rsp+430h] [rbp+330h] BYREF
  HANDLE SourceHandle; // [rsp+450h] [rbp+350h] BYREF
  HANDLE v53; // [rsp+4C8h] [rbp+3C8h] BYREF

  v42 = a4;
  result = PssValidateSnapshotDescriptor(SnapshotHandle);
  if ( (int)result < 0 )
  {
    return result;
  }
  v8 = 0LL;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x478uLL);
  v9 = (unsigned __int64)*((unsigned int *)SnapshotHandle + 222) << 6;
  if ( v9 > 0xFFFFFFFF )
  {
    v29 = STATUS_INTEGER_OVERFLOW;
LABEL_37:
    if ( SourceHandle )
    {
      ZwDuplicateObject(SourceProcessHandle, SourceHandle, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v51 )
    {
      ZwDuplicateObject(SourceProcessHandle, v51, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v49 )
    {
      ZwDuplicateObject(SourceProcessHandle, v49, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v50 )
    {
      ZwDuplicateObject(SourceProcessHandle, v50, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v47 )
    {
      ZwDuplicateObject(SourceProcessHandle, v47, 0LL, 0LL, 0, 0, 1u);
    }
    if ( TargetHandle )
    {
      ZwDuplicateObject(SourceProcessHandle, TargetHandle, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v53 )
    {
      ZwDuplicateObject(SourceProcessHandle, v53, 0LL, 0LL, 0, 0, 1u);
    }
    goto LABEL_51;
  }
  v10 = v9 + 1144;
  if ( (unsigned int)(v9 + 1144) < 0x478 )
  {
    v10 = -1;
    v29 = STATUS_INTEGER_OVERFLOW;
LABEL_33:
    if ( v8 )
    {
      if ( (unsigned int)Feature_2702939450__private_IsEnabledDeviceUsageNoInline() )
      {
        RegionSize = 0LL;
        v39 = (__int64)SourceProcessHandle;
      }
      else
      {
        v39 = -1LL;
        RegionSize = v10;
      }
      ZwFreeVirtualMemory((HANDLE)v39, &BaseAddress, &RegionSize, 0x8000u);
    }
    goto LABEL_37;
  }
  v11 = 8LL;
  v12 = SnapshotHandle;
  v13 = Buffer;
  do
  {
    v14 = *((_OWORD *)v12 + 1);
    *v13 = *(_OWORD *)v12;
    v15 = *((_OWORD *)v12 + 2);
    v13[1] = v14;
    v16 = *((_OWORD *)v12 + 3);
    v13[2] = v15;
    v17 = *((_OWORD *)v12 + 4);
    v13[3] = v16;
    v18 = *((_OWORD *)v12 + 5);
    v13[4] = v17;
    v19 = *((_OWORD *)v12 + 6);
    v13[5] = v18;
    v20 = *((_OWORD *)v12 + 7);
    v12 += 16;
    v13[6] = v19;
    v13[7] = v20;
    v13 += 8;
    --v11;
  }
  while ( v11 );
  v21 = (void *)SnapshotHandle[109];
  v22 = *((_OWORD *)v12 + 1);
  *v13 = *(_OWORD *)v12;
  v23 = *((_OWORD *)v12 + 2);
  v13[1] = v22;
  v24 = *((_OWORD *)v12 + 3);
  v13[2] = v23;
  v25 = *((_OWORD *)v12 + 4);
  v13[3] = v24;
  v26 = *((_OWORD *)v12 + 5);
  v13[4] = v25;
  v27 = *((_OWORD *)v12 + 6);
  v28 = v12[14];
  v13[5] = v26;
  v13[6] = v27;
  *((_QWORD *)v13 + 14) = v28;
  TargetHandle = 0LL;
  v47 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  SourceHandle = 0LL;
  v53 = 0LL;
  if ( v21 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21, SourceProcessHandle, &TargetHandle, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_31;
    }
  }
  v30 = (void *)SnapshotHandle[112];
  if ( v30 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, SourceProcessHandle, &v47, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_31;
    }
  }
  v31 = (void *)SnapshotHandle[115];
  if ( v31 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v31, SourceProcessHandle, &v49, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_31;
    }
  }
  v32 = (void *)SnapshotHandle[118];
  if ( v32 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, SourceProcessHandle, &v50, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_31;
    }
  }
  v33 = (void *)SnapshotHandle[122];
  if ( v33 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v33, SourceProcessHandle, &v51, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_31;
    }
  }
  v34 = (void *)SnapshotHandle[126];
  if ( v34 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v34, SourceProcessHandle, &SourceHandle, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_31;
    }
  }
  v35 = (void *)SnapshotHandle[141];
  if ( v35 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v35, SourceProcessHandle, &v53, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_31;
    }
  }
  RegionSize = v10;
  BaseAddress = 0LL;
  v29 = ZwAllocateVirtualMemory(SourceProcessHandle, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v29 < 0 )
  {
    goto LABEL_31;
  }
  v44 = v44 & 0xFFFFFFF8 | 1;
  if ( SnapshotHandle[113] )
  {
    v48 = (char *)BaseAddress + 1144;
  }
  if ( *((_WORD *)SnapshotHandle + 140) )
  {
    v45 = (char *)BaseAddress + 296;
  }
  IsEnabledDeviceUsageNoInline = Feature_2609059128__private_IsEnabledDeviceUsageNoInline();
  v37 = 1144LL;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v37 = v10;
  }
  v29 = NtWriteVirtualMemory(SourceProcessHandle, BaseAddress, Buffer, v37, 0LL);
  if ( v29 < 0
    || (v38 = (void *)SnapshotHandle[113]) != 0LL
    && (v29 = NtWriteVirtualMemory(SourceProcessHandle, v48, v38, (unsigned int)v9, 0LL), v29 < 0) )
  {
LABEL_31:
    v8 = BaseAddress;
    goto LABEL_33;
  }
  v29 = 0;
  *a3 = BaseAddress;
LABEL_51:
  if ( (v42 & 1) != 0 )
  {
    PssNtFreeSnapshot(SnapshotHandle);
  }
  return (unsigned int)v29;
}
