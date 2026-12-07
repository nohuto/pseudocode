/*
 * XREFs of RtlDetectProcessorFeatures
 * Callers:
 *     KiSetProcessorSignature
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlGetProcessorSignature
 *     RtlpGetSpecificProcessorFlags
 */

__int64 __fastcall RtlDetectProcessorFeatures(int a1, __int64 *a2, __int64 *a3, _DWORD *a4)
{
  int ProcessorSignature; // edi
  __int64 v15; // r13
  __int64 v16; // r12
  int v17; // r11d
  int v18; // r10d
  __int64 v19; // r15
  int v20; // edx
  __int64 v21; // xmm6_8
  __int128 v22; // xmm7
  unsigned int v23; // r8d
  int v29; // edx
  __int64 *v30; // rbx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rsi
  char v37; // r10
  __int64 v38; // r8
  unsigned int v39; // ebx
  __int64 v40; // rdx
  unsigned int *v41; // r15
  unsigned __int64 v42; // rdx
  __int64 *v43; // rbx
  int v44; // r8d
  ULONG_PTR v45; // rcx
  unsigned int v46; // eax
  bool v47; // zf
  BOOL v48; // ecx
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 result; // rax
  int v55; // [rsp+30h] [rbp-E8h]
  int v56; // [rsp+34h] [rbp-E4h]
  int v57; // [rsp+38h] [rbp-E0h]
  BOOL v58; // [rsp+3Ch] [rbp-DCh] BYREF
  __int128 v59; // [rsp+40h] [rbp-D8h]
  _BYTE v60[24]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v61; // [rsp+68h] [rbp-B0h]
  __int64 *v62; // [rsp+70h] [rbp-A8h]
  int v63; // [rsp+78h] [rbp-A0h]
  __int64 v64; // [rsp+80h] [rbp-98h]
  __int64 v65; // [rsp+88h] [rbp-90h]
  unsigned __int64 v66; // [rsp+90h] [rbp-88h]
  __int128 v67; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v68; // [rsp+B0h] [rbp-68h]

  *(_OWORD *)&v60[4] = 0LL;
  v58 = 0;
  *(_DWORD *)v60 = a1;
  ProcessorSignature = RtlGetProcessorSignature(&v60[4], (int *)&v60[8], (int *)&v60[12], &v60[16]);
  v63 = ProcessorSignature;
  *(_DWORD *)&v60[20] = ProcessorSignature;
  _RAX = 0x80000000LL;
  __asm { cpuid }
  LODWORD(v62) = _RAX;
  _RAX = 0LL;
  __asm { cpuid }
  LODWORD(v61) = _RAX;
  *(_QWORD *)&v59 = __PAIR64__(_RBX, _RAX);
  *((_QWORD *)&v59 + 1) = __PAIR64__(_RDX, _RCX);
  v15 = 0LL;
  v64 = 0LL;
  v16 = 0LL;
  v65 = 0LL;
  v17 = 0;
  v57 = 0;
  v18 = 0;
  v56 = 0;
  v19 = 0LL;
  v20 = 1 << v60[4];
  v55 = 1 << v60[4];
  v21 = *(_QWORD *)&v60[16];
  v22 = *(_OWORD *)v60;
  while ( (unsigned int)v19 < 0x42 )
  {
    v23 = dword_140008360[10 * v19];
    if ( (v23 & 2) == 0 && (v23 < 0x1000000 || (HIBYTE(v23) & (unsigned __int8)v20) != 0) )
    {
      _RAX = (unsigned int)KiCpuFeatureTable[10 * v19];
      if ( (_DWORD)_RAX != v17 || dword_140008354[10 * v19] != v18 )
      {
        v57 = KiCpuFeatureTable[10 * v19];
        v56 = dword_140008354[10 * v19];
        if ( ((unsigned int)_RAX < 0x80000000 || (unsigned int)_RAX > (unsigned int)v62)
          && (unsigned int)_RAX > (unsigned int)v61 )
        {
          v59 = 0LL;
        }
        else
        {
          __asm { cpuid }
          *(_QWORD *)&v59 = __PAIR64__(_RBX, _RAX);
          *((_QWORD *)&v59 + 1) = __PAIR64__(_RDX, _RCX);
        }
      }
      v29 = 0;
      v58 = 0;
      v30 = &qword_140008368[5 * v19];
      if ( (*(_DWORD *)&v60[4 * dword_14000835C[10 * v19] - 16] & dword_140008358[10 * v19]) != 0
        || (v23 & 8) != 0 && (v15 & *v30) == *v30
        || (v23 & 0x10) != 0 && (v30 = &qword_140008368[5 * v19], (v16 & *v30) == *v30) )
      {
        v29 = 1;
        v58 = 1;
      }
      if ( qword_140008370[5 * v19] )
      {
        v67 = v22;
        v68 = v21;
        guard_dispatch_icall_no_overrides((__int64)&v67, &v58);
        v29 = v58;
      }
      v31 = dword_140008360[10 * v19];
      if ( v29 )
      {
        if ( (v31 & 8) != 0 )
        {
          v15 |= qword_140008368[5 * v19];
          v64 = v15;
        }
        else if ( (v31 & 0x10) != 0 )
        {
          v16 |= *v30;
          v65 = v16;
        }
        if ( (v31 & 4) != 0 && *(_DWORD *)v60 )
        {
          if ( (v31 & 8) != 0 )
          {
            v34 = *v30;
            v35 = RtlpBspFeatureBits & *v30;
          }
          else
          {
            if ( (v31 & 0x10) == 0 )
            {
              goto LABEL_45;
            }
            v34 = *v30;
            v35 = RtlpBspFeatureBits2 & *v30;
          }
          if ( v35 != v34 )
          {
LABEL_45:
            KeBugCheckEx(
              0x5Du,
              0xFFFFFFFDuLL,
              (unsigned int)KiCpuFeatureTable[10 * v19],
              (unsigned int)dword_140008358[10 * v19],
              dword_14000835C[10 * v19]);
          }
        }
      }
      else
      {
        if ( (v31 & 1) != 0 )
        {
          KeBugCheckEx(
            0x5Du,
            0xFFFFFFFFuLL,
            (unsigned int)KiCpuFeatureTable[10 * v19],
            (unsigned int)dword_140008358[10 * v19],
            dword_14000835C[10 * v19]);
        }
        if ( (v31 & 4) != 0 && *(_DWORD *)v60 )
        {
          if ( (v31 & 8) != 0 )
          {
            v32 = qword_140008368[5 * v19];
            v33 = RtlpBspFeatureBits & v32;
LABEL_27:
            if ( v33 == v32 )
            {
              KeBugCheckEx(
                0x5Du,
                0xFFFFFFFEuLL,
                (unsigned int)KiCpuFeatureTable[10 * v19],
                (unsigned int)dword_140008358[10 * v19],
                dword_14000835C[10 * v19]);
            }
          }
          else if ( (v31 & 0x10) != 0 )
          {
            v32 = qword_140008368[5 * v19];
            v33 = RtlpBspFeatureBits2 & v32;
            goto LABEL_27;
          }
        }
      }
      v18 = v56;
      v17 = v57;
      LOBYTE(v20) = v55;
    }
    v19 = (unsigned int)(v19 + 1);
  }
  v36 = 0LL;
  v37 = v60[4];
  while ( (unsigned int)v36 < 2 )
  {
    v38 = 3 * v36;
    v61 = 24 * v36;
    v39 = HIDWORD(KiMsrFeatureTable[3 * v36]);
    if ( (v39 & 2) == 0 && (v39 < 0x1000000 || ((unsigned __int8)(1 << v37) & HIBYTE(v39)) != 0) )
    {
      if ( (v39 & 8) != 0 )
      {
        v40 = v15;
      }
      else
      {
        if ( (v39 & 0x10) == 0 )
        {
          goto LABEL_88;
        }
        v40 = v16;
      }
      v41 = (unsigned int *)&KiMsrFeatureTable[v38];
      v62 = &KiMsrFeatureTable[v38];
      if ( (v40 & qword_14000E2C8[v38]) == qword_14000E2C8[v38] )
      {
        v42 = __readmsr(*v41);
        v66 = v42;
        v43 = (__int64 *)(&off_14000E2C0)[v38];
        v44 = 1 << v60[4];
        LODWORD(v61) = 1 << v60[4];
        while ( 1 )
        {
          v45 = *v43;
          if ( !*v43 )
          {
            v37 = v60[4];
            break;
          }
          v46 = *((_DWORD *)v43 + 2);
          if ( (v46 & 2) == 0 && (v46 < 0x1000000 || (HIBYTE(v46) & (unsigned __int8)v44) != 0) )
          {
            v47 = (v45 & v42) == 0;
            v48 = (v45 & v42) != 0;
            v58 = !v47;
            if ( v43[3] )
            {
              v67 = v22;
              v68 = v21;
              guard_dispatch_icall_no_overrides((__int64)&v67, &v58);
              v48 = v58;
              LOBYTE(v44) = v61;
            }
            v49 = *((_DWORD *)v43 + 2);
            if ( v48 )
            {
              if ( (v49 & 8) != 0 )
              {
                v15 |= v43[2];
                v64 = v15;
              }
              else if ( (v49 & 0x10) != 0 )
              {
                v16 |= v43[2];
                v65 = v16;
              }
              if ( (v49 & 4) != 0 && *(_DWORD *)v60 )
              {
                if ( (v49 & 8) != 0 )
                {
                  v52 = v43[2];
                  v53 = RtlpBspFeatureBits & v52;
                }
                else
                {
                  if ( (v49 & 0x10) == 0 )
                  {
                    goto LABEL_86;
                  }
                  v52 = v43[2];
                  v53 = RtlpBspFeatureBits2 & v52;
                }
                if ( v53 != v52 )
                {
LABEL_86:
                  KeBugCheckEx(0x5Du, 0xFFFFFFFAuLL, *v41, *v43, HIDWORD(*v43));
                }
              }
            }
            else
            {
              if ( (v49 & 1) != 0 )
              {
                KeBugCheckEx(0x5Du, 0xFFFFFFFCuLL, *v41, *v43, HIDWORD(*v43));
              }
              if ( (v49 & 4) != 0 && *(_DWORD *)v60 )
              {
                if ( (v49 & 8) != 0 )
                {
                  v50 = v43[2];
                  v51 = RtlpBspFeatureBits & v50;
                }
                else
                {
                  if ( (v49 & 0x10) == 0 )
                  {
                    goto LABEL_84;
                  }
                  v50 = v43[2];
                  v51 = RtlpBspFeatureBits2 & v50;
                }
                if ( v51 == v50 )
                {
                  KeBugCheckEx(0x5Du, 0xFFFFFFFBuLL, *v41, *v43, HIDWORD(*v43));
                }
              }
            }
          }
LABEL_84:
          v43 += 4;
          v42 = v66;
        }
      }
    }
LABEL_88:
    v36 = (unsigned int)(v36 + 1);
  }
  *a2 = v15;
  result = (__int64)a3;
  *a3 = v16;
  if ( a4 )
  {
    result = RtlpGetSpecificProcessorFlags(v60[4], ProcessorSignature);
    *a4 = result;
  }
  if ( !a1 )
  {
    RtlpBspFeatureBits = v15;
    RtlpBspFeatureBits2 = v16;
  }
  return result;
}
