/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList
 * Callers:
 *     TcpTcbReassemblyInsertSegment
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     PplAllocateFromLookasideList
 *     PplpLazyInitializeLookasideList
 *     TcpComputeLogarithm
 *     TcpTcbReassemblyAllocateHeaderData
 *     TcpTcbReassemblyCheckQuota
 *     TcpTcbReassemblyFreeHeaderData
 *     TcpTcbReassemblyReinsertSackBlock
 *     TcpTcbSetReassembly
 *     TcpTcbTotalReassembly
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        PVOID Entry,
        char a7)
{
  __int64 v7; // rdi
  _DWORD *v9; // rsi
  char v10; // cl
  _QWORD *v11; // r14
  SIZE_T v12; // rbp
  int v13; // r15d
  unsigned int v15; // r13d
  char v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned int v22; // edx
  __int64 v23; // r14
  unsigned int v24; // r15d
  PVOID v25; // rax
  __int64 v26; // r15
  PVOID v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // r8
  _QWORD *v37; // rax
  __int64 v38; // rax
  _BYTE *v39; // rcx
  unsigned __int64 v40; // rdx
  _LOOKASIDE_LIST_EX *v41; // rdi
  _QWORD *HeaderData; // rax
  unsigned __int8 v43; // al
  unsigned int v44; // eax
  __int64 v45; // rdx
  int v46; // [rsp+50h] [rbp-68h]
  __int64 v47; // [rsp+58h] [rbp-60h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+60h] [rbp-58h] BYREF
  POOL_EXTENDED_PARAMETER v49; // [rsp+70h] [rbp-48h] BYREF
  int v51; // [rsp+D0h] [rbp+18h]

  v51 = a3;
  v7 = a5;
  v9 = Entry;
  v10 = 0;
  v11 = 0LL;
  v12 = a4;
  v13 = a3;
  v15 = 48;
  if ( a5 && *(_DWORD *)(a5 + 20) + *(_DWORD *)(a5 + 24) == (_DWORD)a3 )
  {
    if ( !a4 )
    {
LABEL_27:
      v16 = a7;
      v10 = 1;
      *(_BYTE *)(v7 + 16) |= a7;
      goto LABEL_4;
    }
    if ( Entry && (_DWORD)a3 + a4 == *((_DWORD *)Entry + 5) )
    {
      if ( !TcpTcbReassemblyCheckQuota(a1, -1, a3, a4) )
      {
        return 3221225626LL;
      }
      goto LABEL_24;
    }
    a3 = ReassemblySize;
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
    {
      _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
      if ( (unk_140236822 & 1) != 0 )
      {
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_REASSEMBLY_LIMIT_VIOLATION,
          ReassemblySize,
          0,
          SBYTE4(SecurityRod),
          0,
          0,
          0,
          0);
      }
      return 3221225626LL;
    }
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    {
      v22 = 6;
      if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
      {
        v22 = 24;
      }
    }
    else
    {
      v22 = 48;
    }
    v23 = *(_QWORD *)(a1 + 936);
    v24 = *(unsigned __int16 *)(v23 + 32);
    if ( v24 > v22 )
    {
      if ( (unsigned __int16)v24 > (unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 544)) )
      {
        goto LABEL_80;
      }
    }
    else if ( *(_DWORD *)(v23 + 28) + 1 <= v22 )
    {
LABEL_24:
      v47 = 0LL;
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &ExtendedParameters, 1u);
      if ( !v11 )
      {
        return 3221225495LL;
      }
      v25 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v12, 'BRcT', &ExtendedParameters, 1u);
      v11[2] = v25;
      if ( !v25 )
      {
        goto LABEL_101;
      }
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        (__int64)v25,
        v12,
        (__int64)&v47);
      *v11 = 0LL;
      *((_DWORD *)v11 + 2) = v12;
      **(_QWORD **)(v7 + 40) = v11;
      *(_DWORD *)(v7 + 24) += v12;
      *(_QWORD *)(v7 + 40) = v11;
      *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v12;
      _InterlockedAdd64(&ReassemblySize, v12);
      v13 = v51;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
      goto LABEL_27;
    }
    if ( *(_DWORD *)(v23 + 24) < 96 * (*(_DWORD *)(v23 + 28) + 2 * v24) + 224 && (int)v12 < 96 )
    {
LABEL_91:
      _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
      if ( (unk_140236822 & 1) == 0 )
      {
        return 3221225626LL;
      }
      goto LABEL_81;
    }
    goto LABEL_24;
  }
  v16 = a7;
