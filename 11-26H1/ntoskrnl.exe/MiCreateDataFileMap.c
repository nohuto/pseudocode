/*
 * XREFs of MiCreateDataFileMap
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     FsRtlGetFileSize
 *     FsRtlSetFileSize
 *     Mi4KStartForSubsection
 *     MiComputeIdealFirstSubsection
 *     MiInsertSubsectionNode
 *     MmGetCurrentProcessorColor
 */

int __fastcall MiCreateDataFileMap(
        PFILE_OBJECT FileObject,
        unsigned __int16 *a2,
        LARGE_INTEGER **a3,
        LARGE_INTEGER a4,
        char a5,
        int a6,
        int a7,
        __int16 a8)
{
  LARGE_INTEGER v11; // rbp
  int CurrentProcessorColor; // eax
  __int64 v13; // rcx
  LARGE_INTEGER *PoolMm; // r14
  int v15; // eax
  LARGE_INTEGER *v16; // rdi
  unsigned __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // r15
  __int64 v20; // rcx
  unsigned __int64 v21; // r8
  unsigned int v22; // r15d
  LARGE_INTEGER *v23; // rdx
  __int64 v24; // rsi
  unsigned int v25; // r12d
  LONG HighPart; // edx
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  __int16 v30; // ax
  int v31; // r12d
  ULONG v32; // r15d
  __int16 v33; // r13
  __int64 v34; // rbx
  unsigned int v35; // edx
  int v36; // ecx
  unsigned int v37; // eax
  int result; // eax
  LARGE_INTEGER *v39; // rcx
  int v40; // eax
  _QWORD *QuadPart; // rax
  _DWORD *Subsection; // rcx
  __int16 v43; // ax
  _QWORD *v44; // rbx
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  LARGE_INTEGER *v46; // [rsp+28h] [rbp-50h]
  unsigned __int64 v47; // [rsp+30h] [rbp-48h]
  int v50; // [rsp+B8h] [rbp+40h]

  FileSize.QuadPart = 0LL;
  v50 = a8 & 1;
  if ( v50 )
  {
    v11 = a4;
    goto LABEL_3;
  }
  result = FsRtlGetFileSize(FileObject, &FileSize);
  if ( result == -1073741638 )
  {
    return -1073741792;
  }
  if ( result >= 0 )
  {
    v11 = FileSize;
    if ( !FileSize.QuadPart && !a4.QuadPart )
    {
      return -1073741538;
    }
    if ( a4.QuadPart > (unsigned __int64)FileSize.QuadPart )
    {
      if ( (a5 & 0x44) == 0 )
      {
        return -1073741760;
      }
      FileSize = a4;
      v11 = a4;
      result = FsRtlSetFileSize(FileObject, (__int64 *)&FileSize);
      if ( result < 0 )
      {
        return result;
      }
    }
LABEL_3:
    if ( v11.QuadPart <= 0x40000000000000uLL )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(FileObject);
      PoolMm = (LARGE_INTEGER *)ExAllocatePoolMm(256LL, 48LL, 1834184013LL, CurrentProcessorColor | 0x80000000);
      if ( !PoolMm )
      {
        return -1073741670;
      }
      v15 = MmGetCurrentProcessorColor(v13);
      v16 = (LARGE_INTEGER *)ExAllocatePoolMm(64LL, 312LL, 1631808845LL, v15 | 0x80000000);
      if ( !v16 )
      {
        v39 = PoolMm;
        goto LABEL_29;
      }
      v17 = (unsigned __int64)(v11.QuadPart + 4095) >> 12;
      v47 = v17;
      v18 = a8 & 0x4000;
      if ( v18 )
      {
        v20 = 0LL;
        if ( v17 > 0x200 )
        {
          Subsection = MiComputeIdealFirstSubsection(FileObject);
          v17 = v47;
          v20 = 8LL * (_QWORD)Subsection;
        }
        v19 = 1LL;
        if ( v20 )
        {
          goto LABEL_9;
        }
      }
      else
      {
        v19 = 0LL;
      }
      v20 = (v19 << 20) + 0x100000;
LABEL_9:
      v21 = 8 * v17;
      v22 = ((_DWORD)v19 << 20) + 0x100000;
      FileSize.QuadPart = 8 * v17;
      v23 = 0LL;
      v24 = (__int64)&v16[16];
      while ( 1 )
      {
        v25 = v21;
        v46 = v23;
        if ( v21 >= (unsigned int)v20 )
        {
          v25 = v20;
        }
        if ( v23 )
        {
          v40 = MmGetCurrentProcessorColor(v20);
          v23 = (LARGE_INTEGER *)ExAllocatePoolMm(64LL, 160LL, 1666411853LL, v40 | 0x80000000);
          if ( !v23 )
          {
            ExFreePoolWithTag(PoolMm, 0);
            QuadPart = (_QWORD *)v16[18].QuadPart;
            if ( QuadPart )
            {
              do
              {
                v44 = (_QWORD *)QuadPart[2];
                ExFreePoolWithTag(QuadPart, 0);
                QuadPart = v44;
              }
              while ( v44 );
            }
            v39 = v16;
LABEL_29:
            ExFreePoolWithTag(v39, 0);
            return -1073741670;
          }
          v21 = FileSize.QuadPart;
          v46[2].QuadPart = (LONGLONG)v23;
        }
        else
        {
          v23 = v16 + 16;
        }
        v23[5].HighPart = v25 >> 3;
        v21 -= v25;
        FileSize.QuadPart = v21;
        if ( v25 < v22 )
        {
          v25 = v22;
        }
        v20 = v25;
        if ( !v21 )
        {
          *(_OWORD *)&PoolMm->LowPart = 0LL;
          *(_OWORD *)&PoolMm[2].LowPart = 0LL;
          *a3 = PoolMm;
          *(_OWORD *)&PoolMm[4].LowPart = 0LL;
          v16->QuadPart = (LONGLONG)PoolMm;
          v16[2].QuadPart = (LONGLONG)&v16[1];
          v16[1].QuadPart = (LONGLONG)&v16[1];
          HighPart = v16[7].HighPart;
          v16[14].QuadPart = 1LL;
          v16[3].QuadPart = 1LL;
          v27 = *a2;
          v16[13].QuadPart = 0LL;
          v16[7].HighPart = HighPart ^ (v27 ^ HighPart) & 0x3FF;
          if ( v50 )
          {
            v16[7].LowPart |= 0x8000u;
          }
          else
          {
            v16[6].QuadPart = 1LL;
          }
          v28 = (v16[7].LowPart | 0x82) ^ ((v16[7].LowPart | 0x82) ^ (a7 << 20)) & 0x7F00000;
          v29 = 6;
          v16[7].LowPart = v28;
          if ( v18 )
          {
            v16[7].LowPart = v28 & 0xCFFFFFFF | 0x10000000;
          }
          else
          {
            if ( (a6 & 0x10000000) != 0 )
            {
              v43 = 0x2000;
              v29 = 14;
            }
            else
            {
              if ( (a6 & 0x40000000) == 0 )
              {
                goto LABEL_22;
              }
              v43 = 4096;
              v29 = 30;
            }
            WORD2(PoolMm[1].QuadPart) |= v43;
          }
LABEL_22:
          v30 = WORD2(PoolMm[1].QuadPart);
          v31 = 2 * v29;
          v32 = v47;
          PoolMm->QuadPart = (LONGLONG)v16;
          PoolMm[3] = v11;
          v33 = v30 ^ (v30 ^ ((unsigned __int64)(v11.QuadPart + 4095) >> 44)) & 0x3FF;
          PoolMm[1].LowPart = v32;
          LOBYTE(v30) = BYTE6(PoolMm[1].QuadPart) & 0xE0;
          WORD2(PoolMm[1].QuadPart) = v33;
          BYTE6(PoolMm[1].QuadPart) = v29 | v30;
          v34 = 0LL;
          do
          {
            *(_QWORD *)v24 = v16;
            Mi4KStartForSubsection(v24, v34);
            v35 = *(_DWORD *)(v24 + 32) & 0xFFFFFFC1 | v31;
            v36 = *(_DWORD *)(v24 + 44);
            if ( *(_QWORD *)(v24 + 16) )
            {
              v37 = *(_DWORD *)(v24 + 32) & 0xFFFFFFC1 | v31;
            }
            else
            {
              *(_DWORD *)(v24 + 52) = v34 + v36 - v32;
              v37 = v35 & 0xFFFFF | (LOWORD(v11.LowPart) << 20);
              v36 = ((unsigned __int64)v11.QuadPart >> 12) - v34;
            }
            *(_DWORD *)(v24 + 40) = v36;
            *(_DWORD *)(v24 + 32) = v37;
            v34 += *(unsigned int *)(v24 + 44);
            *(_QWORD *)(v24 + 96) = v24 + 88;
            *(_QWORD *)(v24 + 88) = v24 + 88;
            MiInsertSubsectionNode((__int64)v16, v24, 0);
            v24 = *(_QWORD *)(v24 + 16);
          }
          while ( v24 );
          return 0;
        }
      }
    }
    return -1073741760;
  }
  return result;
}
