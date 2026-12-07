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
  _QWORD **v15; // rcx
  char *PoolMm; // rdi
  unsigned __int64 v17; // r15
  char *v18; // r12
  int v19; // ebx
  unsigned __int64 v20; // r15
  unsigned int v21; // ecx
  unsigned int ImageExtensionRva; // eax
  int *v23; // r15
  unsigned int v24; // r8d
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  char v28; // r8
  unsigned __int64 v29; // r10
  char v30; // cl
  char v31; // al
  int v32; // eax
  unsigned int v33; // edi
  unsigned int v34; // ebx
  __int64 v35; // rcx
  unsigned __int8 *v36; // r10
  __int64 v37; // r9
  unsigned int v38; // r8d
  __int64 v39; // rdx
  int v40; // r10d
  unsigned int v41; // r8d
  __int64 v42; // rdx
  int v43; // ebx
  __int64 v44; // rcx
  int v45; // r9d
  int *v46; // rcx
  __int64 v47; // rdi
  size_t v48; // r9
  char *v49; // r15
  size_t v50; // rsi
  __int16 v51; // r13
  int CurrentProcessorColor; // eax
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // r12
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned int v58; // eax
  unsigned __int64 i; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  unsigned int v62; // r8d
  unsigned __int64 v63; // rax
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
  v15 = (_QWORD **)a10;
  if ( a10 && (MiReadVadFlags2(a10) & 0x20) != 0 )
  {
    v15 = (_QWORD **)*v15[10];
    v74 = *((_DWORD *)*v15 + 2) << 12;
  }
  if ( a2 > 1 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v15);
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
  v17 = (unsigned __int64)Source;
  v18 = Source;
  v69 = v10;
  v78 = v10;
  v19 = 0;
  while ( 1 )
  {
    v72 = v18;
    v81 = v18;
    if ( !v10 )
    {
      break;
    }
    v20 = v14 - ((unsigned int)v18 & ((_DWORD)v14 - 1));
    if ( v20 >= v10 )
    {
      v20 = v10;
    }
    v86 = v20;
    if ( a2 > 1 )
    {
      if ( a4 == 1 )
      {
        if ( v12 < *(_DWORD *)v76 )
        {
          v56 = (*(_QWORD *)(*(_QWORD *)(v76 + 8) + 16LL * v12) - v75) & ~(v14 - 1);
          v57 = v56 >> 6;
          if ( v56 >> 6 >= v14 )
          {
            v75 += v56;
            v18 += v57;
            v72 = v18;
            v10 -= v57;
            Length = v10;
          }
        }
        v20 = v14 - ((unsigned int)v18 & ((_DWORD)v14 - 1));
        if ( v20 >= v10 )
        {
          LODWORD(v20) = v10;
        }
        RtlCopyFromUser(PoolMm, v18, (unsigned int)v20);
        BitMapHeader.Buffer = (unsigned __int64 *)PoolMm;
        BitMapHeader.SizeOfBitMap = (unsigned int)(8 * v20);
        v58 = v66;
        for ( i = v76; v58 < *(_DWORD *)v76; i = v76 )
        {
          v60 = 2LL * v58;
          v61 = *(_QWORD *)(i + 8);
          v62 = *(_DWORD *)(v61 + 16LL * v58) - v75;
          if ( v62 >= (unsigned int)v20 >> 1 << 7 )
          {
            break;
          }
          v63 = 2 * ((unsigned __int64)v62 >> 4);
          if ( (*(_BYTE *)(v61 + 8 * v60 + 8) & 5) != 0 )
          {
            PoolMm[(v63 + 1) >> 3] &= ~(1 << ((v63 + 1) & 7));
            PoolMm[(unsigned __int64)v62 >> 6] |= 1 << ((2 * (v62 >> 4)) & 7);
          }
          else
          {
            RtlClearBitsEx((__int64)&BitMapHeader, v63, 2uLL);
          }
          v58 = v66 + 1;
          v66 = v58;
        }
        v75 += ((unsigned int)v20 & 0xFFFFFFFE) << 6;
      }
      else if ( !a4 )
      {
        BitMapHeader.Buffer = (unsigned __int64 *)PoolMm;
        BitMapHeader.SizeOfBitMap = (unsigned int)(8 * v20);
        RtlClearAllBitsEx(&BitMapHeader);
        v21 = v13 + ((unsigned int)v20 >> 1 << 7);
        LODWORD(v72) = v21;
        ImageExtensionRva = *a8;
        if ( !*a8 )
        {
          ImageExtensionRva = MiImageCfgEnumRvaListFirst(v11, a8, v74);
          v21 = (unsigned int)v72;
        }
        v23 = (int *)(a8 + 1);
        while ( ImageExtensionRva )
        {
          if ( ImageExtensionRva >= v13 )
          {
            if ( ImageExtensionRva >= v21 )
            {
              goto LABEL_51;
            }
            if ( (*v23 & 1) != 0 )
            {
              v24 = ImageExtensionRva - v13;
              v25 = 2 * ((unsigned __int64)(ImageExtensionRva - v13) >> 4);
              if ( (ImageExtensionRva & 0xF) == *(_DWORD *)(v84 + 24) )
              {
                v26 = v25 + 1;
                v27 = (unsigned __int64)v24 >> 6;
                v28 = (2 * (v24 >> 4)) & 7;
                v29 = v26 >> 3;
                v30 = v26 & 7;
                v31 = PoolMm[v27];
                if ( (*v23 & 4) != 0 )
                {
                  PoolMm[v27] = v31 & ~(1 << v28);
                  v32 = PoolMm[v29] | (1 << v30);
                }
                else
                {
                  PoolMm[v27] = v31 | (1 << v28);
                  v32 = PoolMm[v29] & ~(1 << v30);
                }
                PoolMm[v29] = v32;
              }
              else
              {
                RtlSetBitsEx((__int64)&BitMapHeader, v25, 2uLL);
              }
            }
          }
          ImageExtensionRva = *a8;
          v33 = a8[5];
          if ( *a8 < v33 || !v33 )
          {
            v34 = ++a8[3];
            v35 = a8[4];
            v36 = (unsigned __int8 *)(v35 + *(_QWORD *)(v11 + 16));
            v37 = *(_QWORD *)(v11 + 24) - v35;
            if ( v37 )
            {
              ImageExtensionRva = a8[2];
              do
              {
                if ( !v37 )
                {
                  KeBugCheckEx(0x1Au, 0x43666720uLL, v11, (ULONG_PTR)(a8 + 2), ImageExtensionRva);
                }
                v38 = *v36++;
                --v37;
                v39 = v38 >> 6;
                ImageExtensionRva += *((_DWORD *)RtlpRvaCompressionTableScales + v39) * (v38 & 0x3F);
              }
              while ( (_DWORD)v39 != 3 );
              a8[2] = ImageExtensionRva;
              a8[4] = (_DWORD)v36 - *(_DWORD *)(v11 + 16);
              if ( a8 != (unsigned int *)-4LL )
              {
                v40 = 0;
                v41 = *(_DWORD *)(v11 + 8);
                if ( v41 <= 1 )
                {
                  if ( v41 == 1 )
                  {
                    v46 = *(int **)(v11 + 48);
                    if ( v46 )
                    {
                      v40 = *v46;
                    }
                    else
                    {
                      v40 = 1;
                    }
                  }
                }
                else
                {
                  v42 = 0LL;
                  v43 = v41 * v34;
                  do
                  {
                    if ( _bittest64(*(const signed __int64 **)(v85 + 40), (unsigned int)(v43 + v42)) )
                    {
                      v44 = *(_QWORD *)(v11 + 48);
                      if ( v44 )
                      {
                        v45 = *(_DWORD *)(v44 + 4 * v42);
                      }
                      else
                      {
                        v45 = 1 << v42;
                      }
                      v40 |= v45;
                    }
                    v42 = (unsigned int)(v42 + 1);
                  }
                  while ( (unsigned int)v42 < v41 );
                  ImageExtensionRva = a8[2];
                }
                *v23 = v40;
              }
            }
            else
            {
              ImageExtensionRva = 0;
            }
          }
          if ( !ImageExtensionRva || ImageExtensionRva >= v33 && v33 )
          {
            ImageExtensionRva = MiImageCfgEnumNextImageExtensionRva(a8);
          }
          *a8 = ImageExtensionRva;
          PoolMm = (char *)P;
          v21 = (unsigned int)v72;
        }
        *a8 = -1;
LABEL_51:
        v13 = v21;
        LODWORD(v20) = v86;
        v18 = v81;
      }
    }
    v19 = MiSplitPrivatePage((unsigned __int64)v18, a6);
    if ( v19 < 0 )
    {
      goto LABEL_59;
    }
    v47 = (unsigned int)v20;
    v48 = (unsigned int)v20;
    v49 = (char *)P;
    v19 = MiCopyToUserVa((unsigned __int64)v18, a6, P, v48);
    if ( v19 < 0 )
    {
      PoolMm = v49;
LABEL_59:
      v17 = (unsigned __int64)Source;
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
      ExFreePoolWithTag(v49, 0);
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
    v18 += v47;
    v10 = Length - v47;
    Length -= v47;
    PoolMm = (char *)P;
    a4 = v67;
    v17 = (unsigned __int64)Source;
  }
  v50 = v79;
  v51 = v69;
  if ( v68 )
  {
    ExFreePoolWithTag(PoolMm, 0);
  }
  if ( v11 )
  {
    if ( v19 < 0 )
    {
      if ( v18 == (char *)v17 || v19 == -1073741818 )
      {
        return (unsigned int)v19;
      }
      v54 = v17 & 0xFFFFFFFFFFFFF000uLL;
      v55 = (unsigned __int64)&v18[-(v17 & 0xFFFFFFFFFFFFF000uLL)] & 0xFFFFFFFFFFFFF000uLL;
    }
    else
    {
      v54 = v17 & 0xFFFFFFFFFFFFF000uLL;
      v55 = (v50 & 0xFFFFFFFFFFFFF000uLL) + (((v17 & 0xFFF) + (v51 & 0xFFFu) + 4095) & 0xFFFFF000);
    }
    MiEliminateZeroPages((__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink, v54, v55, 1);
  }
  return (unsigned int)v19;
}
