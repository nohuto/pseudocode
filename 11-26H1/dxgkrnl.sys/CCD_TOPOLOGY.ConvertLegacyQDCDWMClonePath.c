/*
 * XREFs of ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 * Callers:
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callees:
 *     ?DxgkGetPreferredVidPnSourceList@@YAJAEBU_LUID@@IPEAI1@Z
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_TOPOLOGY::ConvertLegacyQDCDWMClonePath(CCD_TOPOLOGY *this)
{
  unsigned int v2; // r14d
  DXGADAPTERSOURCEHASH *v3; // r15
  __m128i *PathDescriptor; // rax
  struct _LUID *v5; // rdi
  __int32 v6; // ebx
  unsigned int i; // ebx
  unsigned int v8; // ecx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v9; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v10; // r14
  __int64 v11; // r15
  const struct _LUID *v12; // r12
  unsigned int j; // edi
  int PreferredVidPnSourceList; // eax
  __int64 v15; // rdi
  unsigned int k; // edi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v17; // rax
  __int64 m; // rcx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v19; // rdx
  __int64 v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // ebx
  unsigned __int32 HighPart; // ebx
  unsigned int v25; // ebx
  int AdapterAndSourceForHash; // r12d
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v27; // rax
  __int64 v28; // [rsp+20h] [rbp-99h]
  __int64 v29; // [rsp+28h] [rbp-91h]
  __int64 v30; // [rsp+28h] [rbp-91h]
  __int64 LowPart; // [rsp+30h] [rbp-89h]
  unsigned int v32; // [rsp+50h] [rbp-69h] BYREF
  struct _LUID v33; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v34[16]; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v35[16]; // [rsp+A0h] [rbp-19h] BYREF

  v2 = 0;
  v3 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1400);
  while ( v2 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
  {
    PathDescriptor = (__m128i *)CCD_TOPOLOGY::GetPathDescriptor(this, v2);
    v5 = (struct _LUID *)PathDescriptor;
    if ( PathDescriptor[8].m128i_i8[1] )
    {
      v6 = PathDescriptor[1].m128i_i32[3];
      if ( ((unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v3) & v6) != 0 )
      {
        HighPart = v5[3].HighPart;
        v33 = 0LL;
        v32 = 0;
        v25 = HighPart >> DXGADAPTERSOURCEHASH::GetHashBitShift(v3);
        AdapterAndSourceForHash = DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(v3, v25, &v33, &v32);
        if ( AdapterAndSourceForHash < 0 )
        {
          WdLogSingleEntry1(2LL, v25);
          WdLogGlobalForLineNumber = 4118;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed info for hash (0x%lx)",
            v25,
            0LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)AdapterAndSourceForHash;
        }
        v5[3].HighPart &= ~(unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v3);
        v5[3].LowPart = v32;
        v5[2] = v33;
      }
    }
    else
    {
      *(__m128 *)PathDescriptor = _mm_and_ps(
                                    (__m128)_mm_loadu_si128(PathDescriptor),
                                    (__m128)_xmm_ffffffffff7dffffffffffffff7dffff);
    }
    ++v2;
  }
  for ( i = 0; ; ++i )
  {
    v8 = *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL);
    if ( i >= v8 )
    {
      break;
    }
    v9 = CCD_TOPOLOGY::GetPathDescriptor(this, i);
    v10 = v9;
    if ( (*(_QWORD *)v9 & 0x4000000000000LL) != 0 )
    {
      v11 = 0LL;
      v12 = (const struct _LUID *)((char *)v9 + 16);
      for ( j = i; j < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++j )
      {
        v19 = CCD_TOPOLOGY::GetPathDescriptor(this, j);
        if ( v12->LowPart == *((_DWORD *)v19 + 4) )
        {
          v20 = *((int *)v10 + 5);
          if ( (_DWORD)v20 == *((_DWORD *)v19 + 5) )
          {
            if ( (unsigned int)v11 >= 0x10 )
            {
              LODWORD(v15) = -1073741811;
              WdLogSingleEntry4(2LL, (unsigned int)v11, v20, v12->LowPart, -1073741811LL);
              LowPart = v12->LowPart;
              v30 = *((int *)v10 + 5);
              WdLogGlobalForLineNumber = 4177;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Total paths (0x%I64x) from adapter 0x%I64x%08I64x is larger than D3DKMDT_MAX_VIDPN_SOURCES, returning 0x%I64x.",
                (unsigned int)v11,
                v30,
                LowPart,
                -1073741811LL,
                0LL);
              return (unsigned int)v15;
            }
            if ( !*((_BYTE *)v19 + 129) || _bittest64((const signed __int64 *)v19 + 1, 0x2Du) )
            {
              v21 = *((_DWORD *)v19 + 6);
            }
            else
            {
              v21 = -1;
            }
            v35[v11] = v21;
            v34[v11] = *((_DWORD *)v19 + 7);
            v11 = (unsigned int)(v11 + 1);
          }
        }
      }
      PreferredVidPnSourceList = DxgkGetPreferredVidPnSourceList(v12, v11, v34, v35);
      v15 = PreferredVidPnSourceList;
      if ( PreferredVidPnSourceList < 0 )
      {
        WdLogSingleEntry3(2LL, *((int *)v10 + 5), v12->LowPart, PreferredVidPnSourceList);
        v29 = v12->LowPart;
        v28 = *((int *)v10 + 5);
        WdLogGlobalForLineNumber = 4217;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get the preferred VidPn source list for adapter 0x%I64x%08I64x, Status = 0x%I64x",
          v28,
          v29,
          v15,
          0LL,
          0LL);
        return (unsigned int)v15;
      }
      for ( k = i; k < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++k )
      {
        v17 = CCD_TOPOLOGY::GetPathDescriptor(this, k);
        if ( v12->LowPart == *((_DWORD *)v17 + 4) && *((_DWORD *)v10 + 5) == *((_DWORD *)v17 + 5) )
        {
          for ( m = 0LL; (unsigned int)m < (unsigned int)v11; m = (unsigned int)(m + 1) )
          {
            if ( v34[m] == *((_DWORD *)v17 + 7) )
            {
              *((_DWORD *)v17 + 6) = v35[m];
              break;
            }
          }
          *(_QWORD *)v17 &= ~0x4000000000000uLL;
        }
      }
    }
  }
  v22 = 0;
  if ( (_WORD)v8 )
  {
    do
    {
      v27 = CCD_TOPOLOGY::GetPathDescriptor(this, v22++);
      *(_QWORD *)v27 |= 0x4000000000000uLL;
    }
    while ( v22 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) );
  }
  return 0LL;
}
