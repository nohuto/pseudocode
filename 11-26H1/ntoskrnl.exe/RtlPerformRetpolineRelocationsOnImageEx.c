/*
 * XREFs of RtlPerformRetpolineRelocationsOnImageEx
 * Callers:
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiApplyRetpolineToBootDriver
 * Callees:
 *     RtlApplyImportRelocationToImage
 *     RtlApplyIndirectRelocationToImage
 *     RtlApplySwitchJumpRelocationToImage
 *     RtlpCaptureDynamicRelocationTableRva
 *     RtlpCaptureRetpolineBinaryInfoForImage
 *     RtlpIsAddressInIgnoreRegion
 */

int __fastcall RtlPerformRetpolineRelocationsOnImageEx(
        char *BaseOfImage,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        unsigned int a9)
{
  _DWORD *v9; // r15
  unsigned int v10; // r12d
  int result; // eax
  char *v13; // rbx
  char *v14; // rcx
  char *v15; // rsi
  char *v16; // rbp
  unsigned __int64 v17; // rdx
  char *v18; // rcx
  char *v19; // r12
  char *v20; // rbx
  unsigned __int64 v21; // r14
  unsigned int *v22; // rdi
  char *v23; // rbx
  char *v24; // r15
  unsigned __int64 v25; // rsi
  __int16 *v26; // rdi
  unsigned __int64 v27; // r14
  unsigned __int64 j; // rbx
  unsigned __int64 v29; // rsi
  _WORD *v30; // rdi
  int v31; // [rsp+30h] [rbp-A8h]
  char *i; // [rsp+48h] [rbp-90h]
  char *v33; // [rsp+48h] [rbp-90h]
  __int64 v34[2]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v35; // [rsp+60h] [rbp-78h]
  __int128 v36; // [rsp+70h] [rbp-68h]
  __int64 v37; // [rsp+80h] [rbp-58h]

  v9 = a5;
  a6 = 0;
  *(_OWORD *)v34 = 0LL;
  v10 = a3;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  result = RtlpCaptureRetpolineBinaryInfoForImage(BaseOfImage, a2, a3, a4, a5, (__int64)v34);
  if ( result >= 0 )
  {
    result = RtlpCaptureDynamicRelocationTableRva(BaseOfImage, v10, (int *)&a6);
    if ( result >= 0 )
    {
      v13 = 0LL;
      v14 = &BaseOfImage[a6];
      v15 = 0LL;
      v16 = 0LL;
      v17 = (unsigned __int64)&v14[*((unsigned int *)v14 + 1) + 8];
      v18 = v14 + 8;
      if ( (unsigned __int64)v18 >= v17 )
      {
        return -1073741637;
      }
      do
      {
        switch ( *(_QWORD *)v18 )
        {
          case 3LL:
            v13 = v18;
            break;
          case 4LL:
            v15 = v18;
            break;
          case 5LL:
            v16 = v18;
            break;
        }
        v18 += *((unsigned int *)v18 + 2) + 12;
      }
      while ( (unsigned __int64)v18 < v17 );
      if ( v13 )
      {
        v19 = &v13[*((unsigned int *)v13 + 2) + 12];
        v20 = v13 + 12;
        for ( i = v19; v20 < v19; v20 += *((unsigned int *)v20 + 1) )
        {
          if ( !RtlpIsAddressInIgnoreRegion(*(_DWORD *)v20, a7, a8, a9) )
          {
            v21 = (unsigned __int64)&v20[*((unsigned int *)v20 + 1)];
            v22 = (unsigned int *)(v20 + 8);
            if ( (unsigned __int64)(v20 + 8) < v21 )
            {
              do
              {
                if ( (*v22 & 0xFFF) != 0 || v22 == (unsigned int *)(v20 + 8) )
                {
                  RtlApplyImportRelocationToImage(
                    (unsigned __int64)BaseOfImage,
                    a3,
                    (__int64)v34,
                    (__int64)a5,
                    *(_DWORD *)v20,
                    v22,
                    v31,
                    0);
                }
                ++v22;
              }
              while ( (unsigned __int64)v22 < v21 );
              v19 = i;
            }
          }
        }
        if ( !v15 )
        {
          goto LABEL_37;
        }
        v10 = a3;
      }
      else if ( !v15 )
      {
        if ( !v16 )
        {
          return -1073741637;
        }
        goto LABEL_39;
      }
      v23 = v15 + 12;
      v24 = &v15[*((unsigned int *)v15 + 2) + 12];
      v33 = v24;
      while ( v23 < v24 )
      {
        if ( !RtlpIsAddressInIgnoreRegion(*(_DWORD *)v23, a7, a8, a9) )
        {
          v25 = (unsigned __int64)&v23[*((unsigned int *)v23 + 1)];
          v26 = (__int16 *)(v23 + 8);
          if ( (unsigned __int64)(v23 + 8) < v25 )
          {
            do
            {
              if ( (*v26 & 0xFFF) != 0 || v26 == (__int16 *)(v23 + 8) )
              {
                RtlApplyIndirectRelocationToImage(
                  (unsigned __int64)BaseOfImage,
                  v10,
                  (unsigned int *)v34,
                  (__int64)a5,
                  *(_DWORD *)v23,
                  v26);
              }
              ++v26;
            }
            while ( (unsigned __int64)v26 < v25 );
            v24 = v33;
          }
        }
        v23 += *((unsigned int *)v23 + 1);
      }
LABEL_37:
      if ( !v16 )
      {
        return 0;
      }
      v10 = a3;
      v9 = a5;
LABEL_39:
      v27 = (unsigned __int64)&v16[*((unsigned int *)v16 + 2) + 12];
      for ( j = (unsigned __int64)(v16 + 12); j < v27; j += *(unsigned int *)(j + 4) )
      {
        if ( !RtlpIsAddressInIgnoreRegion(*(_DWORD *)j, a7, a8, a9) )
        {
          v29 = j + *(unsigned int *)(j + 4);
          v30 = (_WORD *)(j + 8);
          if ( j + 8 < v29 )
          {
            do
            {
              if ( (*v30 & 0xFFF) != 0 || v30 == (_WORD *)(j + 8) )
              {
                RtlApplySwitchJumpRelocationToImage(
                  (unsigned __int64)BaseOfImage,
                  v10,
                  (__int64)v34,
                  (__int64)v9,
                  *(_DWORD *)j,
                  v30);
              }
              ++v30;
            }
            while ( (unsigned __int64)v30 < v29 );
          }
        }
      }
      return 0;
    }
  }
  return result;
}
