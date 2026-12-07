/*
 * XREFs of MiUpdateCfgSystemWideBitmapWorker
 * Callers:
 *     MiUpdateCfgSystemWideBitmap
 * Callees:
 *     memset_0
 *     MiChargeSegmentCommit
 *     MiCheckPurgeAndUpMapCount
 *     MiDereferenceControlArea
 *     MiEliminateZeroPages
 *     MiGetAnyMultiplexedVm
 *     MiImageCfgEnumNextImageExtensionRva
 *     MiImageCfgEnumRvaListFirst
 *     MiInsertInSystemSpace
 *     MiLocatePagefileSubsection
 *     MiRemoveFromSystemSpace
 *     MiSectionControlArea
 *     RtlClearAllBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiUpdateCfgSystemWideBitmapWorker(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  ULONG_PTR v9; // rbx
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rsi
  int v14; // eax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // r12
  __int64 v19; // rdi
  __int64 v20; // rcx
  ULONG_PTR v21; // r13
  ULONG_PTR v22; // r14
  unsigned int i; // eax
  unsigned __int64 v24; // rdx
  char *v25; // r10
  __int64 v26; // r9
  char v27; // r8
  unsigned int v28; // ecx
  __int64 v29; // rcx
  int v30; // r10d
  unsigned int v31; // r9d
  __int64 v32; // r8
  __int64 v33; // rdx
  int v34; // edx
  char *AnyMultiplexedVm; // rax
  unsigned int v36; // ebx
  int *v38; // r10
  unsigned __int64 v39; // [rsp+30h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-48h]
  __int64 v41; // [rsp+40h] [rbp-40h]
  _RTL_BITMAP_EX BitMapHeader; // [rsp+48h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[5]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v45; // [rsp+D0h] [rbp+50h] BYREF
  ULONG_PTR v46; // [rsp+D8h] [rbp+58h] BYREF

  BitMapHeader.Buffer = 0LL;
  v9 = 0LL;
  memset(BugCheckParameter3, 0, 28);
  if ( a2 )
  {
    v9 = *(_QWORD *)(a2 + 8);
  }
  v46 = 0LL;
  v10 = a3 >> 3;
  v11 = a4 >> 3;
  v45 = a3 >> 3;
  v39 = a4 >> 3;
  v12 = MiSectionControlArea(a1);
  MiCheckPurgeAndUpMapCount(v12);
  if ( a4 < 8 )
  {
    LODWORD(v45) = v45 & 0xFFFF0000;
    v13 = *(_QWORD *)(a1 + 48) - v45;
  }
  else
  {
    v13 = (unsigned __int16)v45 + v11;
    if ( v13 < (unsigned __int16)v45 || (LODWORD(v45) = v45 & 0xFFFF0000, v13 > *(_QWORD *)(a1 + 48) - v45) )
    {
      v36 = -1073741793;
      MiDereferenceControlArea(v12);
      return v36;
    }
  }
  v14 = MiInsertInSystemSpace(v13, a1, &v45, 0, &v46);
  if ( v14 < 0 )
  {
    v36 = v14;
    MiDereferenceControlArea(v12);
  }
  else
  {
    BugCheckParameter1 = v46;
    v15 = (v39 & 0xFFF) + 4095 + (v10 & 0xFFF);
    v39 = a3 >> 15;
    v41 = (a4 >> 15) + (v15 >> 12);
    v16 = MiSectionControlArea(a1);
    v17 = (__int64 *)MiLocatePagefileSubsection((unsigned int *)(v16 + 128), &v39);
    v18 = v41;
    if ( (unsigned int)MiChargeSegmentCommit(v17, (__int64 *)(v17[1] + 8 * v39), v41) )
    {
      v19 = a2;
      v20 = (unsigned __int16)v10;
      v21 = BugCheckParameter1;
      v22 = BugCheckParameter1 | (unsigned int)v20;
      if ( a2 && (*(_DWORD *)a2 & 1) != 0 && v9 )
      {
        BitMapHeader.Buffer = (unsigned __int64 *)(BugCheckParameter1 | (unsigned int)v20);
        BitMapHeader.SizeOfBitMap = a4;
        RtlClearAllBitsEx(&BitMapHeader);
        for ( i = MiImageCfgEnumRvaListFirst(v9, BugCheckParameter3, a6); i; LODWORD(BugCheckParameter3[0]) = i )
        {
          if ( (BugCheckParameter3[0] & 0x100000000LL) != 0 )
          {
            v24 = 2 * ((unsigned __int64)i >> 4);
            if ( (i & 0xF) == *(_WORD *)(v19 + 4) )
            {
              if ( (BugCheckParameter3[0] & 0x400000000LL) != 0 )
              {
                *(_BYTE *)(((v24 + 1) >> 3) + v22) |= 1 << ((v24 + 1) & 7);
              }
              else
              {
                *(_BYTE *)(((unsigned __int64)i >> 6) + v22) |= 1 << ((2 * (i >> 4)) & 7);
              }
            }
            else
            {
              RtlSetBitsEx((__int64)&BitMapHeader, v24, 2uLL);
            }
          }
          i = BugCheckParameter3[0];
          if ( LODWORD(BugCheckParameter3[0]) < HIDWORD(BugCheckParameter3[2]) || !HIDWORD(BugCheckParameter3[2]) )
          {
            ++HIDWORD(BugCheckParameter3[1]);
            v25 = (char *)(LODWORD(BugCheckParameter3[2]) + *(_QWORD *)(v9 + 16));
            v26 = *(_QWORD *)(v9 + 24) - LODWORD(BugCheckParameter3[2]);
            if ( v26 )
            {
              i = BugCheckParameter3[1];
              do
              {
                if ( !v26 )
                {
                  KeBugCheckEx(0x1Au, 0x43666720uLL, v9, (ULONG_PTR)&BugCheckParameter3[1], i);
                }
                v27 = *v25;
                --v26;
                v28 = (unsigned __int8)*v25++;
                v29 = v28 >> 6;
                i += *((_DWORD *)RtlpRvaCompressionTableScales + v29) * (v27 & 0x3F);
              }
              while ( (_DWORD)v29 != 3 );
              LODWORD(BugCheckParameter3[1]) = i;
              LODWORD(BugCheckParameter3[2]) = (_DWORD)v25 - *(_DWORD *)(v9 + 16);
              v30 = 0;
              v31 = *(_DWORD *)(v9 + 8);
              if ( v31 <= 1 )
              {
                if ( v31 == 1 )
                {
                  v38 = *(int **)(v9 + 48);
                  if ( v38 )
                  {
                    v30 = *v38;
                  }
                  else
                  {
                    v30 = 1;
                  }
                }
              }
              else
              {
                v32 = 0LL;
                do
                {
                  if ( _bittest64(
                         *(const signed __int64 **)(v9 + 40),
                         HIDWORD(BugCheckParameter3[1]) * v31 + (unsigned int)v32) )
                  {
                    v33 = *(_QWORD *)(v9 + 48);
                    if ( v33 )
                    {
                      v34 = *(_DWORD *)(v33 + 4 * v32);
                    }
                    else
                    {
                      v34 = 1 << v32;
                    }
                    v30 |= v34;
                  }
                  v32 = (unsigned int)(v32 + 1);
                }
                while ( (unsigned int)v32 < v31 );
                v19 = a2;
              }
              HIDWORD(BugCheckParameter3[0]) = v30;
            }
            else
            {
              i = 0;
            }
          }
          if ( !i || i >= HIDWORD(BugCheckParameter3[2]) && HIDWORD(BugCheckParameter3[2]) )
          {
            i = MiImageCfgEnumNextImageExtensionRva(BugCheckParameter3);
          }
        }
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
        MiEliminateZeroPages((__int64)AnyMultiplexedVm, v22 & 0xFFFFFFFFFFFFF000uLL, v18 << 12, 0);
      }
      else
      {
        memset_0((void *)(BugCheckParameter1 | (unsigned int)v20), 255, v13 - v20);
      }
      v36 = 0;
    }
    else
    {
      v21 = BugCheckParameter1;
      v36 = -1073741523;
    }
    MiRemoveFromSystemSpace(v21);
  }
  return v36;
}