LABEL_4:
  if ( !v9 || v13 + (_DWORD)v12 != v9[5] )
  {
    if ( v10 )
    {
      v17 = *(_QWORD *)(a1 + 936);
      v18 = 0LL;
      v19 = *(_QWORD *)(v17 + 16);
      v20 = v19;
      if ( v19 )
      {
        while ( v20 != v7 )
        {
          v18 = v20;
          v20 = *(_QWORD *)(v20 + 8);
          if ( !v20 )
          {
            goto LABEL_10;
          }
        }
        if ( v18 )
        {
          *(_QWORD *)(v18 + 8) = *(_QWORD *)(v7 + 8);
        }
        else
        {
          *(_QWORD *)(v17 + 16) = *(_QWORD *)(v19 + 8);
        }
      }
LABEL_10:
      if ( *(_DWORD *)(v7 + 24) )
      {
        *(_QWORD *)(v7 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = v7;
      }
      goto LABEL_12;
    }
    if ( ReassemblySize + v12 > ReassemblyLimit )
    {
      _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
      if ( (unk_140236822 & 1) == 0 )
      {
        return 3221225626LL;
      }
      goto LABEL_81;
    }
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    {
      v15 = 6;
      if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
      {
        v15 = 24;
      }
    }
    v26 = *(_QWORD *)(a1 + 936);
    v46 = *(unsigned __int16 *)(v26 + 32);
    LODWORD(a5) = v46 + 1;
    if ( v46 + 1 <= v15 )
    {
      if ( *(_DWORD *)(v26 + 28) + 1 <= v15 )
      {
LABEL_33:
        if ( !(_DWORD)v12 )
        {
          goto LABEL_37;
        }
        a5 = 0LL;
        v49.Reserved2 = 0LL;
        v49.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
        v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'HRcT', &v49, 1u);
        if ( !v11 )
        {
          return 3221225495LL;
        }
        v27 = ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v12, 'BRcT', &v49, 1u);
        v11[2] = v27;
        if ( v27 )
        {
          RtlCopyMdlToBuffer(
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
            *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v27,
            v12,
            (__int64)&a5);
          *((_DWORD *)v11 + 2) = v12;
          *v11 = 0LL;
LABEL_37:
          v28 = PplAllocateFromLookasideList((__int64)ReassemblyPool);
          if ( v28 )
          {
            v28[1] = 0LL;
            *((_DWORD *)v28 + 4) = 0;
            *((_DWORD *)v28 + 7) = 0;
            *((_DWORD *)v28 + 5) = v51;
            *((_BYTE *)v28 + 16) |= a7;
            *((_DWORD *)v28 + 6) = v12;
            v28[4] = v11;
            v28[5] = v11;
            *v28 = v9;
            if ( v7 )
            {
              *(_QWORD *)v7 = v28;
            }
            else
            {
              **(_QWORD **)(a1 + 936) = v28;
            }
            *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v12;
            _InterlockedAdd64(&ReassemblySize, v12);
            if ( v11 )
            {
              ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
            }
            ++*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
            if ( *((_DWORD *)v28 + 6) )
            {
              v28[1] = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
              *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = v28;
            }
            if ( !v9 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) = v28;
            }
            goto LABEL_12;
          }
          if ( v11 )
          {
            TcpTcbReassemblyFreeHeaderData(v11, 1);
          }
          return 3221225495LL;
        }
LABEL_101:
        ExFreePoolWithTag(v11, 'HRcT');
        return 3221225495LL;
      }
      goto LABEL_32;
    }
    v43 = TcpComputeLogarithm(*(_DWORD *)(a1 + 544));
    if ( (unsigned int)a5 <= v43 )
    {
LABEL_32:
      if ( *(_DWORD *)(v26 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v26 + 28) + 2 * v46) + 224) || (int)v12 >= 288 )
      {
        goto LABEL_33;
      }
      goto LABEL_91;
    }
