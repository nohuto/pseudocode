/*
 * XREFs of NtfsReadFromPlex @ 0x14028456C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsFreeIoContext @ 0x140016D10 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 *     NtfsPrepareBuffers @ 0x1401E0EC0 (NtfsPrepareBuffers.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // r8d
  signed int v10; // esi
  unsigned int v11; // r8d
  __int64 v13; // rcx
  __int64 v14; // r12
  __int64 v15; // rdi
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  _DEVICE_OBJECT *v18; // rbx
  PVOID v19; // rax
  _QWORD *v20; // r12
  __int64 v21; // rax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  ULONG v24; // ebx
  char *v25; // rax
  unsigned int v26; // eax
  int v27; // edx
  __int64 v28; // rdi
  unsigned int v29; // ebx
  char *v30; // rax
  size_t v31; // [rsp+78h] [rbp-288h]
  unsigned int v32; // [rsp+ACh] [rbp-254h]
  unsigned int v33; // [rsp+B0h] [rbp-250h]
  __int64 v34; // [rsp+B4h] [rbp-24Ch] BYREF
  unsigned int v35; // [rsp+BCh] [rbp-244h]
  unsigned int v36; // [rsp+C0h] [rbp-240h]
  unsigned int v37; // [rsp+C4h] [rbp-23Ch]
  int v38; // [rsp+C8h] [rbp-238h]
  __int64 v39; // [rsp+D0h] [rbp-230h]
  unsigned int v40; // [rsp+D8h] [rbp-228h]
  int v41; // [rsp+DCh] [rbp-224h]
  __int64 v42; // [rsp+E0h] [rbp-220h]
  ULONG_PTR v43; // [rsp+E8h] [rbp-218h] BYREF
  __int64 v44; // [rsp+F0h] [rbp-210h]
  __int64 v45; // [rsp+F8h] [rbp-208h]
  __int64 v46; // [rsp+100h] [rbp-200h]
  __int64 v47; // [rsp+108h] [rbp-1F8h]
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
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  v48 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v42 = v8;
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v42 = 0LL;
    v7 = 0LL;
    v9 = 1;
  }
  if ( ((v9 - 2) & 0xFFFFFFFD) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC54E3u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 808164;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_12:
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0, 0);
    return (unsigned int)v10;
  }
  if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC54F2u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 808179;
    goto LABEL_11;
  }
  v13 = *(_QWORD *)(a2 + 24);
  v44 = v13;
  v46 = v13;
  if ( !v13 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5502u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 808195;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v10 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xC550Du);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_12;
    v11 = 808206;
    goto LABEL_11;
  }
  v14 = *(_QWORD *)v13;
  v15 = *(unsigned int *)(v13 + 8);
  v16 = 0;
  v32 = 0;
  v37 = 0;
  v36 = 0;
  v38 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v9 == 2 )
  {
    if ( (((unsigned int)v15 | (unsigned int)v14) & *(_DWORD *)(v8 + 480)) != 0 )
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
      || ((*(_DWORD *)(v8 + 364) - 1) & (unsigned int)v15) != 0 )
    {
      v10 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v17 = 808249;
      goto LABEL_34;
    }
    v13 = v44;
  }
  if ( v14 < 0 )
  {
    v10 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_85;
    v17 = 808260;
    goto LABEL_34;
  }
  v10 = v14 + v15 < (unsigned __int64)v14 ? 0xC0000095 : 0;
  if ( v14 + v15 < (unsigned __int64)v14 )
  {
    v10 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_85;
    v17 = 808268;
    goto LABEL_34;
  }
  if ( !(_DWORD)v15 )
    goto LABEL_85;
  if ( (unsigned int)v15 >= 0x10000 )
  {
    v10 = -1073741306;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_85;
    v17 = 808290;
    goto LABEL_34;
  }
  v35 = *(_DWORD *)(v4 + 8);
  v40 = v35;
  if ( v35 < (unsigned int)v15 )
  {
    v10 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_85;
    v17 = 808302;
    goto LABEL_34;
  }
  if ( v9 != 4 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 184), v6, 0);
    HIDWORD(v34) = 1;
    if ( (*(_DWORD *)(v6 + 512) & 0x10000) != 0 )
    {
      v10 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v17 = 808339;
      goto LABEL_34;
    }
    if ( (*(_WORD *)(v6 + 460) & 0xC0FF) != 0 )
    {
      v10 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v17 = 808352;
      goto LABEL_34;
    }
    FsRtlAcquireHeaderMutex(v6 + 120, v6 + 160);
    if ( v14 < *(_QWORD *)(v6 + 32) )
    {
      v21 = *(_QWORD *)(v6 + 40);
      if ( v14 < v21 )
      {
        v36 = v21 - v14;
        v38 = v21 - v14;
        if ( (unsigned int)v15 > (~(*(_DWORD *)(v42 + 364) - 1) & (unsigned int)(*(_DWORD *)(v42 + 364) - 1 + v21 - v14)) )
          LODWORD(v15) = ~(*(_DWORD *)(v42 + 364) - 1) & (*(_DWORD *)(v42 + 364) - 1 + v21 - v14);
        v41 = v15;
        FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
        if ( (*(_DWORD *)(v6 + 200) & 8) == 0 )
        {
          v49[10] = (__int64)&v52;
          LODWORD(v49[11]) = 8;
          BYTE4(v49[13]) = 0;
          v49[0] = v14;
          LODWORD(v49[1]) = v15;
          v49[2] = v14;
          v49[3] = v14 + (unsigned int)v15;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v50, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_74:
          v43 = 0LL;
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(v31) = v15;
          LODWORD(v45) = NtfsPrepareBuffers(a1, a2, v6, v14, v31, 0, (int *)&v34, (__int64)v49);
          v22 = v34;
          if ( (unsigned int)v34 > 1 )
            *(_DWORD *)(a2 + 24) += v34;
          v23 = 0;
          while ( 1 )
          {
            v33 = v23;
            if ( v23 >= v22 )
            {
              v27 = v45;
              if ( (_DWORD)v45 == (_DWORD)v15 )
                goto LABEL_85;
              v14 += (unsigned int)v45;
              v45 = v14;
              LODWORD(v49[8]) += v27;
              LODWORD(v15) = v15 - v27;
              v41 = v15;
              goto LABEL_74;
            }
            *(_QWORD *)&v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v49[10] + 16LL * v23 + 8) + 184LL) - 48LL);
            DWORD2(v51) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v49[10] + 16LL * v23 + 8) + 184LL) - 64LL);
            HIDWORD(v51) = *(_DWORD *)(v44 + 12);
            v43 = 0LL;
            v24 = *(_DWORD *)(v49[10] + 16LL * v23 + 4);
            v25 = (char *)NtfsMapUserBuffer(a2, 16);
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
              break;
            v16 = v43 + v32;
            v32 = v16;
            v37 = v16;
            v26 = v35;
            if ( v35 <= (unsigned int)v43 )
              goto LABEL_85;
            v35 -= v43;
            v40 = v26 - v43;
            v23 = v33 + 1;
            v22 = v34;
          }
          if ( v32 )
            v10 = 0;
          goto LABEL_85;
        }
        v10 = -1073741822;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 808405;
          goto LABEL_34;
        }
LABEL_85:
        v20 = (_QWORD *)(a2 + 56);
        goto LABEL_86;
      }
      v10 = -1073740750;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 0xC55B8u);
    }
    else
    {
      v10 = -1073741807;
    }
    FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
    goto LABEL_85;
  }
  *(_QWORD *)&v51 = v14;
  DWORD2(v51) = v15;
  HIDWORD(v51) = *(_DWORD *)(v13 + 12);
  v18 = *(_DEVICE_OBJECT **)(v8 + 224);
  v19 = NtfsMapUserBuffer(a2, 16);
  v20 = (_QWORD *)(a2 + 56);
  v10 = NtfsDeviceIoControl(a1, v18, 0x56402Eu, 0, &v51, 0x10u, v19, v15, (ULONG_PTR *)(a2 + 56));
  v16 = 0;
LABEL_86:
  *(_QWORD *)(a2 + 24) = v44;
  if ( HIDWORD(v34) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  NtfsFreeIoContext(a1);
  if ( v10 >= 0 )
  {
    if ( v16 <= v36 )
    {
      *v20 = v16;
    }
    else
    {
      v28 = v36;
      v29 = v16 - v36;
      v30 = (char *)NtfsMapUserBuffer(a2, 16);
      memset(&v30[v28], 0, v29);
      *v20 = v28;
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
  NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0, v10 >= 0);
  return (unsigned int)v10;
}
