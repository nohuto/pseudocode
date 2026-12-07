/*
 * XREFs of NtfsQueryFileLayout
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseIndexCcb
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryQueryFileLayout
 *     NtfsUserDataAccessExceptionFilter
 *     NtOfsFreeReadContext
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  volatile void *v5; // rbx
  unsigned int *PoolWithTag; // rdi
  _DWORD *v7; // rdx
  unsigned int v8; // r14d
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r10
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  size_t v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  char v20; // r14
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rdx
  unsigned int i; // ecx
  _QWORD *v26; // rcx
  unsigned int v27; // r8d
  unsigned int j; // edx
  unsigned int v29; // ecx
  unsigned int v30; // r14d
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // r10
  unsigned int k; // edx
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // r8
  unsigned int v36; // eax
  unsigned int m; // ecx
  __int64 v38; // r8
  __int64 v39; // rdx
  unsigned int v40; // r9d
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned int n; // r10d
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r9
  PVOID v48; // rax
  __int64 v49; // rax
  _DWORD *v50; // r12
  _DWORD *v51; // r14
  __int64 v52; // rax
  unsigned int v53; // ecx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r12
  int v57; // r9d
  __int64 v58; // rcx
  unsigned __int16 v59; // ax
  char v61; // [rsp+58h] [rbp-E0h]
  _QWORD v62[10]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-78h]
  __int64 v64; // [rsp+C8h] [rbp-70h]
  __int64 v65; // [rsp+D0h] [rbp-68h]
  _OWORD v66[2]; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-40h]
  __int64 v68; // [rsp+148h] [rbp+10h]
  _DWORD *Address; // [rsp+150h] [rbp+18h]
  __int64 v70; // [rsp+158h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 184);
  memset(v62, 0, sizeof(v62));
  v5 = *(volatile void **)(v4 + 32);
  PoolWithTag = 0LL;
  v7 = *(_DWORD **)(a2 + 112);
  Address = v7;
  v8 = 0;
  v61 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v9 = *(_QWORD *)(v4 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v70 = v10;
  v65 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v10 + 192);
    v68 = v12;
    v63 = v12;
    v64 = v11;
    v13 = *(_DWORD *)(v12 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !v11 )
    {
LABEL_10:
      v15 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125505u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1201414;
LABEL_207:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v16);
        return v15;
      }
      return v15;
    }
    v14 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v12 = 0LL;
    v68 = 0LL;
    v63 = 0LL;
    v11 = 0LL;
    v64 = 0LL;
    v14 = 1;
  }
  if ( v14 != 4 )
  {
    goto LABEL_10;
  }
  if ( !v11 || !_bittest16((const signed __int16 *)(v11 + 104), 9u) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v11 )
      {
        v57 = *(unsigned __int16 *)(v11 + 104);
      }
      else
      {
        v57 = 0;
      }
      v58 = *(_QWORD *)(v12 + 248);
      v59 = *(_WORD *)(v58 + 6);
      if ( v59 > 0x40u || (v59 & 1) != 0 )
      {
        v59 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v58 + 32,
        &fsctrl_c21775,
        KeGetCurrentThread(),
        v12,
        *(unsigned __int16 *)(v12 + 7872) >> 1,
        *(_QWORD *)(v12 + 7880),
        v59 >> 1,
        v58 + 32,
        v57);
    }
    v15 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12551Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1201435;
      goto LABEL_207;
    }
    return v15;
  }
  if ( *(_DWORD *)(v4 + 16) >= 0x10u )
  {
    if ( *(_DWORD *)(v4 + 8) < 0x10u )
    {
      v15 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12552Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v16 = 1201454;
        goto LABEL_207;
      }
      return v15;
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      BYTE1(v62[4]) = 1;
      ProbeForRead(v5, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(Address, *(unsigned int *)(v4 + 8), 4u);
      BYTE1(v62[4]) = 0;
    }
    else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v7 != (_DWORD *)(((unsigned __int64)v7 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v15 = -1073741592;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_40;
      }
      v19 = 1201482;
      goto LABEL_39;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    *(unsigned int *)(v4 + 16),
                                    'fFtN');
    BYTE1(v62[4]) = 1;
    v17 = *(unsigned int *)(v4 + 16);
    if ( *(_BYTE *)(a2 + 64) )
    {
      RtlCopyFromUser(PoolWithTag, v5, v17);
    }
    else
    {
      RtlCopyVolatileMemory(PoolWithTag, v5, v17);
    }
    BYTE1(v62[4]) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 2) == 0 )
    {
      memset(v66, 0, sizeof(v66));
      v67 = 0LL;
      NtfsAcquireIndexCcb(v70, v11, (__int64)v66);
      v61 = 1;
    }
    v18 = PoolWithTag[1];
    if ( (v18 & 1) != 0 )
    {
      if ( (v18 & 0x20) != 0 && ((v18 & 4) == 0 || PoolWithTag[2] == 1) )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v19 = 1201549;
        goto LABEL_39;
      }
      if ( (v18 & 8) != 0 && (v18 & 4) == 0 )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v19 = 1201561;
        goto LABEL_39;
      }
      v21 = PoolWithTag[2];
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( v23 == 1 )
            {
              v24 = *PoolWithTag;
              if ( (unsigned int)v24 >= 0xFFFFFFFB || *(unsigned int *)(v4 + 16) < (unsigned __int64)(4 * v24 + 16) )
              {
                v15 = -1073741811;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_40;
                }
                v19 = 1201780;
              }
              else
              {
                for ( i = 0; ; ++i )
                {
                  if ( i >= (unsigned int)v24 )
                  {
                    v8 = 4 * v24;
                    goto LABEL_66;
                  }
                  if ( PoolWithTag[i + 4] > 0xF )
                  {
                    break;
                  }
                }
                v15 = -1073740627;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_40;
                }
                v19 = 1201793;
              }
            }
            else
            {
              v15 = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_40;
              }
              v19 = 1201808;
            }
          }
          else
          {
            v27 = *PoolWithTag;
            if ( *PoolWithTag )
            {
              if ( v27 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v27 - 1) + 2) )
              {
                v15 = -1073741811;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_40;
                }
                v19 = 1201705;
              }
              else
              {
                for ( j = 0; j < v27; ++j )
                {
                  if ( *(_QWORD *)&PoolWithTag[4 * j + 4] > *(_QWORD *)&PoolWithTag[4 * j + 6] )
                  {
                    v15 = -1073741811;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_40;
                    }
                    v19 = 1201718;
                    goto LABEL_39;
                  }
                }
                v29 = 0;
LABEL_83:
                v30 = *PoolWithTag;
                if ( v29 >= *PoolWithTag )
                {
                  goto LABEL_124;
                }
                v31 = *(_QWORD *)&PoolWithTag[4 * v29 + 4];
                v32 = *(_QWORD *)&PoolWithTag[4 * v29 + 6];
                for ( k = 0; ; ++k )
                {
                  if ( k >= v30 )
                  {
                    ++v29;
                    goto LABEL_83;
                  }
                  if ( k != v29 )
                  {
                    v34 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                    v35 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                    if ( v31 >= v34 && v31 <= v35 )
                    {
                      break;
                    }
                    if ( v32 >= v34 && v32 <= v35 )
                    {
                      break;
                    }
                  }
                }
                v15 = -1073741811;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_40;
                }
                v19 = 1201752;
              }
            }
            else
            {
              v15 = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_40;
              }
              v19 = 1201690;
            }
          }
        }
        else
        {
          v36 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v36 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v36 - 1) + 2) )
            {
              v15 = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_40;
              }
              v19 = 1201607;
            }
            else
            {
              NtfsAcquireSharedVcb(a1, v68, 1);
              v20 = 1;
              for ( m = 0; m < *PoolWithTag; ++m )
              {
                v38 = *(_QWORD *)&PoolWithTag[4 * m + 4];
                if ( v38 >= 0 )
                {
                  v39 = *(_QWORD *)&PoolWithTag[4 * m + 6];
                  if ( v39 >= 1 && v39 + v38 <= *(_QWORD *)(v68 + 296) )
                  {
                    continue;
                  }
                }
                v15 = -1073741811;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1255D9u);
                }
                goto LABEL_175;
              }
              NtfsReleaseVcb(a1, v68);
              v40 = 0;
LABEL_112:
              v30 = *PoolWithTag;
              if ( v40 >= *PoolWithTag )
              {
LABEL_124:
                v8 = 16 * v30;
                goto LABEL_66;
              }
              v41 = 4LL * v40;
              v42 = *(_QWORD *)&PoolWithTag[v41 + 4];
              v43 = *(_QWORD *)&PoolWithTag[v41 + 6] + v42 - 1;
              for ( n = 0; ; ++n )
              {
                if ( n >= v30 )
                {
                  ++v40;
                  goto LABEL_112;
                }
                if ( n != v40 )
                {
                  v45 = *(_QWORD *)&PoolWithTag[4 * n + 4];
                  v46 = v45 + *(_QWORD *)&PoolWithTag[4 * n + 6] - 1LL;
                  if ( v42 >= v45 && v42 <= v46 )
                  {
                    break;
                  }
                  if ( v43 >= v45 && v43 <= v46 )
                  {
                    break;
                  }
                }
              }
              v15 = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_40;
              }
              v19 = 1201669;
            }
          }
          else
          {
            v15 = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_40;
            }
            v19 = 1201590;
          }
        }
        goto LABEL_39;
      }
      if ( *PoolWithTag )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_40;
        }
        v19 = 1201575;
        goto LABEL_39;
      }
LABEL_66:
      v26 = *(_QWORD **)(v11 + 152);
      if ( v26 )
      {
        if ( (*(_DWORD *)(v11 + 4) & 0x1000000) != 0 )
        {
          NtOfsFreeReadContext(v26);
        }
        else
        {
          ExFreePoolWithTag(v26, 0);
        }
        *(_QWORD *)(v11 + 152) = 0LL;
        ClearFlagInterlocked((unsigned int *)(v11 + 4), 0x1000000);
        *(_QWORD *)(v11 + 152) = v47;
      }
      v48 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8 + 16, 'fFtN');
      *(_QWORD *)(v11 + 152) = v48;
      memset(v48, 0, v8 + 16);
      **(_DWORD **)(v11 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
      *(_DWORD *)(*(_QWORD *)(v11 + 152) + 4LL) = *PoolWithTag;
      *(_DWORD *)(*(_QWORD *)(v11 + 152) + 8LL) = PoolWithTag[2];
      if ( *PoolWithTag )
      {
        memmove((void *)(*(_QWORD *)(v11 + 152) + 16LL), PoolWithTag + 4, v8);
      }
      if ( PoolWithTag[2] == 2 )
      {
        v49 = *(_QWORD *)(v11 + 152);
        LOWORD(v62[7]) = 0;
        HIDWORD(v62[6]) = *(_DWORD *)(v49 + 16);
      }
      else
      {
        LOWORD(v62[7]) = 0;
        HIDWORD(v62[6]) = 0;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v11 + 152) )
      {
        v15 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_40:
          v20 = 0;
          goto LABEL_175;
        }
        v19 = 1201525;
LABEL_39:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v19);
        goto LABEL_40;
      }
      *(_QWORD *)((char *)&v62[6] + 4) = *(_QWORD *)(v11 + 184);
    }
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v62[0] = Address + 4;
    HIDWORD(v62[5]) = *(_DWORD *)(v4 + 8) - 16;
    LODWORD(v62[6]) = 16;
    v62[8] = *(_QWORD *)(v11 + 152);
    BYTE1(v62[4]) = 1;
    if ( *(_BYTE *)(a2 + 64) )
    {
      RtlWriteULongToUser(Address, 0);
    }
    else
    {
      *Address = 0;
    }
    v50 = Address + 1;
    if ( *(_BYTE *)(a2 + 64) )
    {
      RtlWriteULongToUser(Address + 1, 0);
    }
    else
    {
      *v50 = 0;
    }
    v51 = Address + 2;
    if ( *(_BYTE *)(a2 + 64) )
    {
      RtlWriteULongToUser(Address + 2, 0);
    }
    else
    {
      *v51 = 0;
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      RtlWriteULongToUser(Address + 3, 0);
    }
    else
    {
      Address[3] = 0;
    }
    BYTE1(v62[4]) = 0;
    LOBYTE(v62[9]) = *(_BYTE *)(a2 + 64);
    do
    {
      v15 = NtfsIterateMft(
              a1,
              v68,
              (_QWORD *)((char *)&v62[6] + 4),
              1,
              (__int64 (__fastcall *)(__int64, _QWORD, __int64))&NtfsQueryFileLayoutWorker,
              (__int64)v62);
      if ( v15 == -1073741267 )
      {
        v52 = *(_QWORD *)(v11 + 152);
        v53 = *(_DWORD *)(v52 + 12) + 1;
        if ( v53 >= *(_DWORD *)(v52 + 4) )
        {
          ++*(_QWORD *)((char *)&v62[6] + 4);
          v15 = -1073741807;
        }
        else
        {
          *(_DWORD *)(v52 + 12) = v53;
          v54 = *(_QWORD *)(v11 + 152);
          v55 = 2 * (*(unsigned int *)(v54 + 12) + 1LL);
          LOWORD(v62[7]) = 0;
          HIDWORD(v62[6]) = *(_DWORD *)(v54 + 8 * v55);
        }
      }
    }
    while ( v15 == -1073741267 );
    if ( HIDWORD(v62[4]) )
    {
      if ( v15 == -1073741789 )
      {
        LODWORD(v62[6]) = LODWORD(v62[0]) - (_DWORD)Address;
        v15 = 0;
      }
      else if ( v15 == -1073741807 )
      {
        v15 = 0;
      }
    }
    if ( (v15 & 0x80000000) != 0 )
    {
      v20 = 0;
    }
    else
    {
      BYTE1(v62[4]) = 1;
      if ( *(_BYTE *)(a2 + 64) )
      {
        RtlWriteULongToUser(Address, SHIDWORD(v62[4]));
      }
      else
      {
        *Address = HIDWORD(v62[4]);
      }
      if ( *(_BYTE *)(a2 + 64) )
      {
        RtlWriteULongToUser(v50, 16);
      }
      else
      {
        *v50 = 16;
      }
      if ( *(_BYTE *)(a2 + 64) )
      {
        RtlWriteULongToUser(v51, 1);
      }
      else
      {
        *v51 = 1;
      }
      BYTE1(v62[4]) = 0;
      *(_QWORD *)(a2 + 56) = LODWORD(v62[6]);
      *(_QWORD *)(v11 + 184) = *(_QWORD *)((char *)&v62[6] + 4);
      v20 = 0;
      if ( NtfsTelemetryGuard(0x200u) )
      {
        v56 = v68;
        NtfsTelemetryQueryFileLayout(v68);
        v20 = 0;
LABEL_176:
        if ( v20 )
        {
          NtfsReleaseVcb(a1, v56);
        }
        if ( v61 )
        {
          NtfsReleaseIndexCcb(v70, v11);
        }
        if ( PoolWithTag )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        if ( NtfsStatusDebugFlags
          && v15
          && v15 != 294
          && v15 - 298 > 1
          && v15 < 0xFFFFFFED
          && v15 != -1073741802
          && v15 + 2147483643 > 1
          && v15 != -1073741807
          && v15 != 259
          && v15 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v15, 0x1257A0u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v15, a2 != 0, (v15 & 0x80000000) == 0);
        return v15;
      }
    }
LABEL_175:
    v56 = v68;
    goto LABEL_176;
  }
  v15 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125527u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v16 = 1201448;
    goto LABEL_207;
  }
  return v15;
}
