/*
 * XREFs of PfSnOpenVolumesForPrefetch
 * Callers:
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDeviceInterfaces
 *     NtClose
 *     NtCreateEvent
 *     PfpOpenHandleClose
 *     PfpOpenHandleCreate
 *     PfSnIsVolumeMounted
 *     PfSnLogOpenVolumesForPrefetch
 *     PfSnQueryVolumeInfo
 *     PfSnVolumeCheckIsSdBus
 *     PfSnVolumeCheckSeekPenalty
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PfSnOpenVolumesForPrefetch(__int64 *a1, _DWORD *a2)
{
  __int64 v2; // r15
  PZZWSTR v4; // r12
  __int64 *v5; // rdi
  unsigned int v6; // eax
  PVOID Pool2; // rax
  unsigned int i; // r8d
  __int64 v9; // rdx
  __int64 v10; // rdx
  NTSTATUS v11; // ebx
  NTSTATUS DeviceInterfaces; // eax
  unsigned int v13; // r13d
  const WCHAR *j; // rbx
  __int64 v15; // r14
  WCHAR *v16; // rcx
  int IsVolumeMounted; // eax
  BOOL v18; // edx
  __int64 *v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // eax
  __int64 **v23; // rax
  wchar_t *v24; // r13
  int v25; // ebx
  unsigned int v26; // eax
  __int64 *v27; // r10
  __int64 v28; // r14
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 *v31; // rcx
  __int64 *v32; // rax
  HANDLE v33; // rdx
  unsigned __int8 v34; // al
  __int64 *v35; // rax
  wchar_t *v37; // rax
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int64 **v42; // rax
  __int64 *v43; // r9
  __int64 v44; // rdx
  __int64 *v45; // [rsp+40h] [rbp-99h] BYREF
  __int64 **v46; // [rsp+48h] [rbp-91h]
  PZZWSTR SymbolicLinkList; // [rsp+50h] [rbp-89h] BYREF
  HANDLE EventHandle; // [rsp+58h] [rbp-81h] BYREF
  size_t cbDest; // [rsp+60h] [rbp-79h] BYREF
  __int128 v50; // [rsp+68h] [rbp-71h] BYREF
  __m256i v51; // [rsp+78h] [rbp-61h] BYREF
  __m256i v52; // [rsp+98h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-19h] BYREF
  unsigned int v54; // [rsp+140h] [rbp+67h] BYREF
  _DWORD *v55; // [rsp+148h] [rbp+6Fh]
  wchar_t *v56; // [rsp+150h] [rbp+77h] BYREF
  __int64 *v57; // [rsp+158h] [rbp+7Fh] BYREF

  v55 = a2;
  v2 = *a1;
  cbDest = 0LL;
  LODWORD(v57) = 0;
  v54 = 0;
  v46 = &v45;
  LODWORD(v56) = 0;
  v45 = (__int64 *)&v45;
  SymbolicLinkList = 0LL;
  memset(&v52, 0, 24);
  memset(&ObjectAttributes, 0, 44);
  v4 = 0LL;
  v5 = 0LL;
  v52.m256i_i64[3] = 0x200000000LL;
  v50 = 0LL;
  memset(&v51, 0, 24);
  v51.m256i_i64[3] = 0x200000000LL;
  EventHandle = 0LL;
  PfSnLogOpenVolumesForPrefetch(v2, 1);
  if ( v2 && (v6 = *(_DWORD *)(v2 + 112), v6 < 0x4000) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 112 * v6, 'vPcC');
    a1[2] = (__int64)Pool2;
    if ( Pool2 )
    {
      for ( i = 0; i < *(_DWORD *)(v2 + 112); *(_QWORD *)(v10 + 88) = 0x200000000LL )
      {
        v9 = 112LL * i++;
        v10 = a1[2] + v9;
        *(_OWORD *)(v10 + 16) = 0LL;
        *(_OWORD *)(v10 + 96) = 0LL;
        *(_QWORD *)(v10 + 8) = v10;
        *(_QWORD *)v10 = v10;
        *(_QWORD *)(v10 + 32) = 0LL;
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_QWORD *)(v10 + 48) = 0LL;
        *(_QWORD *)(v10 + 56) = 0x200000000LL;
        *(_QWORD *)(v10 + 64) = 0LL;
        *(_QWORD *)(v10 + 72) = 0LL;
        *(_QWORD *)(v10 + 80) = 0LL;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v11 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
      if ( v11 >= 0 )
      {
        DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_VOLUME, 0LL, 0, &SymbolicLinkList);
        v4 = SymbolicLinkList;
        v11 = DeviceInterfaces;
        if ( DeviceInterfaces >= 0 )
        {
          v13 = 0;
          for ( j = SymbolicLinkList; *j; j = (const WCHAR *)((char *)j + (_QWORD)SymbolicLinkList) )
          {
            v15 = -1LL;
            do
            {
              ++v15;
            }
            while ( j[v15] );
            v16 = (WCHAR *)(2LL * (unsigned int)(v15 + 1));
            SymbolicLinkList = v16;
            if ( v13 <= (unsigned __int64)v16 )
            {
              v13 = (unsigned int)v16;
            }
            IsVolumeMounted = PfSnIsVolumeMounted(j, (BOOL *)&v54, (int *)&v56);
            v18 = v54;
            if ( IsVolumeMounted < 0 )
            {
              v18 = 0;
            }
            v54 = v18;
            if ( v18 && !(_DWORD)v56 && (int)PfSnQueryVolumeInfo(a1[1], j, &v52, &cbDest, &v57) >= 0 )
            {
              v19 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'vPcC');
              v5 = v19;
              if ( !v19 )
              {
                goto LABEL_66;
              }
              *v19 = 0LL;
              v19[1] = 0LL;
              v20 = *(_OWORD *)v52.m256i_i8;
              v21 = *(_OWORD *)&v52.m256i_u64[2];
              v19[8] = cbDest;
              v22 = (int)v57;
              *((_OWORD *)v5 + 1) = v20;
              *((_DWORD *)v5 + 15) = v22;
              v5[6] = (__int64)j;
              *((_OWORD *)v5 + 2) = v21;
              *((_DWORD *)v5 + 14) = v15;
              v52.m256i_i64[3] = 0x200000000LL;
              v23 = v46;
              memset(&v52, 0, 24);
              if ( *v46 != (__int64 *)&v45 )
              {
LABEL_28:
                __fastfail(3u);
              }
              v5[1] = (__int64)v46;
              *v5 = (__int64)&v45;
              *v23 = v5;
              v46 = (__int64 **)v5;
            }
          }
          cbDest = v13 + 2;
          v56 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, cbDest, 'vPcC');
          v24 = v56;
          if ( v56 )
          {
            v25 = 0;
            if ( *(_DWORD *)(v2 + 112) )
            {
              v26 = 0;
              v27 = a1 + 3;
              v28 = v2 + *(unsigned int *)(v2 + 108);
              v54 = 0;
              while ( 1 )
              {
                v29 = a1[2] + 112LL * v26;
                v30 = 96LL * v26;
                *(_QWORD *)(v29 + 16) = v28 + *(unsigned int *)(v28 + v30);
                *(_DWORD *)(v29 + 24) = *(_DWORD *)(v28 + v30 + 4);
                *(_DWORD *)(v29 + 104) = 0;
                *(_QWORD *)(v29 + 96) = v28 + *(unsigned int *)(v28 + v30 + 28);
                v31 = v45;
                if ( v45 == (__int64 *)&v45 )
                {
                  goto LABEL_27;
                }
                v44 = *(_QWORD *)(v28 + v30 + 8);
                do
                {
                  v43 = v31;
                  v57 = v31;
                  if ( v44 == v31[8] && *(_DWORD *)(v28 + v30 + 16) == *((_DWORD *)v31 + 15) )
                  {
                    break;
                  }
                  v31 = (__int64 *)*v31;
                }
                while ( v31 != (__int64 *)&v45 );
                if ( v31 == (__int64 *)&v45 )
                {
                  goto LABEL_27;
                }
                RtlStringCbPrintfW(v24, cbDest, L"%s\\", v43[6]);
                v37 = v24;
                v50 = 0LL;
                v38 = 0x7FFFLL;
                while ( *v37 )
                {
                  ++v37;
                  if ( !--v38 )
                  {
                    goto LABEL_57;
                  }
                }
                *((_QWORD *)&v50 + 1) = v24;
                LOWORD(v50) = 2 * (0x7FFF - v38);
                WORD1(v50) = v50 + 2;
LABEL_57:
                if ( (int)PfpOpenHandleCreate(
                            (__int64)&v51,
                            a1[1],
                            (__int64)&v50,
                            0LL,
                            1179785,
                            33,
                            128,
                            (__int64)(v57 + 2)) < 0 )
                {
                  break;
                }
                v39 = v57;
                *(_OWORD *)(v29 + 32) = *((_OWORD *)v57 + 1);
                *(_OWORD *)(v29 + 48) = *((_OWORD *)v39 + 2);
                v39[2] = 0LL;
                v39[3] = 0LL;
                v39[4] = 0LL;
                v40 = *(_OWORD *)v51.m256i_i8;
                v39[5] = 0x200000000LL;
                v41 = *(_OWORD *)&v51.m256i_u64[2];
                v51.m256i_i64[3] = 0x200000000LL;
                *(_OWORD *)(v29 + 64) = v40;
                v51.m256i_i64[0] = 0LL;
                *(_OWORD *)(v29 + 80) = v41;
                v42 = (__int64 **)a1[6];
                *(_OWORD *)&v51.m256i_u64[1] = 0LL;
                if ( *v42 != a1 + 5 )
                {
                  goto LABEL_28;
                }
                *(_QWORD *)v29 = a1 + 5;
                *(_QWORD *)(v29 + 8) = v42;
                *v42 = (__int64 *)v29;
                v33 = EventHandle;
                a1[6] = v29;
                v34 = PfSnVolumeCheckSeekPenalty((HANDLE *)(v29 + 32), v33);
                *(_DWORD *)(v29 + 108) ^= ((unsigned __int8)*(_DWORD *)(v29 + 108) ^ v34) & 1;
                if ( (v34 & 1) != 0 )
                {
                  v25 |= 1u;
                }
                else if ( (v25 & 2) == 0
                       && (v25 & 1) == 0
                       && !(unsigned int)PfSnVolumeCheckIsSdBus((HANDLE *)(v29 + 32), EventHandle) )
                {
                  v25 |= 2u;
                }
                v24 = v56;
                v27 = a1 + 3;
LABEL_34:
                v26 = v54 + 1;
                v54 = v26;
                if ( v26 >= *(_DWORD *)(v2 + 112) )
                {
                  goto LABEL_35;
                }
              }
              v27 = a1 + 3;
LABEL_27:
              memset(&v51, 0, 24);
              v51.m256i_i64[3] = 0x200000000LL;
              v32 = (__int64 *)a1[4];
              if ( (__int64 *)*v32 != v27 )
              {
                goto LABEL_28;
              }
              *(_QWORD *)v29 = v27;
              *(_QWORD *)(v29 + 8) = v32;
              *v32 = v29;
              a1[4] = v29;
              goto LABEL_34;
            }
LABEL_35:
            v5 = 0LL;
            *v55 = v25;
            v11 = 0;
            ExFreePoolWithTag(v24, 0);
          }
          else
          {
            v11 = STATUS_INSUFFICIENT_RESOURCES;
            v5 = 0LL;
          }
        }
      }
    }
    else
    {
LABEL_66:
      v11 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v11 = STATUS_INVALID_PARAMETER;
  }
  if ( (v52.m256i_i64[3] & 0x400000000LL) != 0 )
  {
    PfpOpenHandleClose(&v52, a1[1]);
  }
  if ( v5 )
  {
    goto LABEL_43;
  }
  while ( 1 )
  {
    v5 = v45;
    if ( v45 == (__int64 *)&v45 )
    {
      break;
    }
    if ( (__int64 **)v45[1] != &v45 )
    {
      goto LABEL_28;
    }
    v35 = (__int64 *)*v45;
    if ( *(__int64 **)(*v45 + 8) != v45 )
    {
      goto LABEL_28;
    }
    v45 = (__int64 *)*v45;
    v35[1] = (__int64)&v45;
LABEL_43:
    if ( (v5[5] & 0x400000000LL) != 0 )
    {
      PfpOpenHandleClose(v5 + 2, a1[1]);
    }
    ExFreePoolWithTag(v5, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( EventHandle )
  {
    NtClose(EventHandle);
  }
  PfSnLogOpenVolumesForPrefetch(v2, 0);
  return (unsigned int)v11;
}
