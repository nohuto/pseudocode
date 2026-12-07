/*
 * XREFs of InitializePhysicalAdapterSegments
 * Callers:
 *     CreateAndInitializeSegmentsAndMmus
 * Callees:
 *     ??0VIDMM_SEGMENT_PBMM@@QEAA@PEAUVIDMM_PHYSICAL_ADAPTER_PBMM@@GPEBU_DXGK_SEGMENTDESCRIPTOR5@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VidMmInitializePbmmSegment@@YAJPEAUVIDMM_SEGMENT_PBMM@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall InitializePhysicalAdapterSegments(
        struct VIDMM_PHYSICAL_ADAPTER_PBMM *a1,
        __int64 a2,
        unsigned __int16 a3)
{
  unsigned int v4; // r14d
  char v5; // r11
  __int64 v6; // rdx
  char v8; // r15
  char v9; // r12
  unsigned __int16 v10; // si
  int *v11; // rdi
  int v12; // eax
  VIDMM_SEGMENT_PBMM *v13; // rax
  VIDMM_SEGMENT_PBMM *v14; // rax
  _QWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r10
  unsigned __int64 *v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 result; // rax
  unsigned int v24; // ebp
  unsigned int v25; // r13d
  __int64 v26; // r14
  __int64 v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // rdx
  char v30; // al
  char v31; // r12
  char v32; // al
  char v33; // [rsp+50h] [rbp-88h]
  char v34; // [rsp+51h] [rbp-87h]
  char v35; // [rsp+52h] [rbp-86h]
  char v36; // [rsp+53h] [rbp-85h]
  char v37; // [rsp+54h] [rbp-84h]
  __int64 v38; // [rsp+58h] [rbp-80h]
  __int64 v39; // [rsp+60h] [rbp-78h]
  _QWORD v40[2]; // [rsp+68h] [rbp-70h]
  __int128 v41; // [rsp+78h] [rbp-60h] BYREF
  __int64 v42; // [rsp+88h] [rbp-50h]

  v39 = *((_QWORD *)a1 + 7);
  v4 = a3;
  v33 = 0;
  v5 = 0;
  v34 = 0;
  v6 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v8 = 0;
  v38 = 0LL;
  v9 = 0;
  v42 = 0LL;
  v10 = 0;
  v41 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      v11 = (int *)(a2 + 104LL * v10);
      v12 = *v11;
      if ( (*v11 & 0x400) != 0 )
      {
        v38 = *((_QWORD *)v11 + 2) + v6;
      }
      if ( !v11[24] )
      {
        v35 = 1;
        if ( (v12 & 0x800) != 0 )
        {
          v8 = 1;
        }
        if ( (v12 & 0x10) != 0 )
        {
          v33 = 1;
        }
        else
        {
          v34 = 1;
        }
      }
      v13 = (VIDMM_SEGMENT_PBMM *)operator new(0xA8uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      if ( !v13 )
      {
        break;
      }
      v14 = VIDMM_SEGMENT_PBMM::VIDMM_SEGMENT_PBMM(
              v13,
              a1,
              v10,
              (const struct _DXGK_SEGMENTDESCRIPTOR5 *)(a2 + 104LL * v10));
      if ( !v14 )
      {
        break;
      }
      v15 = (_QWORD *)((char *)v14 + 40);
      if ( v11[24] )
      {
        *((_QWORD *)&v41 + *((int *)v14 + 26)) += *v15;
      }
      v6 = v38;
      *v15 = *((_QWORD *)v11 + 2);
      *(_QWORD *)(*((_QWORD *)a1 + 237) + 8LL * v10++) = v14;
      if ( v10 >= (unsigned __int16)v4 )
      {
        v5 = 0;
        goto LABEL_16;
      }
    }
    if ( v11[24] )
    {
      _InterlockedIncrement(&dword_14008C7EC);
      WdLogSingleEntry2(6LL, *((unsigned __int16 *)a1 + 36), v10);
      WdLogGlobalForLineNumber = 527;
    }
    else
    {
      _InterlockedIncrement(dword_14008C818);
      WdLogSingleEntry2(6LL, *((unsigned __int16 *)a1 + 36), v10);
      WdLogGlobalForLineNumber = 520;
    }
    DxgkLogInternalTriageEvent(
      v21,
      262145LL,
      v22,
      (__int64)L"Couldn't allocate memory for segment #%d",
      *((unsigned __int16 *)a1 + 36),
      v10,
      0LL,
      0LL);
    return 3221225495LL;
  }
  else
  {
LABEL_16:
    v16 = 0LL;
    v17 = 2LL;
    do
    {
      v18 = (unsigned __int64 *)((char *)&v41 + v16 * 8);
      v19 = *(_QWORD *)((char *)&v41 + v16 * 8 + a1 - (struct VIDMM_PHYSICAL_ADAPTER_PBMM *)&v41 + 8);
      if ( v19 && *v18 <= v19 )
      {
        v20 = v19 - *v18;
      }
      else
      {
        v20 = 0LL;
      }
      v40[v16++] = v20;
      --v17;
    }
    while ( v17 );
    v24 = 0;
    v25 = v4;
    if ( v4 )
    {
      v26 = 0LL;
      while ( 1 )
      {
        v27 = *(_QWORD *)(v26 + *((_QWORD *)a1 + 237));
        v28 = *(int *)(v27 + 104);
        if ( (_DWORD)v28 )
        {
          if ( (_DWORD)v28 == 1 )
          {
            v5 = 1;
          }
          v37 = v5;
        }
        else
        {
          if ( (*(_BYTE *)(v27 + 64) & 4) == 0 )
          {
            v9 = 1;
          }
          if ( *(_DWORD *)(v27 + 108) == 1 )
          {
            v36 = 1;
          }
        }
        result = VidMmInitializePbmmSegment((struct VIDMM_SEGMENT_PBMM *)v27);
        if ( (int)result < 0 )
        {
          break;
        }
        v29 = *(_QWORD *)(v27 + 40);
        if ( *(_DWORD *)(v27 + 108) == 1 )
        {
          if ( (*(_DWORD *)(v27 + 64) & 0x200000) != 0 )
          {
            *((_QWORD *)a1 + 232) += v29;
          }
          if ( (*(_DWORD *)(v27 + 64) & 0x40) != 0 )
          {
            *((_QWORD *)a1 + 233) += v29;
          }
          else
          {
            *((_QWORD *)a1 + 231) += v29;
          }
        }
        else
        {
          *((_BYTE *)a1 + 574) |= 4u;
          *((_BYTE *)a1 + 24 * v28 + 648) |= 1u;
          *((_QWORD *)a1 + 234) += v29;
          *((_QWORD *)a1 + 238) = v27;
        }
        if ( (_DWORD)v28 != 2 && *(_DWORD *)(v27 + 108) == 1 )
        {
          *((_QWORD *)a1 + 3 * v28 + 80) += v29;
        }
        v5 = v37;
        ++v24;
        v26 += 8LL;
        if ( v24 >= v25 )
        {
          goto LABEL_48;
        }
      }
    }
    else
    {
LABEL_48:
      *(_BYTE *)(v39 + 7042) |= v33;
      *(_BYTE *)(v39 + 7043) |= v34;
      v30 = *((_BYTE *)a1 + 573) & 0xBF ^ (*((_BYTE *)a1 + 573) | (v8 << 6)) & 0x40;
      *((_BYTE *)a1 + 573) = v30 & 0xFE ^ (v35 | v30) & 1;
      v31 = *((_BYTE *)a1 + 574) & 0xBF ^ (*((_BYTE *)a1 + 574) | (v9 << 6)) & 0x40;
      v32 = v31 & 0xFD ^ (v31 | (2 * v36)) & 2;
      *((_BYTE *)a1 + 574) = v32 & 0xFE ^ (v37 | v32) & 1;
      *(_QWORD *)(v39 + 7096) += v38;
      return 0LL;
    }
  }
  return result;
}
