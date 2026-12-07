/*
 * XREFs of HsaGetPageFault
 * Callers:
 *     <none>
 * Callees:
 *     KeStallExecutionProcessor
 */

__int64 __fastcall HsaGetPageFault(_QWORD *a1, int *a2, _QWORD *a3, _WORD *a4, _QWORD *a5, __int64 *a6)
{
  unsigned __int64 v6; // r12
  __int64 v8; // rbp
  _QWORD *v9; // rdi
  unsigned __int64 v10; // r12
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned __int64 v15; // r15
  int v16; // r14d
  __int64 v17; // rsi
  int v18; // ecx
  __int64 v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rcx
  _WORD *v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  signed __int32 v28[8]; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-78h]
  _WORD *v30; // [rsp+40h] [rbp-68h]
  _QWORD *v31; // [rsp+48h] [rbp-60h]
  _QWORD *v32; // [rsp+50h] [rbp-58h]
  __int64 *v33; // [rsp+58h] [rbp-50h]

  v6 = a1[14];
  v8 = a1[12];
  v9 = (_QWORD *)*a1;
  v30 = a4;
  v31 = a5;
  v10 = v6 >> 4;
  v33 = a6;
  v32 = a3;
  do
  {
    while ( 1 )
    {
      v11 = v9[1028];
      v12 = v9[1030];
      v13 = v12 >> 4;
      v14 = (v12 >> 4) & 0x7FFF;
      if ( v14 != ((v9[1031] >> 4) & 0x7FFFLL) )
      {
        break;
      }
      if ( (v11 & 0x20) == 0 )
      {
        return 0LL;
      }
      if ( (v11 & 0x80u) == 0LL )
      {
        v21 = v9[3] & 0xFFFFFFFFFFFFDFFFuLL;
        v9[3] = v21;
        _InterlockedOr(v28, 0);
        v9[1028] = 32LL;
        _InterlockedOr(v28, 0);
        v9[3] = v21 | 0x6000;
        _InterlockedOr(v28, 0);
        v22 = v30;
        *a2 = -1;
        *v22 = -1;
        *v31 = 0LL;
        *v33 = 32LL;
        *v32 = 0LL;
        return 1LL;
      }
      while ( (v9[1028] & 0x80u) != 0LL )
      {
        ;
      }
    }
    v15 = 0LL;
    v16 = 0;
    if ( (v13 & 0x7FFF) + 1 != (_DWORD)v10 )
    {
      v15 = v13 + 1;
    }
    v17 = 2 * v14;
    while ( 1 )
    {
      LOWORD(v18) = *(_WORD *)(v8 + 8 * v17 + 2);
      v19 = *(_QWORD *)(v8 + 8 * v17 + 8);
      LOWORD(v29) = *(_WORD *)(v8 + 8 * v17);
      HIDWORD(v29) = *(_DWORD *)(v8 + 8 * v17 + 4);
      WORD1(v29) = v18;
      v20 = v29;
      if ( v29 || v19 )
      {
        break;
      }
      KeStallExecutionProcessor(0xAu);
      if ( (unsigned int)++v16 > 0x186A0 )
      {
        KeBugCheckEx(0x159u, 0x2000uLL, 0LL, 0LL, 0LL);
      }
    }
    if ( v16 )
    {
      ++AmdErrataPprWriteOrderMitigated;
    }
    *(_OWORD *)(v8 + 8 * v17) = 0LL;
    v9[1030] = (16 * v15) ^ ((16 * v15) ^ v12) & 0xFFFFFFFFFFF8000FuLL;
    _InterlockedOr(v28, 0);
  }
  while ( v20 >> 60 != 1 || (v20 & 0x24020000000000LL) == 0x20000000000LL );
  if ( (v20 & 0x100000000000000LL) != 0 )
  {
    v18 = (unsigned __int16)v18;
  }
  else
  {
    v18 = -1;
  }
  *a2 = v18;
  *v30 = WORD2(v20) & 0x1FF;
  *v31 = v19;
  *v32 = (unsigned __int16)v20;
  v24 = (2 * ((v20 >> 53) & 1)) | 1;
  if ( (v20 & 0x4000000000000LL) == 0 )
  {
    v24 = 2 * ((v20 >> 53) & 1);
  }
  v25 = v24 | 4;
  if ( (v20 & 0x2000000000000LL) == 0 )
  {
    v25 = v24;
  }
  v26 = v25 | 8;
  if ( (v20 & 0x40000000000000LL) != 0 )
  {
    v26 = v25;
  }
  v27 = v26 | 0x10;
  if ( (v20 & 0x20000000000LL) == 0 )
  {
    v27 = v26;
  }
  *v33 = v27;
  return 1LL;
}
