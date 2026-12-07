/*
 * XREFs of RtlUpdateImportRelocationsInImage
 * Callers:
 *     MiApplyDynamicFixupsToKernelAndHal
 *     MiApplyImportOptimizationToBootDriver
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlApplyImportRelocationToImage
 *     RtlCaptureRetpolineImportRvas
 *     RtlpCaptureDynamicRelocationTableRva
 *     RtlpCaptureRetpolineBinaryInfoForImage
 */

__int64 __fastcall RtlUpdateImportRelocationsInImage(
        char *BaseOfImage,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        char a7,
        char a8)
{
  __int64 v8; // r13
  void *Pool2; // rdi
  int v13; // ebx
  int v14; // eax
  char *v15; // rbx
  char *v16; // rcx
  _DWORD *i; // rbx
  _DWORD *v18; // r15
  bool v19; // zf
  _DWORD *v20; // rbx
  unsigned __int64 v21; // r12
  unsigned int *v22; // rsi
  int v24; // [rsp+30h] [rbp-61h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-51h] BYREF
  __int64 v26; // [rsp+48h] [rbp-49h] BYREF
  __int64 v27[2]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v28; // [rsp+60h] [rbp-31h]
  __int128 v29; // [rsp+70h] [rbp-21h]
  __int64 v30; // [rsp+80h] [rbp-11h]

  v8 = a3;
  v30 = 0LL;
  Pool2 = 0LL;
  LODWORD(v26) = 0;
  LODWORD(NumberOfBytes) = 0;
  *(_OWORD *)v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v13 = RtlpCaptureRetpolineBinaryInfoForImage(BaseOfImage, a2, a3, a5, a6, (__int64)v27);
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  if ( a7 )
  {
    if ( !HIDWORD(v27[0]) )
    {
      return 0;
    }
    *(_QWORD *)&v29 = a2;
    *((_QWORD *)&v28 + 1) = &BaseOfImage[HIDWORD(v27[0])];
    *((_QWORD *)&v29 + 1) = a4;
  }
  else
  {
    v14 = RtlCaptureRetpolineImportRvas(BaseOfImage, a2, v8, a4, 0LL, (int *)&NumberOfBytes);
    v13 = v14;
    if ( v14 >= 0 )
    {
      return (unsigned int)-1073741637;
    }
    if ( v14 != -1073741789 )
    {
      return (unsigned int)v13;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'IlpR');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v13 = RtlCaptureRetpolineImportRvas(BaseOfImage, a2, v8, a4, (__int64)Pool2, (int *)&NumberOfBytes);
    if ( v13 < 0 )
    {
LABEL_29:
      ExFreePoolWithTag(Pool2, 0);
      return (unsigned int)v13;
    }
    *(_QWORD *)&v28 = Pool2;
  }
  NumberOfBytes = (SIZE_T)Pool2;
  v13 = RtlpCaptureDynamicRelocationTableRva(BaseOfImage, (unsigned int)v8, (int *)&v26);
  if ( v13 >= 0 )
  {
    v15 = &BaseOfImage[(unsigned int)v26];
    if ( *(_DWORD *)v15 == 1 )
    {
      v16 = &v15[*((unsigned int *)v15 + 1) + 8];
      for ( i = v15 + 8; i < (_DWORD *)v16; i = v18 )
      {
        v18 = (_DWORD *)((char *)i + (unsigned int)i[2] + 12);
        v19 = *(_QWORD *)i == 3LL;
        v26 = (__int64)v18;
        if ( v19 )
        {
          v20 = i + 3;
          if ( v20 < v18 )
          {
            do
            {
              v21 = (unsigned __int64)v20 + (unsigned int)v20[1];
              v22 = v20 + 2;
              if ( (unsigned __int64)(v20 + 2) < v21 )
              {
                do
                {
                  if ( (*v22 & 0xFFF) == 0 && v22 != v20 + 2 )
                  {
                    break;
                  }
                  RtlApplyImportRelocationToImage(
                    (unsigned __int64)BaseOfImage,
                    a3,
                    (__int64)v27,
                    (__int64)a6,
                    *v20,
                    v22++,
                    v24,
                    a8);
                }
                while ( (unsigned __int64)v22 < v21 );
                v18 = (_DWORD *)v26;
              }
              v20 = (_DWORD *)((char *)v20 + (unsigned int)v20[1]);
            }
            while ( v20 < v18 );
            Pool2 = (void *)NumberOfBytes;
          }
          v13 = 0;
          goto LABEL_28;
        }
      }
    }
    v13 = -1073741637;
  }
LABEL_28:
  if ( Pool2 )
  {
    goto LABEL_29;
  }
  return (unsigned int)v13;
}
