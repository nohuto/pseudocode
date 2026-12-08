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
  LARGE_INTEGER *PoolMm; // r14
  int v14; // eax
  LARGE_INTEGER *v15; // rdi
  unsigned __int64 v16; // rax
  int v17; // ebx
  int v18; // r15d
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  unsigned int v21; // r15d
  LARGE_INTEGER *v22; // rdx
  __int64 v23; // rsi
  unsigned int v24; // r12d
  LONG HighPart; // edx
  int v26; // eax
  int v27; // eax
  int v28; // ecx
  __int16 v29; // ax
  int v30; // r12d
  ULONG v31; // r15d
  __int16 v32; // r13
  __int64 v33; // rbx
  unsigned int v34; // edx
  int v35; // ecx
  unsigned int v36; // eax
  int result; // eax
  LARGE_INTEGER *v38; // rcx
  int v39; // eax
  _QWORD *QuadPart; // rax
  _DWORD *Subsection; // rcx
  __int16 v42; // ax
  _QWORD *v43; // rbx
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  LARGE_INTEGER *v45; // [rsp+28h] [rbp-50h]
  unsigned __int64 v46; // [rsp+30h] [rbp-48h]
  int v49; // [rsp+B8h] [rbp+40h]

  FileSize.QuadPart = 0LL;
  v49 = a8 & 1;
  if ( v49 )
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
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = (LARGE_INTEGER *)ExAllocatePoolMm(256LL, 48LL, 1834184013LL, CurrentProcessorColor | 0x80000000);
      if ( !PoolMm )
      {
        return -1073741670;
      }
      v14 = MmGetCurrentProcessorColor();
      v15 = (LARGE_INTEGER *)ExAllocatePoolMm(64LL, 312LL, 1631808845LL, v14 | 0x80000000);
      if ( !v15 )
      {
        v38 = PoolMm;
        goto LABEL_29;
      }
      v16 = (unsigned __int64)(v11.QuadPart + 4095) >> 12;
      v46 = v16;
      v17 = a8 & 0x4000;
      if ( v17 )
      {
        v19 = 0LL;
        if ( v16 > 0x200 )
        {
          Subsection = MiComputeIdealFirstSubsection(FileObject);
          v16 = v46;
          v19 = 8LL * (_QWORD)Subsection;
        }
        v18 = 1;
        if ( v19 )
        {
          goto LABEL_9;
        }
      }
      else
      {
        v18 = 0;
      }
      LODWORD(v19) = (v18 << 20) + 0x100000;
LABEL_9:
      v20 = 8 * v16;
      v21 = (v18 << 20) + 0x100000;
      FileSize.QuadPart = 8 * v16;
      v22 = 0LL;
      v23 = (__int64)&v15[16];
      while ( 1 )
      {
        v24 = v20;
        v45 = v22;
        if ( v20 >= (unsigned int)v19 )
        {
          v24 = v19;
        }
        if ( v22 )
        {
          v39 = MmGetCurrentProcessorColor();
          v22 = (LARGE_INTEGER *)ExAllocatePoolMm(64LL, 160LL, 1666411853LL, v39 | 0x80000000);
          if ( !v22 )
          {
            ExFreePoolWithTag(PoolMm, 0);
            QuadPart = (_QWORD *)v15[18].QuadPart;
            if ( QuadPart )
            {
              do
              {
                v43 = (_QWORD *)QuadPart[2];
                ExFreePoolWithTag(QuadPart, 0);
                QuadPart = v43;
              }
              while ( v43 );
            }
            v38 = v15;
LABEL_29:
            ExFreePoolWithTag(v38, 0);
            return -1073741670;
          }
          v20 = FileSize.QuadPart;
          v45[2].QuadPart = (LONGLONG)v22;
        }
        else
        {
          v22 = v15 + 16;
        }
        v22[5].HighPart = v24 >> 3;
        v20 -= v24;
        FileSize.QuadPart = v20;
        if ( v24 < v21 )
        {
          v24 = v21;
        }
        LODWORD(v19) = v24;
        if ( !v20 )
        {
          *(_OWORD *)&PoolMm->LowPart = 0LL;
          *(_OWORD *)&PoolMm[2].LowPart = 0LL;
          *a3 = PoolMm;
          *(_OWORD *)&PoolMm[4].LowPart = 0LL;
          v15->QuadPart = (LONGLONG)PoolMm;
          v15[2].QuadPart = (LONGLONG)&v15[1];
          v15[1].QuadPart = (LONGLONG)&v15[1];
          HighPart = v15[7].HighPart;
          v15[14].QuadPart = 1LL;
          v15[3].QuadPart = 1LL;
          v26 = *a2;
          v15[13].QuadPart = 0LL;
          v15[7].HighPart = HighPart ^ (v26 ^ HighPart) & 0x3FF;
          if ( v49 )
          {
            v15[7].LowPart |= 0x8000u;
          }
          else
          {
            v15[6].QuadPart = 1LL;
          }
          v27 = (v15[7].LowPart | 0x82) ^ ((v15[7].LowPart | 0x82) ^ (a7 << 20)) & 0x7F00000;
          v28 = 6;
          v15[7].LowPart = v27;
          if ( v17 )
          {
            v15[7].LowPart = v27 & 0xCFFFFFFF | 0x10000000;
          }
          else
          {
            if ( (a6 & 0x10000000) != 0 )
            {
              v42 = 0x2000;
              v28 = 14;
            }
            else
            {
              if ( (a6 & 0x40000000) == 0 )
              {
                goto LABEL_22;
              }
              v42 = 4096;
              v28 = 30;
            }
            WORD2(PoolMm[1].QuadPart) |= v42;
          }
LABEL_22:
          v29 = WORD2(PoolMm[1].QuadPart);
          v30 = 2 * v28;
          v31 = v46;
          PoolMm->QuadPart = (LONGLONG)v15;
          PoolMm[3] = v11;
          v32 = v29 ^ (v29 ^ ((unsigned __int64)(v11.QuadPart + 4095) >> 44)) & 0x3FF;
          PoolMm[1].LowPart = v31;
          LOBYTE(v29) = BYTE6(PoolMm[1].QuadPart) & 0xE0;
          WORD2(PoolMm[1].QuadPart) = v32;
          BYTE6(PoolMm[1].QuadPart) = v28 | v29;
          v33 = 0LL;
          do
          {
            *(_QWORD *)v23 = v15;
            Mi4KStartForSubsection(v23, v33);
            v34 = *(_DWORD *)(v23 + 32) & 0xFFFFFFC1 | v30;
            v35 = *(_DWORD *)(v23 + 44);
            if ( *(_QWORD *)(v23 + 16) )
            {
              v36 = *(_DWORD *)(v23 + 32) & 0xFFFFFFC1 | v30;
            }
            else
            {
              *(_DWORD *)(v23 + 52) = v33 + v35 - v31;
              v36 = v34 & 0xFFFFF | (LOWORD(v11.LowPart) << 20);
              v35 = ((unsigned __int64)v11.QuadPart >> 12) - v33;
            }
            *(_DWORD *)(v23 + 40) = v35;
            *(_DWORD *)(v23 + 32) = v36;
            v33 += *(unsigned int *)(v23 + 44);
            *(_QWORD *)(v23 + 96) = v23 + 88;
            *(_QWORD *)(v23 + 88) = v23 + 88;
            MiInsertSubsectionNode((__int64)v15, v23, 0);
            v23 = *(_QWORD *)(v23 + 16);
          }
          while ( v23 );
          return 0;
        }
      }
    }
    return -1073741760;
  }
  return result;
}
