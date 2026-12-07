/*
 * XREFs of VmpAccessFault
 * Callers:
 *     VmAccessFault1
 *     VmAccessFault2
 *     VmpPinMemoryRanges
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ExAllocateFromLookasideListEx
 *     ExFreeToLookasideListEx
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MmIsUserAddress
 *     VmpAccessFaultBatch
 *     VmpLogAccessFault
 *     VmpLogAccessFaultRange
 *     VmpPrefetchForVirtualFault
 */

__int64 __fastcall VmpAccessFault(
        unsigned __int64 a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int64 v9; // r14
  __int64 *v10; // r12
  int v11; // r13d
  __int64 v12; // rdi
  _RTL_BALANCED_NODE *v13; // r12
  void *v14; // rbx
  __int64 *v15; // rax
  __int64 *v16; // r11
  __int64 *v17; // r10
  __int64 v18; // rsi
  unsigned __int64 *v19; // r13
  int v20; // edi
  unsigned __int64 v22; // r14
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r10
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  ULONG64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r10
  __int64 v34; // r11
  char *v35; // rax
  __int64 v36; // rax
  __int64 v37; // r11
  __int64 v38; // rbx
  unsigned __int64 v39; // rax
  __int64 *v40; // rcx
  int v41; // [rsp+60h] [rbp-3A8h]
  __int64 v42; // [rsp+68h] [rbp-3A0h]
  __int64 *v43; // [rsp+70h] [rbp-398h]
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp-388h] BYREF
  unsigned __int64 v46; // [rsp+88h] [rbp-380h]
  ULONG64 v47; // [rsp+90h] [rbp-378h]
  unsigned __int64 v48; // [rsp+98h] [rbp-370h]
  unsigned __int64 v49; // [rsp+A0h] [rbp-368h]
  PEX_SPIN_LOCK SpinLock; // [rsp+A8h] [rbp-360h]
  unsigned __int64 v51; // [rsp+B0h] [rbp-358h] BYREF
  char v52; // [rsp+C0h] [rbp-348h] BYREF

  v46 = a4;
  v9 = a4;
  v10 = a3;
  v43 = a2;
  v41 = 16;
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 8) != 0
    && (*(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL) & 8LL) == *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider
                                                                                    + 24LL) )
  {
    QpcTimeStamp = 0LL;
    v30 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    a2 = v43;
    v47 = v30;
  }
  else
  {
    v47 = 0LL;
  }
  if ( (a5 & 0xFFFFFF00) != 0 )
  {
    __int2c();
  }
  v11 = a6;
  if ( (a6 & 0xFFFFFFFD) != 0 )
  {
    __int2c();
  }
  SpinLock = (PEX_SPIN_LOCK)KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink;
  if ( SpinLock )
  {
    if ( (a5 & 0x20) != 0 && !v10 && (a5 & 0x18) == 0 )
    {
      VmpPrefetchForVirtualFault(a1, a2, v9);
    }
    v12 = 0LL;
    v13 = (_RTL_BALANCED_NODE *)&v52;
    if ( v9 > 0x10 || (v14 = 0LL, *(_QWORD *)(a1 + 8) > 0x10uLL) )
    {
      v35 = (char *)ExAllocateFromLookasideListEx(&VmpLargeFaultBatchLookasideList);
      v14 = v35;
      if ( v35 )
      {
        *((_DWORD *)v35 + 1) = 0;
        v13 = (_RTL_BALANCED_NODE *)(v35 + 32);
        *((_QWORD *)v35 + 1) = v35 + 32;
        v41 = 512;
        *(_DWORD *)v35 = 512;
        *((_QWORD *)v35 + 2) = v35 + 24608;
        *((_QWORD *)v35 + 3) = v35 + 24608;
      }
    }
    v15 = a3;
    v16 = v43;
    v17 = a3;
    v18 = 16 * v9;
    v19 = (unsigned __int64 *)a1;
    while ( 1 )
    {
      QpcTimeStamp = (unsigned __int64)v17;
      if ( (unsigned __int64)v19 >= v18 + a1 )
      {
        break;
      }
      v22 = *v19;
      v23 = v19[1];
      v24 = *v16;
      v42 = *v16;
      v51 = v23 + *v19;
      if ( v15 && (v36 = v17[1]) != 0 )
      {
        v25 = *v17;
        v26 = v36 + *v17;
      }
      else
      {
        v25 = 0LL;
        v26 = 0LL;
      }
      v48 = v26;
      v49 = v25;
      if ( *(_QWORD *)&VmpTraceLoggingProvider )
      {
        if ( **(_DWORD **)&VmpTraceLoggingProvider )
        {
          if ( (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 0x10) != 0 )
          {
            v31 = *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL);
            if ( (v31 & 0x10) == v31 )
            {
              VmpLogAccessFaultRange(v31, v24, v22, v23, v25, v26, a5, a6, a7, v46, a8);
              v24 = v42;
            }
          }
        }
      }
      while ( v22 < v51 )
      {
        if ( !MmIsUserAddress((const void *)(v24 << 12)) )
        {
          __int2c();
        }
        v27 = v42;
        v28 = 2 * v12;
        v13[v28 + 1].Children[0] = (_RTL_BALANCED_NODE *)(v42 ^ v42 & 0xFFF0000000000000uLL);
        v29 = v22 ^ v22 & 0xFFF0000000000000uLL;
        v13[v28 + 1].Children[1] = (_RTL_BALANCED_NODE *)v29;
        if ( v22 < v48 && v22 >= v49 )
        {
          v13[2 * v12 + 1].Children[1] = (_RTL_BALANCED_NODE *)(v29 | 0x800000000000000LL);
        }
        v12 = (unsigned int)(v12 + 1);
        if ( (_DWORD)v12 == v41 )
        {
          v20 = VmpAccessFaultBatch(SpinLock, v13, v12, (__int64)v14, a5, a6, a7, a8);
          if ( v20 < 0 )
          {
            goto LABEL_16;
          }
          v27 = v42;
          v12 = 0LL;
        }
        ++v22;
        v24 = v27 + 1;
        v42 = v24;
      }
      v19 += 2;
      v15 = a3;
      v17 = (__int64 *)(QpcTimeStamp + 16);
      v16 = ++v43;
    }
    if ( !(_DWORD)v12 || (v20 = VmpAccessFaultBatch(SpinLock, v13, v12, (__int64)v14, a5, a6, a7, a8), v20 >= 0) )
    {
      v20 = 0;
    }
LABEL_16:
    if ( v14 )
    {
      ExFreeToLookasideListEx(&VmpLargeFaultBatchLookasideList, v14);
    }
    v11 = a6;
    v10 = a3;
    v9 = v46;
  }
  else
  {
    __int2c();
    v20 = -1073741688;
    v18 = 16 * v9;
  }
  if ( v47 )
  {
    KeQueryUnbiasedInterruptTimePrecise(&v51);
    v37 = 0LL;
    v38 = 0LL;
    v39 = v18 + a1;
    v40 = v10;
    while ( a1 < v39 )
    {
      v37 += *(_QWORD *)(a1 + 8);
      if ( v10 )
      {
        v38 += v40[1];
      }
      a1 += 16LL;
      v40 += 2;
    }
    if ( *(_QWORD *)&VmpTraceLoggingProvider
      && **(_DWORD **)&VmpTraceLoggingProvider
      && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 8LL) )
    {
      VmpLogAccessFault(v32, a5, v11, a7, v9, v34, v41, v38, v33 - v47, a8, v20);
    }
  }
  return (unsigned int)v20;
}
