/*
 * XREFs of PfSnGetSectionObject
 * Callers:
 *     PfSnPopulateReadList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     IopQueryXxxInformation
 *     IopXxxControlFile
 *     KeDelayExecutionThread
 *     memset_0
 *     MiCreateSectionCommon
 *     NtClose
 *     NtResetEvent
 *     NtWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PfpCheckPrefetchAbort
 *     PfpFileCheckAttributesForPrefetch
 */

__int64 __fastcall PfSnGetSectionObject(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        HANDLE EventHandle,
        _QWORD *a9,
        _BYTE *a10)
{
  __int128 v10; // xmm0
  _QWORD *v11; // rbx
  __int64 v12; // r13
  __int64 v13; // r15
  _QWORD *v14; // r8
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rcx
  void *v20; // rbx
  __int64 v21; // r14
  unsigned int v22; // r13d
  _QWORD *v23; // rcx
  int v24; // eax
  int v25; // ebx
  ULONG_PTR v26; // r13
  void *v27; // rcx
  __int64 v28; // r15
  _QWORD *v29; // r8
  unsigned __int32 v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int128 v33; // xmm1
  int *v34; // rcx
  unsigned int v35; // edx
  bool v36; // zf
  unsigned int v37; // r9d
  unsigned int v38; // eax
  int v39; // r8d
  unsigned int v40; // ecx
  unsigned int v41; // r9d
  unsigned int v42; // eax
  unsigned int v43; // r9d
  unsigned int v44; // eax
  __int64 v45; // rcx
  unsigned int v47; // r8d
  unsigned int v48; // eax
  unsigned int v49; // r8d
  unsigned int v50; // eax
  unsigned int v51; // r8d
  unsigned int v52; // r9d
  unsigned int v53; // eax
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-C8h]
  PVOID VirtualAddress; // [rsp+40h] [rbp-C0h]
  SIZE_T Length; // [rsp+48h] [rbp-B8h]
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v58; // [rsp+68h] [rbp-98h]
  int v59; // [rsp+70h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  __int128 v62; // [rsp+88h] [rbp-78h]
  __int128 v63; // [rsp+98h] [rbp-68h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  __int64 v65; // [rsp+B0h] [rbp-50h]
  LARGE_INTEGER Interval[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v67[24]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-20h]
  _QWORD *v69; // [rsp+E8h] [rbp-18h]
  int v70[4]; // [rsp+F0h] [rbp-10h] BYREF
  __m256i v71; // [rsp+100h] [rbp+0h]
  _QWORD v72[2]; // [rsp+120h] [rbp+20h] BYREF
  int v73; // [rsp+130h] [rbp+30h]
  __int64 v74; // [rsp+138h] [rbp+38h]
  __int64 v75; // [rsp+140h] [rbp+40h]
  int v76; // [rsp+148h] [rbp+48h]
  __int128 v77; // [rsp+150h] [rbp+50h]
  int v78; // [rsp+160h] [rbp+60h]
  int v79; // [rsp+164h] [rbp+64h]
  int v80; // [rsp+168h] [rbp+68h]
  __int128 v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+180h] [rbp+80h]
  int v83; // [rsp+188h] [rbp+88h]
  unsigned int v84; // [rsp+18Ch] [rbp+8Ch]
  __int128 Address; // [rsp+190h] [rbp+90h] BYREF
  __int64 v86; // [rsp+1A0h] [rbp+A0h]

  v10 = 0LL;
  v11 = a2;
  v12 = a4;
  v13 = 0x200000000LL;
  v69 = a9;
  Object = a2;
  *(_OWORD *)v71.m256i_i8 = 0LL;
  v65 = a3;
  v14 = a1;
  v58 = a1;
  *a9 = 0LL;
  *a10 = 0;
  v15 = *a1;
  v86 = 0LL;
  v60 = 0LL;
  v16 = a7 != 0 ? 285212672 : 0x4000000;
  Handle = 0LL;
  Address = 0LL;
  *(_QWORD *)v67 = a4;
  *(_OWORD *)v70 = 0LL;
  v59 = v16;
  *(_OWORD *)((char *)&v71.m256i_u64[1] + 4) = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  if ( a6 >= *(_DWORD *)(v15 + 88) )
  {
    v25 = -1073741811;
    goto LABEL_39;
  }
  v17 = a1[7];
  v18 = 56LL * a6;
  if ( (*(_QWORD *)(v18 + v17 + 24) & 0x400000000LL) == 0 )
  {
    if ( (*((_DWORD *)v11 + 27) & 1) == 0 )
    {
      v19 = *(_QWORD *)(a4 + 24);
      *(_QWORD *)&Address = 0x100000003LL;
      v86 = v19;
      if ( v19 )
      {
        v20 = (void *)v11[4];
        *((_QWORD *)&Address + 1) = v14[12] & 7 | (8 * (*((_DWORD *)v14 + 25) & 7 | 8u));
        *(_OWORD *)&Interval[0].LowPart = 0LL;
        NtResetEvent(EventHandle, 0LL);
        LODWORD(Length) = 0;
        LODWORD(NumberOfBytes) = 24;
        if ( (unsigned int)IopXxxControlFile(
                             v20,
                             EventHandle,
                             0LL,
                             0LL,
                             Interval,
                             0x90120u,
                             (unsigned int *)&Address,
                             NumberOfBytes,
                             0LL,
                             Length,
                             0) == 259 )
        {
          NtWaitForSingleObject(EventHandle, 0, 0LL);
        }
        v14 = v58;
        v11 = Object;
        DWORD1(Address) = 1;
      }
    }
    v21 = v14[1];
    v64 = v11[8];
    memset_0(v72, 0, 0x70uLL);
    v22 = 0;
    Interval[0].QuadPart = -10000LL * *(unsigned int *)(v21 + 56);
    while ( 1 )
    {
      if ( (*(_DWORD *)(v21 + 68) & 4) != 0 )
      {
        v25 = -1073741431;
        goto LABEL_36;
      }
      v23 = *(_QWORD **)(v21 + 24);
      if ( v23 && PfpCheckPrefetchAbort(v23) )
      {
        v25 = -1073741248;
        goto LABEL_36;
      }
      memset_0(v72, 0, 0x70uLL);
      v73 = 48;
      v72[0] = v21 + 40;
      v74 = v64;
      v75 = v65;
      v76 = 576;
      v77 = 0LL;
      v78 = 161;
      v80 = 64;
      v79 = 128;
      if ( v11 != (_QWORD *)-32LL )
      {
        v72[1] = v11[5];
      }
      v24 = guard_dispatch_icall_no_overrides((__int64)v72);
      v25 = v24;
      if ( v24 >= 0 )
      {
        break;
      }
      ++*(_DWORD *)(v21 + 80);
      if ( v83 == 2 )
      {
        if ( v24 != -1073741790 )
        {
          v13 = 0x300000000LL;
        }
        goto LABEL_36;
      }
      if ( v83 == 5 )
      {
        *(_DWORD *)(v21 + 72) = 1;
        goto LABEL_36;
      }
      if ( v83 != 11 && v83 != 12 && v83 != 13 && v83 != 16
        || v83 == 16 && v22 > 1
        || *(_DWORD *)(v21 + 60) <= *(_DWORD *)(v21 + 64) )
      {
        goto LABEL_36;
      }
      KeDelayExecutionThread(0, 0, Interval);
      *(_DWORD *)(v21 + 64) += *(_DWORD *)(v21 + 56);
      v11 = Object;
      ++v22;
    }
    v26 = *((_QWORD *)&v81 + 1);
    v27 = (void *)v81;
    v28 = v84;
    v62 = v81;
    *(_QWORD *)&v63 = v82;
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 76));
    v13 = v28 | 0x600000000LL;
    *((_QWORD *)&v63 + 1) = v13;
    v25 = PfpFileCheckAttributesForPrefetch(v27, (((dword_140E67440 & 0x10) == 0) << 14) | 0x1300);
    if ( v25 < 0 )
    {
      goto LABEL_36;
    }
    if ( *((_DWORD *)v58 + 30) < *((_DWORD *)v58 + 31)
      && (int)IopQueryXxxInformation(v26, 6, 8u, 0, (__int64)&v60, &Object, 1) >= 0 )
    {
      v29 = v58;
      v30 = _InterlockedExchangeAdd((volatile signed __int32 *)v58 + 30, 1u);
      v31 = v29[14];
      v32 = 3LL * v30;
      *(_QWORD *)(v31 + 8 * v32 + 12) = v60;
      *(_QWORD *)(v31 + 8 * v32) = *(_QWORD *)(v26 + 24);
      *(_DWORD *)(v31 + 8 * v32 + 8) = v13;
    }
    v12 = *(_QWORD *)v67;
    v13 = 0x200000000LL;
    v33 = v63;
    v16 = v59;
    *(_OWORD *)(v18 + v17) = v62;
    v10 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    *(_OWORD *)(v18 + v17 + 16) = v33;
  }
  if ( a7 )
  {
    if ( *(_QWORD *)(v18 + v17 + 32) )
    {
      v35 = a5;
      v34 = (int *)(v12 + 20);
LABEL_49:
      v36 = !_BitScanReverse(&v49, ((unsigned int)*v34 >> 8) & 0x7F);
      if ( v36 || (_BitScanReverse(&v50, v35), v49 <= v50) )
      {
        *(_DWORD *)(v18 + v17 + 48) |= 1u;
        goto LABEL_27;
      }
      goto LABEL_28;
    }
  }
  else if ( *(_QWORD *)(v18 + v17 + 40) )
  {
    v35 = a5;
    v34 = (int *)(v12 + 20);
    v36 = !_BitScanReverse(&v47, (*(_DWORD *)(v12 + 20) >> 1) & 0x7F);
    if ( v36 || (_BitScanReverse(&v48, a5), v47 <= v48) )
    {
LABEL_26:
      *(_DWORD *)(v18 + v17 + 48) |= 2u;
LABEL_27:
      *a10 = 1;
    }
LABEL_28:
    *v69 = *(_QWORD *)(v18 + v17 + 8);
    v39 = *v34;
    v40 = (unsigned int)*v34 >> 8;
    v36 = !_BitScanReverse(&v41, v40 & 0x7F);
    if ( v36 || (_BitScanReverse(&v42, v35), v41 <= v42) )
    {
      v36 = !_BitScanReverse(&v43, (unsigned __int8)v39 >> 1);
      if ( v36 || (_BitScanReverse(&v44, v35), v43 <= v44) )
      {
        if ( ((unsigned __int8)v35 & (unsigned __int8)v40 & 0x7F) == 0 || a7 )
        {
          *(_DWORD *)(v18 + v17 + 48) |= 4u;
        }
      }
    }
    v25 = 0;
    goto LABEL_36;
  }
  v70[0] = 48;
  *(_QWORD *)&v70[2] = 0LL;
  v71.m256i_i32[2] = 576;
  v71.m256i_i64[0] = 0LL;
  *(_OWORD *)&v71.m256i_u64[2] = v10;
  *(_OWORD *)v67 = v10;
  LODWORD(VirtualAddress) = 0;
  v25 = MiCreateSectionCommon(
          &Handle,
          5,
          (__int64)v70,
          0LL,
          2,
          v16,
          *(_QWORD *)(v18 + v17),
          0LL,
          (ULONGLONG)VirtualAddress,
          1,
          KeGetCurrentThread()->PreviousMode);
  if ( v25 >= 0 )
  {
    Object = 0LL;
    v25 = ObReferenceObjectByHandle(Handle, 5u, MmSectionObjectType, 0, &Object, 0LL);
    if ( v25 < 0 )
    {
      if ( Object )
      {
        ObfDereferenceObject(Object);
      }
      goto LABEL_36;
    }
    v34 = (int *)(v12 + 20);
    v35 = a5;
    if ( !a7 )
    {
      *(_QWORD *)(v18 + v17 + 40) = Object;
      v36 = !_BitScanReverse(&v37, ((unsigned int)*v34 >> 1) & 0x7F);
      if ( !v36 )
      {
        _BitScanReverse(&v38, a5);
        if ( v37 > v38 )
        {
          if ( *(_QWORD *)(v18 + v17 + 32) )
          {
            goto LABEL_28;
          }
          v51 = (unsigned int)*v34 >> 8;
          v36 = !_BitScanReverse(&v52, v51 & 0x7F);
          if ( v36 || (_BitScanReverse(&v53, a5), v52 <= v53) )
          {
            if ( ((unsigned __int8)a5 & (unsigned __int8)v51 & 0x7F) == 0 )
            {
              goto LABEL_28;
            }
          }
        }
      }
      goto LABEL_26;
    }
    *(_QWORD *)(v18 + v17 + 32) = Object;
    goto LABEL_49;
  }
LABEL_36:
  if ( Handle )
  {
    NtClose(Handle);
  }
  v14 = v58;
LABEL_39:
  if ( (v13 & 0x400000000LL) != 0 && (v13 & 0x1000000000LL) == 0 )
  {
    v45 = v14[1];
    *(_OWORD *)&v67[8] = v62;
    v68 = v63;
    *(_QWORD *)v67 = v45 + 40;
    _InterlockedIncrement((volatile signed __int32 *)(v45 + 84));
    guard_dispatch_icall_no_overrides((__int64)v67);
  }
  return (unsigned int)v25;
}
