/*
 * XREFs of NtfsReadFromPlex @ 0x1C0172788
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C00049E8 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsPrepareBuffers @ 0x1C000ADC4 (NtfsPrepareBuffers.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     RtlULongLongAdd @ 0x1C0024FBC (RtlULongLongAdd.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rcx
  int v10; // r10d
  unsigned __int32 v11; // ebx
  int v12; // r8d
  ULONG_PTR v14; // r12
  signed __int64 v15; // r9
  ULONGLONG v16; // rdi
  NTSTATUS v17; // ebx
  int v18; // r8d
  __int64 v19; // r9
  int v20; // r10d
  __int64 v21; // r11
  PVOID v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rdx
  unsigned int v25; // edx
  unsigned int v26; // eax
  __int64 v27; // rdi
  unsigned int v28; // r13d
  unsigned int v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // rbx
  char *v33; // rax
  char *v34; // rax
  NTSTATUS v35; // [rsp+80h] [rbp-258h]
  unsigned int v36; // [rsp+84h] [rbp-254h]
  unsigned int v37; // [rsp+88h] [rbp-250h]
  unsigned int v38; // [rsp+88h] [rbp-250h]
  __int64 v39; // [rsp+90h] [rbp-248h]
  unsigned int v40; // [rsp+98h] [rbp-240h]
  int v41; // [rsp+9Ch] [rbp-23Ch]
  unsigned int v42; // [rsp+A0h] [rbp-238h] BYREF
  unsigned int v43; // [rsp+A4h] [rbp-234h]
  unsigned int v44; // [rsp+A8h] [rbp-230h]
  unsigned int v45; // [rsp+ACh] [rbp-22Ch]
  ULONG_PTR v46; // [rsp+B0h] [rbp-228h]
  __int64 v47; // [rsp+B8h] [rbp-220h]
  __int64 v48; // [rsp+C0h] [rbp-218h]
  __int64 v49; // [rsp+C8h] [rbp-210h]
  ULONG_PTR v50[2]; // [rsp+D0h] [rbp-208h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-1F8h]
  __int64 v52; // [rsp+E8h] [rbp-1F0h]
  ULONGLONG pullResult[2]; // [rsp+F0h] [rbp-1E8h] BYREF
  _QWORD v54[24]; // [rsp+100h] [rbp-1D8h] BYREF
  _DWORD v55[20]; // [rsp+1C0h] [rbp-118h] BYREF
  __int64 v56; // [rsp+210h] [rbp-C8h] BYREF
  int v57; // [rsp+218h] [rbp-C0h]
  int v58; // [rsp+21Ch] [rbp-BCh]
  char v59; // [rsp+220h] [rbp-B8h] BYREF

  v47 = a1;
  v52 = a2;
  v4 = 0;
  v55[0] = 0;
  memset(&v55[2], 0, 0x48uLL);
  v41 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v39 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 176);
    v49 = v8;
    v9 = *(_QWORD *)(v6 + 32);
    v51 = v9;
    if ( !v9 )
      goto LABEL_6;
    v10 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v51 = 0LL;
    v10 = 1;
    v8 = v49;
  }
  if ( ((v10 - 2) & 0xFFFFFFFD) != 0 )
  {
LABEL_6:
    v11 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 805567);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v12 = 805568;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(a1, v11, v12);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
  {
    v14 = *(_QWORD *)(a2 + 24);
    v46 = v14;
    v50[1] = v14;
    if ( !v14 )
    {
      v11 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 805596);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 805597;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v11 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 805607);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v12 = 805608;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
    v15 = *(_QWORD *)v14;
    v48 = *(_QWORD *)v14;
    v16 = *(unsigned int *)(v14 + 8);
    v37 = *(_DWORD *)(v14 + 8);
    v36 = 0;
    v40 = 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( v10 == 2 )
    {
      if ( (((unsigned int)v16 | (unsigned int)v15) & *(_DWORD *)(v8 + 464)) != 0 )
      {
        v17 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 805638;
LABEL_32:
          NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
          goto LABEL_33;
        }
        goto LABEL_33;
      }
    }
    else if ( v10 == 4
           && (((*(_DWORD *)(v8 + 348) - 1) & (unsigned int)v15) != 0LL
            || ((*(_DWORD *)(v8 + 348) - 1) & (unsigned int)v16) != 0) )
    {
      v17 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 805650;
      goto LABEL_32;
    }
    if ( v15 < 0 )
    {
      v17 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 805661;
      goto LABEL_32;
    }
    v17 = RtlULongLongAdd(v15, v16, pullResult);
    v35 = v17;
    if ( v17 < 0 )
    {
      v17 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 805669;
      goto LABEL_32;
    }
    if ( !(_DWORD)v16 )
      goto LABEL_86;
    if ( (unsigned int)v16 >= 0x10000 )
    {
      v17 = -1073741306;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 805691;
      goto LABEL_32;
    }
    v44 = *(_DWORD *)(v21 + 8);
    if ( v44 < (unsigned int)v16 )
    {
      v17 = -1073741789;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 805703;
      goto LABEL_32;
    }
    if ( v20 == 4 )
    {
      v56 = v19;
      v57 = v16;
      v58 = *(_DWORD *)(v14 + 12);
      v22 = NtfsMapUserBuffer(a2, 16);
      v17 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(v8 + 208),
              0x56402Eu,
              0,
              &v56,
              0x10u,
              v22,
              v16,
              (ULONG_PTR *)(a2 + 56));
      v35 = v17;
      goto LABEL_86;
    }
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v39 + 168), v39, 0);
    v41 = 1;
    if ( (*(_DWORD *)(v39 + 496) & 0x10000) != 0 )
    {
      v17 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 805740;
      goto LABEL_32;
    }
    if ( (*(_WORD *)(v39 + 444) & 0xC0FF) != 0 )
    {
      v17 = -1073741811;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v18 = 805753;
      goto LABEL_32;
    }
    v23 = v39 + 104;
    FsRtlAcquireHeaderMutex(v39 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v39 + 144));
    if ( v48 < *(_QWORD *)(v39 + 32) )
    {
      v24 = *(_QWORD *)(v39 + 40);
      if ( v48 < v24 )
      {
        v40 = v24 - v48;
        v25 = ~(*(_DWORD *)(v49 + 348) - 1) & (*(_DWORD *)(v49 + 348) + v24 - v48 - 1);
        v43 = v25;
        v26 = v37;
        if ( v37 > v25 )
          v26 = v25;
        v38 = v26;
        _InterlockedIncrement((volatile signed __int32 *)(v39 + 144));
        FsRtlReleaseHeaderMutex(v23);
        if ( (*(_DWORD *)(v39 + 184) & 8) == 0 )
        {
          memset(v54, 0, 0xB8uLL);
          v54[10] = &v59;
          LODWORD(v54[11]) = 8;
          BYTE3(v54[13]) = 0;
          v27 = v48;
          v54[0] = v48;
          v28 = v38;
          LODWORD(v54[1]) = v38;
          v54[2] = v48;
          v54[3] = v48 + v38;
          *(_DWORD *)(a1 + 8) |= 1u;
          NtfsInitializeIoContext(a1, (__int64)v55, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_74:
          *(_DWORD *)(a2 + 48) = 0;
          v43 = NtfsPrepareBuffers(a1, a2, v39, v27, v28, 0, &v42, (__int64)v54);
          v29 = v42;
          if ( v42 > 1 )
            *(_DWORD *)(a2 + 24) += v42;
          v30 = 0;
          while ( 1 )
          {
            v45 = v30;
            if ( v30 >= v29 )
            {
              if ( v43 == v28 )
                goto LABEL_86;
              v27 = v43 + v48;
              v48 = v27;
              LODWORD(v54[8]) += v43;
              v28 -= v43;
              goto LABEL_74;
            }
            v31 = 2LL * v30;
            v32 = v54[10];
            v56 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v54[10] + 16LL * v30 + 8) + 184LL) - 48LL);
            v57 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54[10] + 16LL * v30 + 8) + 184LL) - 64LL);
            v58 = *(_DWORD *)(v14 + 12);
            v50[0] = 0LL;
            v33 = (char *)NtfsMapUserBuffer(a2, 16);
            v17 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v49 + 208),
                    0x56402Eu,
                    0,
                    &v56,
                    0x10u,
                    &v33[v36],
                    *(_DWORD *)(v32 + 8 * v31 + 4),
                    v50);
            v35 = v17;
            if ( v17 < 0 )
              break;
            v36 += LODWORD(v50[0]);
            if ( v44 <= LODWORD(v50[0]) )
            {
              v14 = v46;
              goto LABEL_86;
            }
            v44 -= LODWORD(v50[0]);
            v30 = v45 + 1;
            v14 = v46;
            v29 = v42;
          }
          v14 = v46;
          if ( !v36 )
            goto LABEL_86;
          v17 = 0;
          goto LABEL_33;
        }
        v17 = -1073741822;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 805806;
          goto LABEL_32;
        }
LABEL_33:
        v35 = v17;
LABEL_86:
        *(_QWORD *)(a2 + 24) = v14;
        if ( v41 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v39 + 168));
        NtfsFreeIoContext(a1);
        if ( v17 >= 0 )
        {
          if ( v36 <= v40 )
          {
            *(_QWORD *)(a2 + 56) = v36;
          }
          else
          {
            v34 = (char *)NtfsMapUserBuffer(a2, 16);
            memset(&v34[v40], 0, v36 - v40);
            *(_QWORD *)(a2 + 56) = v40;
          }
        }
        if ( (_BYTE)NtfsStatusDebugFlags && v35 )
          NtfsStatusTraceAndDebugInternal(a1, v35, 806002);
        v11 = v35;
        LOBYTE(v4) = v35 >= 0;
        goto LABEL_11;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073740750, 805777);
      v35 = -1073740750;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 805766);
      v35 = -1073741807;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v39 + 144));
    FsRtlReleaseHeaderMutex(v23);
    v17 = v35;
    goto LABEL_86;
  }
  v11 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 805580);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v12 = 805581;
    goto LABEL_10;
  }
LABEL_11:
  NtfsExtendedCompleteRequestInternal(a1, a2, v11, 1u, v4);
  return v11;
}
