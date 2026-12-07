/*
 * XREFs of InitializePhysicalAdapterSegments_0
 * Callers:
 *     CreatePhysicalAdapterSegments
 * Callees:
 *     ??0VIDMM_SEGMENT@@QEAA@PEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@GPEBU_DXGK_SEGMENTDESCRIPTOR5@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SetVprRange@VIDMM_SEGMENT@@QEAAJ_K0II0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AllowHardwareAcceleratedTransfer
 *     ConvertSegmentDescriptor4
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall InitializePhysicalAdapterSegments_0(
        struct VIDMM_PHYSICAL_ADAPTER_LEGACY *a1,
        __int64 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int16 a5)
{
  __int64 v6; // r9
  bool v7; // zf
  unsigned __int16 v8; // r11
  __int64 v9; // rsi
  unsigned __int8 v11; // r12
  unsigned __int16 v12; // r14
  __int64 v13; // r13
  char v14; // al
  unsigned int v15; // ecx
  char v16; // al
  int v17; // edx
  int v18; // edx
  VIDMM_SEGMENT *v19; // rax
  VIDMM_SEGMENT *v20; // rbx
  int v21; // esi
  void **v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r8
  const wchar_t *v26; // r9
  char v27; // al
  unsigned int v28; // ecx
  char v29; // al
  int v30; // edx
  int v31; // edx
  VIDMM_SEGMENT *v32; // rax
  __int64 v33; // rcx
  unsigned __int8 v34; // al
  VIDMM_SEGMENT *v35; // rax
  char v36; // al
  char v37; // al
  VIDMM_SEGMENT *v38; // rax
  __int64 v39; // rdx
  __int64 result; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r10
  unsigned __int64 *v44; // r8
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rax
  unsigned int v47; // r13d
  __int64 v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rsi
  __int64 v51; // rcx
  __int64 v52; // r15
  unsigned __int64 v53; // rax
  __int64 v54; // rdx
  unsigned __int64 v55; // rcx
  int v56; // eax
  __int64 v57; // r14
  char v58; // al
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // r8
  char v63; // al
  char v64; // cl
  char v65; // al
  char v66; // [rsp+50h] [rbp-B0h]
  char v67; // [rsp+51h] [rbp-AFh]
  char v68; // [rsp+52h] [rbp-AEh]
  char v69; // [rsp+53h] [rbp-ADh]
  char v70; // [rsp+54h] [rbp-ACh]
  __int16 v72; // [rsp+5Ah] [rbp-A6h]
  char v73; // [rsp+5Ch] [rbp-A4h]
  char v74; // [rsp+60h] [rbp-A0h]
  char v75; // [rsp+64h] [rbp-9Ch]
  __int64 v77; // [rsp+68h] [rbp-98h]
  __int64 v78; // [rsp+70h] [rbp-90h]
  __int64 v79; // [rsp+78h] [rbp-88h]
  _QWORD v80[16]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v81[12]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v82; // [rsp+160h] [rbp+60h] BYREF
  __int64 v83; // [rsp+170h] [rbp+70h]

  v6 = 0LL;
  v79 = *((_QWORD *)a1 + 7);
  v72 = a4;
  v7 = !g_Feature_IntelligentCarveout;
  v8 = a3;
  v9 = a2;
  v67 = 0;
  v11 = 0;
  v70 = 0;
  v73 = 0;
  v68 = 0;
  v74 = 0;
  v75 = 0;
  v69 = 0;
  v66 = 0;
  v78 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  *((_WORD *)a1 + 78) = a4;
  if ( !v7 )
  {
    *((_WORD *)a1 + 79) = a5;
  }
  v12 = 0;
  if ( !a3 )
  {
LABEL_70:
    v42 = 0LL;
    v43 = 2LL;
    while ( 1 )
    {
      v44 = (unsigned __int64 *)((char *)&v82 + v42 * 8);
      v45 = *(_QWORD *)((char *)&v82 + v42 * 8 + a1 - (struct VIDMM_PHYSICAL_ADAPTER_LEGACY *)&v82 + 8);
      if ( !v45 )
      {
        goto LABEL_75;
      }
      if ( *v44 > v45 )
      {
        break;
      }
      v46 = v45 - *v44;
      v6 = 0LL;
LABEL_76:
      v80[v42 + 14] = v46;
      ++v42;
      if ( !--v43 )
      {
        v47 = 0;
        if ( !v8 )
        {
LABEL_107:
          *(_BYTE *)(v79 + 7042) |= v67;
          *(_BYTE *)(v79 + 7043) |= v70;
          v63 = *((_BYTE *)a1 + 573) & 0xBF ^ (*((_BYTE *)a1 + 573) | (v73 << 6)) & 0x40;
          *((_BYTE *)a1 + 573) = (v74 << 7) | v63 & 0xFE ^ (v68 | v63) & 1;
          v64 = *((_BYTE *)a1 + 574) & 0xBF ^ (*((_BYTE *)a1 + 574) | (v75 << 6)) & 0x40;
          v65 = v64 & 0xFD ^ (v64 | (2 * v69)) & 2;
          *((_BYTE *)a1 + 574) = v65 & 0xFE ^ (v66 | v65) & 1;
          *(_QWORD *)(v79 + 7096) += v78;
          return 0LL;
        }
        v48 = 0LL;
        v77 = 0LL;
        while ( 2 )
        {
          v49 = *(_QWORD *)(v48 + *((_QWORD *)a1 + 236));
          v50 = *(int *)(v49 + 104);
          if ( (_DWORD)v50 == 2 || (v51 = *((_QWORD *)a1 + v50 + 1)) == 0 )
          {
            v51 = *(_QWORD *)(v49 + 160);
            v52 = v49;
          }
          else
          {
            v52 = v49;
            if ( (*(_DWORD *)(v49 + 64) & 0x1000) == 0 )
            {
              v53 = v80[v50 + 14];
              v54 = *(_QWORD *)(v49 + 152);
              v55 = *(_QWORD *)(v49 + 160) - v54;
              if ( v55 >= v53 )
              {
                v55 = v80[v50 + 14];
              }
              v80[v50 + 14] = v53 - v55;
              v51 = v54 + v55;
            }
          }
          *(_QWORD *)(v49 + 40) = v51;
          v56 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), unsigned __int64 *, __int64))(*(_QWORD *)v49 + 8LL))(
                  v49,
                  NotifyAllocationReclaimedCb,
                  v44,
                  v6);
          v57 = v56;
          if ( v56 < 0 )
          {
            _InterlockedAdd(&dword_14008C814, 1u);
            WdLogSingleEntry1(6LL, v56);
            WdLogGlobalForLineNumber = 631;
            DxgkLogInternalTriageEvent(
              v61,
              262145LL,
              v62,
              (__int64)L"Couldn't initialize sysmem segment, NtStatus=0x%08X",
              v57,
              0LL,
              0LL,
              0LL);
            return (unsigned int)v57;
          }
          if ( (_DWORD)v50 )
          {
            if ( (_DWORD)v50 == 1 )
            {
              v66 = 1;
            }
            else if ( (_DWORD)v50 == 2 )
            {
              goto LABEL_97;
            }
            if ( *(_DWORD *)(v49 + 108) == 1 )
            {
LABEL_96:
              *((_QWORD *)a1 + 3 * v50 + 80) += *(_QWORD *)(v49 + 40) - *(_QWORD *)(v49 + 168);
            }
          }
          else
          {
            v58 = v75;
            if ( (*(_BYTE *)(v52 + 64) & 4) == 0 )
            {
              v58 = 1;
            }
            v75 = v58;
            if ( *(_DWORD *)(v49 + 108) == 1 )
            {
              v69 = 1;
              goto LABEL_96;
            }
          }
LABEL_97:
          v59 = *(_QWORD *)(v49 + 40);
          if ( *(_DWORD *)(v49 + 108) == 1 )
          {
            v60 = *(_DWORD *)(v52 + 64);
            if ( (v60 & 0x200000) != 0 )
            {
              *((_QWORD *)a1 + 232) += v59;
            }
            else if ( (v60 & 0x40) != 0 )
            {
              *((_QWORD *)a1 + 233) += v59;
            }
            else
            {
              *((_QWORD *)a1 + 231) += v59;
            }
          }
          else
          {
            *((_BYTE *)a1 + 574) |= 4u;
            *((_BYTE *)a1 + 24 * v50 + 648) |= 1u;
            *((_QWORD *)a1 + 234) += v59;
          }
          ++v47;
          v48 = v77 + 8;
          v77 += 8LL;
          if ( v47 >= a3 )
          {
            goto LABEL_107;
          }
          continue;
        }
      }
    }
    v6 = 0LL;
LABEL_75:
    v46 = 0LL;
    goto LABEL_76;
  }
  v13 = *((_QWORD *)&v82 + 1);
  while ( 1 )
  {
    memset(v80, 0, 0x68uLL);
    if ( v12 == a4 )
    {
      memset(v81, 0, sizeof(v81));
      v14 = *((_BYTE *)a1 + 572);
      if ( (v14 & 4) != 0 )
      {
        v15 = **((_DWORD **)a1 + 72) & 0x10 | 0x1180;
      }
      else if ( (v14 & 0x40) != 0 )
      {
        v15 = (*(_DWORD *)(*((_QWORD *)a1 + 8) + 16LL) & 0x100 | 0x11800u) >> 4;
      }
      else
      {
        v15 = 4496;
      }
      v81[2] = qword_14008C358;
      v16 = v70;
      v17 = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(v11 << 10)) & 0x400;
      if ( (v15 & 0x10) == 0 )
      {
        v16 = 1;
      }
      v70 = v16;
      if ( v13 )
      {
        v18 = v17 | 0x100004;
      }
      else
      {
        v18 = v17 | 0x80004;
      }
      LODWORD(v81[0]) = v18;
      ConvertSegmentDescriptor4((unsigned int *)v81, (__int64)v80, 0);
      v19 = (VIDMM_SEGMENT *)operator new(0x208uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      v20 = v19;
      if ( !v19 )
      {
        goto LABEL_18;
      }
      VIDMM_SEGMENT::VIDMM_SEGMENT(v19, a1, v12, (const struct _DXGK_SEGMENTDESCRIPTOR5 *)v80);
      v21 = v80[0];
      v22 = &VIDMM_SYSMEM_SEGMENT::`vftable';
      v6 = 0LL;
      goto LABEL_54;
    }
    if ( g_Feature_IntelligentCarveout && v12 == a5 )
    {
      break;
    }
    ConvertSegmentDescriptor4((unsigned int *)(v9 + 104LL * v12), (__int64)v80, 0);
    v21 = v80[0];
    if ( ((LODWORD(v80[0]) >> 10) & 1) != 0 )
    {
      v78 += v80[2];
    }
    if ( (v80[0] & 1) != 0 )
    {
      if ( (v80[0] & 0x10) != 0 )
      {
        v67 = 1;
      }
      else
      {
        v70 = 1;
      }
      if ( ((LODWORD(v80[0]) >> 10) & 1) != 0 )
      {
        v11 = 1;
      }
      v35 = (VIDMM_SEGMENT *)operator new(0x228uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      v20 = v35;
      if ( !v35 )
      {
        goto LABEL_19;
      }
      VIDMM_SEGMENT::VIDMM_SEGMENT(v35, a1, v12, (const struct _DXGK_SEGMENTDESCRIPTOR5 *)v80);
      v6 = 0LL;
      v22 = &VIDMM_APERTURE_SEGMENT::`vftable';
      *((_QWORD *)v20 + 66) = 0LL;
      *((_QWORD *)v20 + 68) = 0LL;
      *((_QWORD *)v20 + 67) = 0LL;
    }
    else
    {
      v68 = 1;
      if ( (v80[0] & 0x10000) != 0 )
      {
        v36 = v74;
        if ( !HIDWORD(v80[10]) )
        {
          v36 = 1;
        }
        v74 = v36;
      }
      v37 = v73;
      if ( (v80[0] & 0x800) != 0 )
      {
        v37 = 1;
      }
      v73 = v37;
      v38 = (VIDMM_SEGMENT *)operator new(0x228uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
      v20 = v38;
      if ( !v38 )
      {
        goto LABEL_19;
      }
      VIDMM_SEGMENT::VIDMM_SEGMENT(v38, a1, v12, (const struct _DXGK_SEGMENTDESCRIPTOR5 *)v80);
      v6 = 0LL;
      v22 = &VIDMM_MEMORY_SEGMENT::`vftable';
    }
    *((_QWORD *)v20 + 65) = 0LL;
LABEL_54:
    *(_QWORD *)v20 = v22;
LABEL_55:
    if ( (v21 & 0x1000) == 0 )
    {
      v39 = *((int *)v20 + 26);
      *((_QWORD *)&v82 + v39) += *((_QWORD *)v20 + 19);
      if ( (v21 & 0x10000) != 0 && ((_DWORD)v39 == 2 || !*((_QWORD *)a1 + v39 + 1)) )
      {
        result = VIDMM_SEGMENT::SetVprRange(v20, v80[8], v80[9], v80[10], HIDWORD(v80[10]), LODWORD(v80[11]));
        v6 = 0LL;
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v13 = *((_QWORD *)&v82 + 1);
    }
    v8 = a3;
    v41 = v12++;
    *(_QWORD *)(*((_QWORD *)a1 + 236) + 8 * v41) = v20;
    if ( v12 >= a3 )
    {
      goto LABEL_70;
    }
    a4 = v72;
    v9 = a2;
  }
  memset(v81, 0, sizeof(v81));
  v27 = *((_BYTE *)a1 + 572);
  if ( (v27 & 4) != 0 )
  {
    v28 = **((_DWORD **)a1 + 72) & 0x10 | 0x180;
  }
  else if ( (v27 & 0x40) != 0 )
  {
    v28 = (*(_DWORD *)(*((_QWORD *)a1 + 8) + 16LL) & 0x100 | 0x1800u) >> 4;
  }
  else
  {
    v28 = 400;
  }
  v29 = v70;
  v81[2] = -1LL;
  v30 = v28 ^ ((unsigned __int16)v28 ^ (unsigned __int16)(v11 << 10)) & 0x400;
  if ( (v28 & 0x10) == 0 )
  {
    v29 = 1;
  }
  v70 = v29;
  if ( v13 )
  {
    v31 = v30 | 0x100004;
  }
  else
  {
    v31 = v30 | 0x80004;
  }
  LODWORD(v81[0]) = v31;
  ConvertSegmentDescriptor4((unsigned int *)v81, (__int64)v80, 1);
  v32 = (VIDMM_SEGMENT *)operator new(0x210uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
  v20 = v32;
  if ( v32 )
  {
    VIDMM_SEGMENT::VIDMM_SEGMENT(v32, a1, v12, (const struct _DXGK_SEGMENTDESCRIPTOR5 *)v80);
    v33 = *((_QWORD *)v20 + 2);
    *(_QWORD *)v20 = &VIDMM_PARTITION_SEGMENT::`vftable';
    v34 = AllowHardwareAcceleratedTransfer(v33);
    v21 = v80[0];
    *((_DWORD *)v20 + 130) = *((_DWORD *)v20 + 130) & 0xFFFFFFFE | v34;
    v6 = 0LL;
    goto LABEL_55;
  }
LABEL_18:
  LOWORD(v21) = v80[0];
LABEL_19:
  if ( (v21 & 0x1000) != 0 )
  {
    _InterlockedAdd(dword_14008C818, 1u);
    v23 = v12;
    WdLogSingleEntry2(6LL, *((unsigned __int16 *)a1 + 36), v12);
    v26 = L"Couldn't allocate memory for sysmem segment #%d";
    WdLogGlobalForLineNumber = 501;
  }
  else if ( (v21 & 1) != 0 )
  {
    _InterlockedAdd(&dword_14008C810, 1u);
    v23 = v12;
    WdLogSingleEntry2(6LL, *((unsigned __int16 *)a1 + 36), v12);
    v26 = L"Couldn't allocate memory for aperture segment #%d";
    WdLogGlobalForLineNumber = 508;
  }
  else if ( g_Feature_IntelligentCarveout && v12 == a5 )
  {
    _InterlockedAdd(&dword_14008C980, 1u);
    v23 = v12;
    WdLogSingleEntry2(6LL, *((unsigned __int16 *)a1 + 36), v12);
    v26 = L"Couldn't allocate memory for partition segment #%d";
    WdLogGlobalForLineNumber = 516;
  }
  else
  {
    _InterlockedAdd(&dword_14008C7EC, 1u);
    v23 = v12;
    WdLogSingleEntry2(6LL, *((unsigned __int16 *)a1 + 36), v12);
    v26 = L"Couldn't allocate memory for memory segment #%d";
    WdLogGlobalForLineNumber = 523;
  }
  DxgkLogInternalTriageEvent(v24, 262145LL, v25, (__int64)v26, *((unsigned __int16 *)a1 + 36), v23, 0LL, 0LL);
  return 3221225495LL;
}
