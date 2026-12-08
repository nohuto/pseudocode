/*
 * XREFs of MiCopyToCfgBitMap
 * Callers:
 *     MiMarkSharedImageCfgBits
 *     MiPopulateCfgBitMap
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiCopyToUserVa
 *     MiEliminateZeroPages
 *     MiImageCfgEnumNextImageExtensionRva
 *     MiImageCfgEnumRvaListFirst
 *     MiModeCopyExceptionFilterEx
 *     MiReadVadFlags2
 *     MiSplitPrivatePage
 *     MmGetCurrentProcessorColor
 *     RtlClearAllBitsEx
 *     RtlClearBitsEx
 *     RtlCopyFromUser
 *     RtlSetBitsEx
 */

__int64 __fastcall MiCopyToCfgBitMap(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        char *Source,
        __int64 a6,
        unsigned int a7,
        unsigned int *a8,
        size_t Length,
        __int64 a10)
{
  size_t v10; // r8
  ULONG_PTR v11; // r14
  unsigned int v12; // r10d
  unsigned int v13; // r13d
  unsigned __int64 v14; // r11
  char *PoolMm; // rdi
  unsigned __int64 v16; // r15
  char *v17; // r12
  int v18; // ebx
  unsigned __int64 v19; // r15
  unsigned int v20; // ecx
  unsigned int ImageExtensionRva; // eax
  int *v22; // r15
  unsigned int v23; // r8d
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  char v27; // r8
  unsigned __int64 v28; // r10
  char v29; // cl
  char v30; // al
  int v31; // eax
  unsigned int v32; // edi
  unsigned int v33; // ebx
  __int64 v34; // rcx
  unsigned __int8 *v35; // r10
  __int64 v36; // r9
  unsigned int v37; // r8d
  __int64 v38; // rdx
  int v39; // r10d
  unsigned int v40; // r8d
  __int64 v41; // rdx
  int v42; // ebx
  __int64 v43; // rcx
  int v44; // r9d
  int *v45; // rcx
  __int64 v46; // rdi
  size_t v47; // r9
  char *v48; // r15
  size_t v49; // rsi
  __int16 v50; // r13
  int CurrentProcessorColor; // eax
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // r12
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rcx
  unsigned int v57; // eax
  unsigned __int64 i; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  unsigned int v61; // r8d
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  void *v64; // rsp
  char v65; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v66; // [rsp+100h] [rbp+0h]
  int v67; // [rsp+104h] [rbp+4h]
  int v68; // [rsp+108h] [rbp+8h]
  int v69; // [rsp+10Ch] [rbp+Ch]
  __int64 v70; // [rsp+110h] [rbp+10h]
  PVOID P; // [rsp+118h] [rbp+18h]
  char *v72; // [rsp+120h] [rbp+20h]
  unsigned __int64 v73; // [rsp+128h] [rbp+28h]
  int v74; // [rsp+130h] [rbp+30h]
  __int64 v75; // [rsp+138h] [rbp+38h]
  unsigned __int64 v76; // [rsp+140h] [rbp+40h]
  char *v77; // [rsp+148h] [rbp+48h]
  int v78; // [rsp+150h] [rbp+50h]
  size_t v79; // [rsp+158h] [rbp+58h]
  _RTL_BITMAP_EX BitMapHeader; // [rsp+160h] [rbp+60h] BYREF
  char *v81; // [rsp+170h] [rbp+70h]
  unsigned __int64 v82; // [rsp+178h] [rbp+78h]
  size_t v83; // [rsp+180h] [rbp+80h]
  __int64 v84; // [rsp+188h] [rbp+88h]
  unsigned __int64 v85; // [rsp+190h] [rbp+90h]
  unsigned __int64 v86; // [rsp+198h] [rbp+98h]

  v67 = a4;
  v73 = a2;
  v84 = a1;
  v10 = Length;
  v79 = Length;
  v83 = Length;
  BitMapHeader = 0LL;
  if ( a2 > 1 && !a4 )
  {
    if ( *a8 == -1 )
    {
      a2 = 1LL;
    }
    v73 = a2;
  }
  v11 = a2;
  v82 = a2;
  v85 = a2;
  v76 = a2;
  v12 = 0;
  v66 = 0;
  v13 = a7;
  v75 = a7;
  v68 = 0;
  v14 = 4096LL;
  v70 = 4096LL;
  v74 = 0;
  if ( a10 && (MiReadVadFlags2(a10) & 0x20) != 0 )
  {
    v74 = *(_DWORD *)(***(_QWORD ***)(v63 + 80) + 8LL) << 12;
  }
  if ( a2 > 1 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (char *)ExAllocatePoolMm(64LL, 4096LL, 1700030797LL, CurrentProcessorColor | 0x80000000);
    P = PoolMm;
    v77 = PoolMm;
    v10 = Length;
    a2 = v73;
    a4 = v67;
    v12 = v66;
    if ( PoolMm )
    {
      v68 = 1;
      v14 = v70;
      goto LABEL_7;
    }
    v14 = 256LL;
    v70 = 256LL;
    v64 = alloca(256LL);
    PoolMm = &v65;
  }
  else
  {
    PoolMm = (char *)qword_140E363E0;
    if ( !a2 )
    {
      PoolMm = (char *)Destination;
    }
  }
  v77 = PoolMm;
  P = PoolMm;
LABEL_7:
  v16 = (unsigned __int64)Source;
  v17 = Source;
  v69 = v10;
  v78 = v10;
  v18 = 0;
  while ( 1 )
  {
    v72 = v17;
    v81 = v17;
    if ( !v10 )
    {
      break;
    }
    v19 = v14 - ((unsigned int)v17 & ((_DWORD)v14 - 1));
    if ( v19 >= v10 )
    {
      v19 = v10;
    }
    v86 = v19;
    if ( a2 > 1 )
    {
      if ( a4 == 1 )
      {
        if ( v12 < *(_DWORD *)v76 )
        {
          v55 = (*(_QWORD *)(*(_QWORD *)(v76 + 8) + 16LL * v12) - v75) & ~(v14 - 1);
          v56 = v55 >> 6;
          if ( v55 >> 6 >= v14 )
          {
            v75 += v55;
            v17 += v56;
            v72 = v17;
            v10 -= v56;
            Length = v10;
          }
        }
        v19 = v14 - ((unsigned int)v17 & ((_DWORD)v14 - 1));
        if ( v19 >= v10 )
        {
          LODWORD(v19) = v10;
        }
        RtlCopyFromUser(PoolMm, v17, (unsigned int)v19);
        BitMapHeader.Buffer = (unsigned __int64 *)PoolMm;
        BitMapHeader.SizeOfBitMap = (unsigned int)(8 * v19);
        v57 = v66;
        for ( i = v76; v57 < *(_DWORD *)v76; i = v76 )
        {
          v59 = 2LL * v57;
          v60 = *(_QWORD *)(i + 8);
          v61 = *(_DWORD *)(v60 + 16LL * v57) - v75;
          if ( v61 >= (unsigned int)v19 >> 1 << 7 )
          {
            break;
          }
          v62 = 2 * ((unsigned __int64)v61 >> 4);
          if ( (*(_BYTE *)(v60 + 8 * v59 + 8) & 5) != 0 )
          {
            PoolMm[(v62 + 1) >> 3] &= ~(1 << ((v62 + 1) & 7));
            PoolMm[(unsigned __int64)v61 >> 6] |= 1 << ((2 * (v61 >> 4)) & 7);
          }
          else
          {
            RtlClearBitsEx((__int64)&BitMapHeader, v62, 2uLL);
          }
          v57 = v66 + 1;
          v66 = v57;
        }
        v75 += ((unsigned int)v19 & 0xFFFFFFFE) << 6;
      }
      else if ( !a4 )
      {
        BitMapHeader.Buffer = (unsigned __int64 *)PoolMm;
        BitMapHeader.SizeOfBitMap = (unsigned int)(8 * v19);
        RtlClearAllBitsEx(&BitMapHeader);
        v20 = v13 + ((unsigned int)v19 >> 1 << 7);
        LODWORD(v72) = v20;
        ImageExtensionRva = *a8;
        if ( !*a8 )
        {
          ImageExtensionRva = MiImageCfgEnumRvaListFirst(v11, a8, v74);
          v20 = (unsigned int)v72;
        }
        v22 = (int *)(a8 + 1);
        while ( ImageExtensionRva )
        {
          if ( ImageExtensionRva >= v13 )
          {
            if ( ImageExtensionRva >= v20 )
            {
              goto LABEL_51;
            }
            if ( (*v22 & 1) != 0 )
            {
              v23 = ImageExtensionRva - v13;
              v24 = 2 * ((unsigned __int64)(ImageExtensionRva - v13) >> 4);
              if ( (ImageExtensionRva & 0xF) == *(_DWORD *)(v84 + 24) )
              {
                v25 = v24 + 1;
                v26 = (unsigned __int64)v23 >> 6;
                v27 = (2 * (v23 >> 4)) & 7;
                v28 = v25 >> 3;
                v29 = v25 & 7;
                v30 = PoolMm[v26];
                if ( (*v22 & 4) != 0 )
                {
                  PoolMm[v26] = v30 & ~(1 << v27);
                  v31 = PoolMm[v28] | (1 << v29);
                }
                else
                {
                  PoolMm[v26] = v30 | (1 << v27);
                  v31 = PoolMm[v28] & ~(1 << v29);
                }
                PoolMm[v28] = v31;
              }
              else
              {
                RtlSetBitsEx((__int64)&BitMapHeader, v24, 2uLL);
              }
            }
          }
          ImageExtensionRva = *a8;
          v32 = a8[5];
          if ( *a8 < v32 || !v32 )
          {
            v33 = ++a8[3];
            v34 = a8[4];
            v35 = (unsigned __int8 *)(v34 + *(_QWORD *)(v11 + 16));
            v36 = *(_QWORD *)(v11 + 24) - v34;
            if ( v36 )
            {
              ImageExtensionRva = a8[2];
              do
              {
                if ( !v36 )
                {
                  KeBugCheckEx(0x1Au, 0x43666720uLL, v11, (ULONG_PTR)(a8 + 2), ImageExtensionRva);
                }
                v37 = *v35++;
                --v36;
                v38 = v37 >> 6;
                ImageExtensionRva += *((_DWORD *)RtlpRvaCompressionTableScales + v38) * (v37 & 0x3F);
              }
              while ( (_DWORD)v38 != 3 );
              a8[2] = ImageExtensionRva;
              a8[4] = (_DWORD)v35 - *(_DWORD *)(v11 + 16);
              if ( a8 != (unsigned int *)-4LL )
              {
                v39 = 0;
                v40 = *(_DWORD *)(v11 + 8);
                if ( v40 <= 1 )
                {
                  if ( v40 == 1 )
                  {
                    v45 = *(int **)(v11 + 48);
                    if ( v45 )
                    {
                      v39 = *v45;
                    }
                    else
                    {
                      v39 = 1;
                    }
                  }
                }
                else
                {
                  v41 = 0LL;
                  v42 = v40 * v33;
                  do
                  {
                    if ( _bittest64(*(const signed __int64 **)(v85 + 40), (unsigned int)(v42 + v41)) )
                    {
                      v43 = *(_QWORD *)(v11 + 48);
                      if ( v43 )
                      {
                        v44 = *(_DWORD *)(v43 + 4 * v41);
                      }
                      else
                      {
                        v44 = 1 << v41;
                      }
                      v39 |= v44;
                    }
                    v41 = (unsigned int)(v41 + 1);
                  }
                  while ( (unsigned int)v41 < v40 );
                  ImageExtensionRva = a8[2];
                }
                *v22 = v39;
              }
            }
            else
            {
              ImageExtensionRva = 0;
            }
          }
          if ( !ImageExtensionRva || ImageExtensionRva >= v32 && v32 )
          {
            ImageExtensionRva = MiImageCfgEnumNextImageExtensionRva(a8);
          }
          *a8 = ImageExtensionRva;
          PoolMm = (char *)P;
          v20 = (unsigned int)v72;
        }
        *a8 = -1;
LABEL_51:
        v13 = v20;
        LODWORD(v19) = v86;
        v17 = v81;
      }
    }
    v18 = MiSplitPrivatePage((unsigned __int64)v17, a6);
    if ( v18 < 0 )
    {
      goto LABEL_59;
    }
    v46 = (unsigned int)v19;
    v47 = (unsigned int)v19;
    v48 = (char *)P;
    v18 = MiCopyToUserVa((unsigned __int64)v17, a6, P, v47);
    if ( v18 < 0 )
    {
      PoolMm = v48;
LABEL_59:
      v16 = (unsigned __int64)Source;
      break;
    }
    v12 = v66;
    a2 = v73;
    if ( v66 )
    {
      **(_DWORD **)(v76 + 16) = v66;
LABEL_56:
      v14 = v70;
      goto LABEL_57;
    }
    if ( v73 <= 1 || v67 || *a8 != -1 )
    {
      goto LABEL_56;
    }
    if ( v68 )
    {
      ExFreePoolWithTag(v48, 0);
      v68 = 0;
      v12 = v66;
    }
    a2 = 1LL;
    v73 = 1LL;
    v14 = 4096LL;
    v70 = 4096LL;
    P = qword_140E363E0;
    v77 = (char *)qword_140E363E0;
LABEL_57:
    v17 += v46;
    v10 = Length - v46;
    Length -= v46;
    PoolMm = (char *)P;
    a4 = v67;
    v16 = (unsigned __int64)Source;
  }
  v49 = v79;
  v50 = v69;
  if ( v68 )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  if ( v11 )
  {
    if ( v18 < 0 )
    {
      if ( v17 == (char *)v16 || v18 == -1073741818 )
      {
        return (unsigned int)v18;
      }
      v53 = v16 & 0xFFFFFFFFFFFFF000uLL;
      v54 = (unsigned __int64)&v17[-(v16 & 0xFFFFFFFFFFFFF000uLL)] & 0xFFFFFFFFFFFFF000uLL;
    }
    else
    {
      v53 = v16 & 0xFFFFFFFFFFFFF000uLL;
      v54 = (v49 & 0xFFFFFFFFFFFFF000uLL) + (((v16 & 0xFFF) + (v50 & 0xFFFu) + 4095) & 0xFFFFF000);
    }
    MiEliminateZeroPages((__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink, v53, v54, 1);
  }
  return (unsigned int)v18;
}
