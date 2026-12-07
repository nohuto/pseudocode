/*
 * XREFs of PsspDuplicateSnapshotRemoteToRemote
 * Callers:
 *     PssNtDuplicateSnapshot
 * Callees:
 *     __security_check_cookie
 *     Feature_2609059128__private_IsEnabledDeviceUsageNoInline
 *     Feature_2702939450__private_IsEnabledDeviceUsageNoInline
 *     memset$thunk$772440563353939046
 *     NtWriteVirtualMemory
 *     PssNtFreeRemoteSnapshot
 *     PssValidateSnapshotDescriptor
 *     ZwAllocateVirtualMemory
 *     ZwDuplicateObject
 *     ZwFreeVirtualMemory
 *     ZwReadVirtualMemory
 */

__int64 __fastcall PsspDuplicateSnapshotRemoteToRemote(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        HANDLE SourceProcessHandle,
        PVOID *a4,
        char a5)
{
  PVOID v7; // r12
  unsigned int v9; // r13d
  int v10; // ebx
  unsigned __int64 v11; // r14
  __int64 v12; // rdx
  _OWORD *v13; // rcx
  __int64 *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  void *v22; // rdx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int64 v29; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  SIZE_T v31; // r9
  unsigned __int64 v32; // r12
  unsigned __int64 v33; // rsi
  SIZE_T v34; // r14
  __int64 v35; // rcx
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-C0h] BYREF
  PVOID BaseAddressa; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v39; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR NumberOfBytesToWrite; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v41; // [rsp+60h] [rbp-A0h]
  ULONG_PTR NumberOfBytesWritten; // [rsp+68h] [rbp-98h] BYREF
  PVOID *v43; // [rsp+70h] [rbp-90h]
  _BYTE v44[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v45; // [rsp+84h] [rbp-7Ch]
  __int16 v46; // [rsp+198h] [rbp+98h]
  char *v47; // [rsp+1A0h] [rbp+A0h]
  HANDLE TargetHandle; // [rsp+3E8h] [rbp+2E8h] BYREF
  HANDLE v49; // [rsp+400h] [rbp+300h] BYREF
  char *v50; // [rsp+408h] [rbp+308h]
  HANDLE v51; // [rsp+418h] [rbp+318h] BYREF
  HANDLE v52; // [rsp+430h] [rbp+330h] BYREF
  HANDLE v53; // [rsp+450h] [rbp+350h] BYREF
  HANDLE v54; // [rsp+470h] [rbp+370h] BYREF
  HANDLE v55; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 Buffer[111]; // [rsp+500h] [rbp+400h] BYREF
  unsigned int v57; // [rsp+878h] [rbp+778h]
  HANDLE v58; // [rsp+880h] [rbp+780h]
  __int64 v59; // [rsp+888h] [rbp+788h]
  HANDLE v60; // [rsp+898h] [rbp+798h]
  HANDLE v61; // [rsp+8B0h] [rbp+7B0h]
  HANDLE v62; // [rsp+8D0h] [rbp+7D0h]
  HANDLE v63; // [rsp+8F0h] [rbp+7F0h]
  HANDLE v64; // [rsp+968h] [rbp+868h]

  v41 = BaseAddress;
  v43 = a4;
  v7 = BaseAddress;
  BaseAddressa = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x478uLL);
  NumberOfBytesToWrite = 0LL;
  NumberOfBytesWritten = 0LL;
  RegionSize = 0LL;
  v9 = 0;
  v39 = 0LL;
  *a4 = 0LL;
  memset_thunk_772440563353939046(v44, 0, 0x478uLL);
  v10 = ZwReadVirtualMemory(ProcessHandle, v7, Buffer, 0x478uLL, &NumberOfBytesToWrite);
  if ( v10 < 0 )
  {
    goto LABEL_50;
  }
  if ( NumberOfBytesToWrite == 1144 )
  {
    if ( LODWORD(Buffer[0]) == 1146311504 )
    {
      v10 = PssValidateSnapshotDescriptor(Buffer);
      if ( v10 >= 0 )
      {
        v11 = (unsigned __int64)v57 << 6;
        if ( v11 <= 0xFFFFFFFF )
        {
          v9 = v11 + 1144;
          if ( (unsigned int)v11 < 0xFFFFFB88 )
          {
            v12 = 8LL;
            v13 = v44;
            v14 = Buffer;
            do
            {
              v15 = *((_OWORD *)v14 + 1);
              *v13 = *(_OWORD *)v14;
              v16 = *((_OWORD *)v14 + 2);
              v13[1] = v15;
              v17 = *((_OWORD *)v14 + 3);
              v13[2] = v16;
              v18 = *((_OWORD *)v14 + 4);
              v13[3] = v17;
              v19 = *((_OWORD *)v14 + 5);
              v13[4] = v18;
              v20 = *((_OWORD *)v14 + 6);
              v13[5] = v19;
              v21 = *((_OWORD *)v14 + 7);
              v14 += 16;
              v13[6] = v20;
              v13[7] = v21;
              v13 += 8;
              --v12;
            }
            while ( v12 );
            v22 = (void *)Buffer[109];
            v23 = *((_OWORD *)v14 + 1);
            *v13 = *(_OWORD *)v14;
            v24 = *((_OWORD *)v14 + 2);
            v13[1] = v23;
            v25 = *((_OWORD *)v14 + 3);
            v13[2] = v24;
            v26 = *((_OWORD *)v14 + 4);
            v13[3] = v25;
            v27 = *((_OWORD *)v14 + 5);
            v13[4] = v26;
            v28 = *((_OWORD *)v14 + 6);
            v29 = v14[14];
            v13[5] = v27;
            v13[6] = v28;
            *((_QWORD *)v13 + 14) = v29;
            TargetHandle = 0LL;
            v49 = 0LL;
            v51 = 0LL;
            v52 = 0LL;
            v53 = 0LL;
            v54 = 0LL;
            v55 = 0LL;
            if ( v22 )
            {
              v10 = ZwDuplicateObject(ProcessHandle, v22, SourceProcessHandle, &TargetHandle, 0, 0, 2u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
            }
            if ( v58 )
            {
              v10 = ZwDuplicateObject(ProcessHandle, v58, SourceProcessHandle, &v49, 0, 0, 2u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
            }
            if ( v60 )
            {
              v10 = ZwDuplicateObject(ProcessHandle, v60, SourceProcessHandle, &v51, 0, 0, 2u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
            }
            if ( v61 )
            {
              v10 = ZwDuplicateObject(ProcessHandle, v61, SourceProcessHandle, &v52, 0, 0, 2u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
            }
            if ( v62 )
            {
              v10 = ZwDuplicateObject(ProcessHandle, v62, SourceProcessHandle, &v53, 0, 0, 2u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
            }
            if ( v63 )
            {
              v10 = ZwDuplicateObject(ProcessHandle, v63, SourceProcessHandle, &v54, 0, 0, 2u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
            }
            if ( v64 )
            {
              v10 = ZwDuplicateObject(ProcessHandle, v64, SourceProcessHandle, &v55, 0, 0, 2u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
            }
            BaseAddressa = 0LL;
            RegionSize = v9;
            v10 = ZwAllocateVirtualMemory(SourceProcessHandle, &BaseAddressa, 0LL, &RegionSize, 0x1000u, 4u);
            if ( v10 < 0 )
            {
              goto LABEL_50;
            }
            v45 = v45 & 0xFFFFFFF8 | 1;
            if ( v50 )
            {
              v50 = (char *)BaseAddressa + 1144;
            }
            if ( v46 )
            {
              v47 = (char *)BaseAddressa + 296;
            }
            IsEnabledDeviceUsageNoInline = Feature_2609059128__private_IsEnabledDeviceUsageNoInline();
            v31 = v9;
            if ( IsEnabledDeviceUsageNoInline )
            {
              v31 = 1144LL;
            }
            v10 = NtWriteVirtualMemory(SourceProcessHandle, BaseAddressa, v44, v31, 0LL);
            if ( v10 < 0 )
            {
              goto LABEL_50;
            }
            v10 = 0;
            if ( v59 )
            {
              v39 = 0LL;
              RegionSize = 1LL;
              v10 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v39, 0LL, &RegionSize, 0x1000u, 4u);
              if ( v10 < 0 )
              {
                goto LABEL_50;
              }
              v10 = 0;
              v32 = (unsigned int)v11;
              v33 = 0LL;
              if ( (_DWORD)v11 )
              {
                while ( 1 )
                {
                  v34 = v32 - v33;
                  if ( RegionSize <= v32 - v33 )
                  {
                    v34 = RegionSize;
                  }
                  v10 = ZwReadVirtualMemory(ProcessHandle, (PVOID)(v33 + v59), v39, v34, &NumberOfBytesToWrite);
                  if ( v10 < 0 )
                  {
                    break;
                  }
                  if ( NumberOfBytesToWrite != v34 )
                  {
                    goto LABEL_48;
                  }
                  v10 = NtWriteVirtualMemory(
                          SourceProcessHandle,
                          (char *)BaseAddressa + v33 + 1144,
                          v39,
                          NumberOfBytesToWrite,
                          &NumberOfBytesWritten);
                  if ( v10 < 0 )
                  {
                    break;
                  }
                  if ( NumberOfBytesWritten != NumberOfBytesToWrite )
                  {
LABEL_48:
                    v10 = -2147483635;
                    break;
                  }
                  v33 += NumberOfBytesWritten;
                  if ( v33 >= v32 )
                  {
                    v10 = 0;
                    goto LABEL_44;
                  }
                }
                v7 = v41;
                goto LABEL_50;
              }
LABEL_44:
              if ( (unsigned int)Feature_2702939450__private_IsEnabledDeviceUsageNoInline() )
              {
                RegionSize = 0LL;
              }
              ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v39, &RegionSize, 0x8000u);
              v7 = v41;
              v39 = 0LL;
            }
            *v43 = BaseAddressa;
            goto LABEL_73;
          }
          v9 = -1;
        }
        v10 = -1073741675;
      }
    }
    else
    {
      v10 = -1073741816;
    }
  }
  else
  {
    v10 = -2147483635;
  }
LABEL_50:
  if ( v39 )
  {
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v39, &RegionSize, 0x8000u);
  }
  if ( BaseAddressa )
  {
    if ( (unsigned int)Feature_2702939450__private_IsEnabledDeviceUsageNoInline() )
    {
      RegionSize = 0LL;
      v35 = (__int64)SourceProcessHandle;
    }
    else
    {
      v35 = -1LL;
      RegionSize = v9;
    }
    ZwFreeVirtualMemory((HANDLE)v35, &BaseAddressa, &RegionSize, 0x8000u);
  }
  if ( v54 )
  {
    ZwDuplicateObject(SourceProcessHandle, v54, 0LL, 0LL, 0, 0, 1u);
  }
  if ( v53 )
  {
    ZwDuplicateObject(SourceProcessHandle, v53, 0LL, 0LL, 0, 0, 1u);
  }
  if ( v51 )
  {
    ZwDuplicateObject(SourceProcessHandle, v51, 0LL, 0LL, 0, 0, 1u);
  }
  if ( v52 )
  {
    ZwDuplicateObject(SourceProcessHandle, v52, 0LL, 0LL, 0, 0, 1u);
  }
  if ( v49 )
  {
    ZwDuplicateObject(SourceProcessHandle, v49, 0LL, 0LL, 0, 0, 1u);
  }
  if ( TargetHandle )
  {
    ZwDuplicateObject(SourceProcessHandle, TargetHandle, 0LL, 0LL, 0, 0, 1u);
  }
  if ( v55 )
  {
    ZwDuplicateObject(SourceProcessHandle, v55, 0LL, 0LL, 0, 0, 1u);
  }
LABEL_73:
  if ( (a5 & 1) != 0 )
  {
    PssNtFreeRemoteSnapshot(ProcessHandle, v7);
  }
  return (unsigned int)v10;
}
