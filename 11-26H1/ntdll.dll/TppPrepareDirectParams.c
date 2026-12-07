/*
 * XREFs of TppPrepareDirectParams
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     memmove
 *     NtReleaseWorkerFactoryWorker
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall TppPrepareDirectParams(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char *a6)
{
  __int64 v6; // rsi
  char v7; // r12
  char v8; // r13
  int v11; // r14d
  int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // r12
  unsigned int v15; // eax
  _OWORD *v16; // rdx
  _RTL_SRWLOCK *v17; // rdi
  signed __int64 v18; // rax
  unsigned __int8 v19; // di
  char v20; // si
  int v21; // r9d
  char v22; // r8
  signed __int64 v23; // r10
  unsigned int v24; // r11d
  __int64 result; // rax
  _RTL_SRWLOCK **Value; // rdx
  unsigned __int64 *v27; // rcx
  unsigned __int64 v28; // rsi
  __int64 v29; // rax
  _QWORD *v30; // r8
  int v31; // ecx
  int v32; // edx
  signed __int32 v33; // eax
  unsigned int v34; // r12d
  unsigned int v35; // r15d
  unsigned int v36; // ebp
  unsigned int v37; // eax
  __int64 v38; // rdi
  unsigned int v39; // edi
  __int64 *v40; // rdx
  unsigned __int64 v41; // rax
  unsigned int v42; // edi
  __int64 v43; // rdi
  __int64 v44; // rax
  _QWORD *v45; // rcx
  __int64 v46; // r8
  __int64 **v47; // rax
  signed __int32 v48; // edx
  signed __int32 v49; // ett
  _RTL_SRWLOCK *v50; // rdi
  __int64 v51; // r8
  _RTL_SRWLOCK *v52; // rax
  _RTL_SRWLOCK *v53; // rcx
  _RTL_SRWLOCK **v54; // rdx
  _RTL_SRWLOCK *v55; // rcx
  _RTL_SRWLOCK *v56; // rax
  __int64 v57; // [rsp+0h] [rbp-88h] BYREF
  unsigned int v58; // [rsp+20h] [rbp-68h]
  __int64 v59; // [rsp+28h] [rbp-60h]
  _RTL_SRWLOCK *v60; // [rsp+30h] [rbp-58h]
  _RTL_SRWLOCK *v61; // [rsp+38h] [rbp-50h]
  _OWORD v62[4]; // [rsp+40h] [rbp-48h] BYREF
  char v63; // [rsp+90h] [rbp+8h]
  signed __int64 v64; // [rsp+90h] [rbp+8h]
  int v65; // [rsp+98h] [rbp+10h]
  unsigned int v66; // [rsp+9Ch] [rbp+14h]

  v6 = a1 + 312;
  v7 = 0;
  v8 = 0;
  v63 = 0;
  v11 = 0;
  v62[0] = 0LL;
  if ( a2 == a1 + 312 )
  {
    if ( *(_QWORD *)v6 )
    {
      v8 = 1;
    }
    else
    {
      v7 = 1;
    }
    goto LABEL_12;
  }
  *(_QWORD *)v6 = 0LL;
  v12 = 0;
  v65 = 0;
  *((_QWORD *)&v62[0] + 1) = v62;
  *(_QWORD *)&v62[0] = v62;
  v13 = a3;
  v14 = a2 + 56LL * a4;
  *(_DWORD *)(v14 + 8) = a3 + *(_DWORD *)(v14 + 8) - 1;
  do
  {
    v15 = v13 - 1;
    v16 = (_OWORD *)(a2 + 32LL * v15);
    v58 = v15;
    v17 = *(_RTL_SRWLOCK **)v16;
    v60 = v17;
    if ( v17 )
    {
      if ( v8 )
      {
        v59 = 56LL * v15;
        memmove((void *)(v59 + a2), v16, 0x20uLL);
        *(_QWORD *)(v59 + a2 + 48) = v14;
        RtlAcquireSRWLockExclusive(v17 + 4);
        Value = (_RTL_SRWLOCK **)v17[6].Value;
        v27 = (unsigned __int64 *)&v17[5];
        v61 = v17 + 5;
        if ( *Value != &v17[5] )
        {
          goto LABEL_34;
        }
        v50 = (_RTL_SRWLOCK *)*v27;
        v51 = v59;
        *(_QWORD *)(v59 + a2 + 32) = v27;
        *(_QWORD *)(v51 + a2 + 40) = Value;
        v52 = (_RTL_SRWLOCK *)(a2 + v51 + 32);
        *Value = v52;
        v53 = v60 + 4;
        v60[6].Value = (unsigned __int64)v52;
        RtlReleaseSRWLockExclusive(v53);
        v12 = ++v65;
        if ( v50 == v61 )
        {
          v54 = (_RTL_SRWLOCK **)*((_QWORD *)&v62[0] + 1);
          if ( **((_OWORD ***)&v62[0] + 1) != v62 )
          {
LABEL_34:
            __fastfail(3u);
          }
          v55 = v60;
          v56 = v60 + 2;
          ++v11;
          v60[2].Value = (unsigned __int64)v62;
          v55[3].Value = (unsigned __int64)v54;
          *v54 = v56;
          *((_QWORD *)&v62[0] + 1) = v56;
        }
      }
      else
      {
        v8 = 1;
        *(_OWORD *)v6 = *v16;
        *(_OWORD *)(v6 + 16) = v16[1];
      }
    }
    else
    {
      v63 = 1;
    }
    v13 = v58;
  }
  while ( v58 );
  if ( v12 != a3 - 1 && _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 8), 0xFFFFFFFF) == 1 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 3145728, *(PVOID *)v14);
  }
  if ( !v11 )
  {
    goto LABEL_11;
  }
  v28 = 0LL;
  v29 = *(_QWORD *)&v62[0] - 16LL;
  v30 = &v57 + 6;
  v66 = 0;
  v31 = -2;
  if ( (_QWORD *)(*(_QWORD *)&v62[0] - 16LL) != v30 )
  {
    do
    {
      v32 = *(_DWORD *)(v29 + 8);
      v28 |= 1LL << v32;
      if ( v31 != -1 )
      {
        if ( v31 == -2 )
        {
          v31 = *(_DWORD *)(v29 + 8);
        }
        else if ( v31 != v32 )
        {
          v31 = -1;
        }
      }
      v29 = *(_QWORD *)(v29 + 16) - 16LL;
    }
    while ( (_QWORD *)v29 != v30 );
    v66 = HIDWORD(v28);
  }
  _m_prefetchw((const void *)(a5 + 428));
  v33 = *(_DWORD *)(a5 + 428);
  do
  {
    if ( v33 == -2 )
    {
      v48 = v31;
      goto LABEL_63;
    }
    if ( v33 == v31 || v33 == -1 )
    {
      break;
    }
    v48 = -1;
LABEL_63:
    v49 = v33;
    v33 = _InterlockedCompareExchange((volatile signed __int32 *)(a5 + 428), v48, v33);
  }
  while ( v49 != v33 );
  v34 = v66;
  v35 = v66;
  v36 = v28;
  if ( (_DWORD)v28 )
  {
    v37 = v28;
    do
    {
      _BitScanForward((unsigned int *)&v38, v37);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(*(_QWORD *)(a5 + 24) + 8 * (v38 + 2 * (v38 + 1))));
      v36 &= ~(1 << v38);
      v37 = v36;
    }
    while ( v36 );
  }
  if ( v66 )
  {
    do
    {
      _BitScanForward(&v39, v35);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(*(_QWORD *)(a5 + 24) + 8 * (v39 + 32 + 2 * (v39 + 32 + 1LL))));
      v35 &= ~(1 << v39);
    }
    while ( v35 );
  }
  while ( 1 )
  {
    v40 = *(__int64 **)&v62[0];
    if ( *(_OWORD **)&v62[0] == v62 )
    {
      break;
    }
    v44 = **(_QWORD **)&v62[0];
    if ( *(_QWORD *)(**(_QWORD **)&v62[0] + 8LL) != *(_QWORD *)&v62[0] )
    {
      goto LABEL_34;
    }
    v45 = *(_QWORD **)(*(_QWORD *)&v62[0] + 8LL);
    if ( *v45 != *(_QWORD *)&v62[0] )
    {
      goto LABEL_34;
    }
    *v45 = v44;
    *(_QWORD *)(v44 + 8) = v45;
    v46 = *(_QWORD *)(a5 + 24) + 24LL * *((unsigned int *)v40 - 2);
    v47 = *(__int64 ***)(v46 + 8);
    if ( *v47 != (__int64 *)v46 )
    {
      goto LABEL_34;
    }
    *v40 = v46;
    v40[1] = (__int64)v47;
    *v47 = v40;
    *(_QWORD *)(v46 + 8) = v40;
  }
  v41 = HIDWORD(v28);
  if ( HIDWORD(v28) )
  {
    do
    {
      _BitScanReverse(&v42, v41);
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(*(_QWORD *)(a5 + 24) + 8 * (v42 + 32 + 2 * (v42 + 32 + 1LL))));
      v34 &= ~(1 << v42);
      LODWORD(v41) = v34;
    }
    while ( v34 );
  }
  for ( ; (_DWORD)v28; LODWORD(v28) = v28 & ~(1 << v43) )
  {
    _BitScanReverse((unsigned int *)&v43, v28);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(*(_QWORD *)(a5 + 24) + 8 * (v43 + 2 * (v43 + 1))));
  }
LABEL_11:
  v7 = v63;
LABEL_12:
  _m_prefetchw((const void *)(a5 + 8));
  v18 = *(_QWORD *)(a5 + 8);
  LODWORD(v64) = v18;
  do
  {
    v19 = *(_BYTE *)(a5 + 376);
    v20 = 0;
    v21 = v11 + HIDWORD(v18);
    v22 = 0;
    HIDWORD(v64) = v11 + HIDWORD(v18);
    v23 = v18;
    if ( !v19 )
    {
      v24 = v64 & 0xFFFF0000 | (unsigned __int16)(v64 - 1);
      LODWORD(v64) = v24;
      if ( v7 )
      {
        v24 = (unsigned __int16)v24 | ((HIWORD(v24) - 1) << 16);
        LODWORD(v64) = v24;
      }
      if ( !v8 )
      {
        if ( v21 )
        {
          HIDWORD(v64) = --v21;
        }
        else
        {
          v20 = 1;
          v24 = ((__int16)v24 + 1) ^ (((__int16)v24 + 1) ^ v24) & 0xFFFF0000;
          LODWORD(v64) = v24;
        }
      }
      if ( (v11 || v7) && v21 && !HIWORD(v24) )
      {
        v22 = 1;
        LODWORD(v64) = v24 + 0x10000;
      }
    }
    v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(a5 + 8), v64, v18);
    LODWORD(v64) = v18;
  }
  while ( v18 != v23 );
  if ( v22 )
  {
    NtReleaseWorkerFactoryWorker(*(HANDLE *)(a5 + 56));
  }
  result = v19;
  *a6 = v20;
  return result;
}