LABEL_80:
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( (unk_140236822 & 1) == 0 )
    {
      return 3221225626LL;
    }
LABEL_81:
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REASSEMBLY_LIMIT_VIOLATION,
      a3,
      0,
      SBYTE4(SecurityRod),
      0,
      0,
      0,
      0);
    return 3221225626LL;
  }
  if ( v10 )
  {
    v29 = *(_QWORD **)(v7 + 40);
    *(_QWORD *)v7 = *(_QWORD *)v9;
    *v29 = *((_QWORD *)v9 + 4);
    v30 = 0LL;
    *(_QWORD *)(v7 + 40) = *((_QWORD *)v9 + 5);
    *(_DWORD *)(v7 + 24) += v9[6];
    *(_BYTE *)(v7 + 16) |= *((_BYTE *)v9 + 16);
    v31 = *(_QWORD *)(a1 + 936);
    v32 = *(_QWORD *)(v31 + 16);
    v33 = v32;
    if ( v32 )
    {
      while ( v33 != v7 )
      {
        v30 = v33;
        v33 = *(_QWORD *)(v33 + 8);
        if ( !v33 )
        {
          goto LABEL_53;
        }
      }
      if ( v30 )
      {
        *(_QWORD *)(v30 + 8) = *(_QWORD *)(v7 + 8);
      }
      else
      {
        *(_QWORD *)(v31 + 16) = *(_QWORD *)(v32 + 8);
      }
    }
LABEL_53:
    v34 = *(_QWORD *)(a1 + 936);
    v35 = 0LL;
    v36 = *(_QWORD **)(v34 + 16);
    v37 = v36;
    if ( v36 )
    {
      while ( v37 != (_QWORD *)v9 )
      {
        v35 = v37;
        v37 = (_QWORD *)v37[1];
        if ( !v37 )
        {
          goto LABEL_57;
        }
      }
      if ( v35 )
      {
        v35[1] = *((_QWORD *)v9 + 1);
      }
      else
      {
        *(_QWORD *)(v34 + 16) = v36[1];
      }
    }
LABEL_57:
    if ( *(_DWORD *)(v7 + 24) )
    {
      *(_QWORD *)(v7 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = v7;
    }
    v38 = *(_QWORD *)(a1 + 936);
    if ( *(_DWORD **)(v38 + 8) == v9 )
    {
      *(_QWORD *)(v38 + 8) = v7;
    }
    v39 = ReassemblyPool;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    v40 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v41 = (_LOOKASIDE_LIST_EX *)&v39[v40 | 0x40];
    if ( !v39[v40 + 176] )
    {
      PplpLazyInitializeLookasideList((__int64)v39, (__int64)v41);
    }
    ExFreeToLookasideListEx(v41, v9);
    --*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
    goto LABEL_12;
  }
  if ( !TcpTcbReassemblyCheckQuota(a1, 0, a3, v12) )
  {
    return 3221225626LL;
  }
  HeaderData = TcpTcbReassemblyAllocateHeaderData(a2, v12);
  if ( !HeaderData )
  {
    return 3221225495LL;
  }
  *HeaderData = *((_QWORD *)v9 + 4);
  v9[6] += v12;
  *((_BYTE *)v9 + 16) |= v16;
  *((_QWORD *)v9 + 4) = HeaderData;
  v9[5] = v13;
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) += v12;
  _InterlockedAdd64(&ReassemblySize, v12);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
  TcpTcbReassemblyReinsertSackBlock(a1, (__int64)v9);
LABEL_12:
  TcpTcbSetReassembly(a1, 1);
  if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
  {
    v44 = TcpTcbTotalReassembly(a1);
    v45 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
    if ( *(_DWORD *)(v45 + 32) < v44 )
    {
      *(_DWORD *)(v45 + 32) = v44;
    }
  }
  return 0LL;
}
