/*
 * XREFs of IopLiveDumpMirrorPhysicalMemoryCallback
 * Callers:
 *     <none>
 * Callees:
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsProcessPageIncluded
 *     MmTryIdentifyPage
 *     RtlSetBitsEx
 */

__int64 __fastcall IopLiveDumpMirrorPhysicalMemoryCallback(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 MillisecondCounter; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // r11
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // r12
  _QWORD *v15; // r8
  __int64 i; // rdx
  unsigned __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 j; // rax
  unsigned __int64 *v20; // rax
  unsigned __int64 v21; // r12
  unsigned __int64 v22; // r15
  __int64 v23; // r13
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  _RTL_BITMAP_EX *v26; // rcx
  unsigned __int64 v27; // rsi
  __int64 v28; // rax
  unsigned __int64 v30; // [rsp+20h] [rbp-78h]
  __int64 v31; // [rsp+28h] [rbp-70h]
  __int128 v32; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v33; // [rsp+40h] [rbp-58h]
  unsigned __int64 v34; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v36; // [rsp+B0h] [rbp+18h]
  __int64 v37; // [rsp+B8h] [rbp+20h]

  v2 = IopLiveDumpContext;
  v4 = a2;
  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  v6 = *(_QWORD *)(v2 + 576);
  v7 = a1 >> 12;
  v31 = MillisecondCounter;
  if ( v7 < v6 )
  {
    v8 = ((v4 & 0xFFF) != 0) + (v4 >> 12);
    v9 = v8 + v7 - 1;
    if ( v9 >= v6 )
    {
      v9 = v6 - 1;
      v8 = v6 - v7;
    }
    if ( v8 )
    {
      v10 = *(_QWORD *)(v2 + 584);
      v11 = v9 + 1;
      v36 = v9 + 1;
      v37 = v10;
      v12 = v10 + 8 * (v9 >> 6);
      v30 = v12;
      while ( 1 )
      {
        if ( v11 > v7 )
        {
          v15 = (_QWORD *)(v10 + 8 * (v7 >> 6));
          for ( i = *v15 | ((1LL << v7) - 1); ; i = *v15 )
          {
            v17 = ~i;
            if ( v17 )
            {
              break;
            }
            if ( (unsigned __int64)++v15 > v12 )
            {
              goto LABEL_14;
            }
          }
          _BitScanForward64((unsigned __int64 *)&v18, v17);
          v13 = (unsigned int)v18 + (((__int64)v15 - v10) >> 3 << 6);
          if ( v13 > v11 )
          {
LABEL_14:
            v13 = v11;
            goto LABEL_8;
          }
          for ( j = ~(v17 | ((1LL << v18) - 1)); !j; j = *v20 )
          {
            v20 = v15 + 1;
            if ( (unsigned __int64)(v15 + 1) > v12 )
            {
              LODWORD(j) = 64;
              goto LABEL_21;
            }
            ++v15;
          }
          _BitScanForward64(&j, j);
LABEL_21:
          v21 = (((__int64)v15 - v10) >> 3 << 6) + (unsigned int)j;
          if ( v21 > v11 )
          {
            v21 = v11;
          }
          v14 = v21 - v13;
          v34 = v14;
          if ( v14 )
          {
            v22 = v13 - v7;
            goto LABEL_26;
          }
        }
        else
        {
          v13 = v7;
LABEL_8:
          v14 = 0LL;
          v34 = 0LL;
        }
        v22 = v8;
LABEL_26:
        v23 = 0LL;
        if ( v22 )
        {
          while ( 1 )
          {
            v24 = v7 + v23;
            if ( (*(_DWORD *)(v2 + 40) & 4) == 0 )
            {
              goto LABEL_34;
            }
            v32 = 0LL;
            v33 = 0LL;
            if ( !(unsigned int)MmTryIdentifyPage(v24, (unsigned __int64 *)&v32)
              || !(unsigned int)IopLiveDumpIsProcessPageIncluded(v2, &v32) )
            {
              goto LABEL_36;
            }
            if ( v33 >= 0xFFFF800000000000uLL )
            {
              break;
            }
            if ( v33 - 1 <= 0x7FFFFFFEFFFELL )
            {
              v25 = v7 + v23;
              v26 = (_RTL_BITMAP_EX *)(v2 + 656);
              goto LABEL_35;
            }
LABEL_36:
            if ( ++v23 >= v22 )
            {
              v14 = v34;
              v11 = v36;
              v10 = v37;
              goto LABEL_38;
            }
          }
          v24 = v7 + v23;
LABEL_34:
          v25 = v24;
          v26 = (_RTL_BITMAP_EX *)(v2 + 600);
LABEL_35:
          RtlSetBitsEx(v26, v25, 1uLL);
          goto LABEL_36;
        }
LABEL_38:
        if ( v8 > v22 + v14 )
        {
          v27 = v8 - v22;
          v7 = v14 + v13;
          v12 = v30;
          v8 = v27 - v14;
          if ( v8 )
          {
            continue;
          }
        }
        v4 = a2;
        break;
      }
    }
  }
  v28 = IopLiveDumpGetMillisecondCounter(0) - v31;
  if ( (*(_DWORD *)(v2 + 80) & 1) != 0 )
  {
    *(_QWORD *)(v2 + 472) += v4;
    *(_QWORD *)(v2 + 464) += v28;
  }
  else
  {
    *(_QWORD *)(v2 + 512) += v4;
    *(_QWORD *)(v2 + 504) += v28;
  }
  return 0LL;
}
