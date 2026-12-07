/*
 * XREFs of RtlValidateHotPatchBase
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiCaptureHotPatchInfo
 * Callees:
 *     RtlDetermineHotPatchExtent
 *     RtlGetHotPatchSize
 */

char __fastcall RtlValidateHotPatchBase(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int16 a6)
{
  unsigned int v6; // r15d
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int *v9; // r12
  unsigned int *v10; // rdi
  unsigned int HotPatchSize; // r8d
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  int v14; // ebx
  int v15; // esi
  unsigned int v16; // edx
  int v17; // eax
  int v18; // ecx
  int v19; // r14d
  unsigned int v20; // r13d
  unsigned int v21; // r13d
  unsigned int v22; // ecx
  unsigned int v24; // [rsp+34h] [rbp-44h]
  unsigned int v25; // [rsp+38h] [rbp-40h]
  unsigned int v26[4]; // [rsp+40h] [rbp-38h] BYREF

  a5 = 0;
  if ( a6 == -31132 || a6 == -21916 )
  {
    v6 = 8;
  }
  else
  {
    if ( a6 != 332 )
    {
      return 0;
    }
    v6 = 4;
  }
  v7 = (unsigned int)a1[1];
  v8 = *(unsigned int *)(a2 + 24);
  if ( (unsigned int)v8 >= (unsigned int)v7 )
  {
    return 0;
  }
  v9 = (_DWORD *)((char *)a1 + v7);
  v10 = (_DWORD *)((char *)a1 + v8);
  HotPatchSize = RtlGetHotPatchSize(a1);
  v25 = HotPatchSize;
  while ( 1 )
  {
    v14 = *v10;
    if ( !*v10 )
    {
      break;
    }
    if ( v10 >= v9 )
    {
      return 0;
    }
    if ( (v14 & 0x3FF03000) != 0 )
    {
      return 0;
    }
    if ( (v14 & 0x40000000) != 0 )
    {
      return 0;
    }
    v15 = v14 & 0xFC000;
    if ( v14 >= 0 && v15 != 114688 )
    {
      return 0;
    }
    v16 = v13;
    if ( v14 >= 0 )
    {
      v16 = v12;
    }
    v17 = *v10 & 0x4000;
    v24 = v16;
    v18 = *v10 & 0x8000;
    v19 = *v10++ & 0xFFF;
    v20 = v12;
    if ( v14 >= 0 )
    {
      v20 = v13;
    }
    v21 = v20 >> 12;
    while ( v19 )
    {
      if ( v17 )
      {
        v22 = v6 + v10[1];
        if ( v22 < v6 || v22 > v16 )
        {
          return 0;
        }
        v18 = v14 & 0x8000;
      }
      if ( v15 == 376832 && v14 >= 0 )
      {
        return 0;
      }
      if ( v18 )
      {
        if ( !RtlDetermineHotPatchExtent(v14, *v10, a6, v26, &a5) || a5 > v21 )
        {
          return 0;
        }
        v18 = v14 & 0x8000;
        v16 = v24;
        HotPatchSize = v25;
      }
      if ( v15 == 491520 && v10[1] == -1 )
      {
        return 0;
      }
      --v19;
      v10 += HotPatchSize;
      v17 = v14 & 0x4000;
    }
    v12 = a4;
    v13 = a3;
  }
  return 1;
}
