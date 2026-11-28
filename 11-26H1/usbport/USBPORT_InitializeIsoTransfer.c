/*
 * XREFs of USBPORT_InitializeIsoTransfer @ 0x18000FF00
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 */

__int64 __fastcall USBPORT_InitializeIsoTransfer(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int v5; // esi
  _DWORD *v6; // rdi
  ULONG_PTR v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int j; // r12d
  __int64 k; // rsi
  ULONG_PTR v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdi
  unsigned int *v22; // r14
  unsigned int v23; // r10d
  unsigned int v24; // r8d
  _DWORD *v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rcx
  int v30; // r8d
  unsigned int v31; // r8d
  int v32; // r10d
  int v33; // ecx
  unsigned int v34; // r10d
  unsigned int v35; // r8d
  unsigned int v36; // r11d
  _DWORD *v37; // rax
  unsigned int v38; // edx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // edx
  int v43; // eax
  int v44; // eax
  __int64 result; // rax
  __int64 v46; // rdx
  unsigned int v47; // r8d
  __int64 v48; // rdx
  unsigned int v49; // r8d
  unsigned int v50; // r10d
  unsigned int i; // ebx
  __int64 v52; // rdx
  __int64 v53; // rdx
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rdx
  int v57; // eax
  unsigned int v58; // [rsp+30h] [rbp-48h]
  __int64 v59; // [rsp+38h] [rbp-40h]
  int v61; // [rsp+98h] [rbp+20h]

  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v5 = *(_DWORD *)(a3 + 108) & 4;
  v6 = *(_DWORD **)(a3 + 256);
  v61 = v5;
  if ( *v6 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v6, 0x48766544uLL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v8 = *(unsigned int *)(a3 + 520);
  v9 = *(_QWORD *)(a3 + 512);
  v58 = *(_DWORD *)(a3 + 520);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v11 = *(_QWORD *)(v7 + 40);
    v10 *= 32LL;
    *(_DWORD *)(v10 + v11) = 1330858345;
    *(_QWORD *)(v10 + v11 + 8) = a2;
    *(_QWORD *)(v10 + v11 + 16) = a3;
    *(_QWORD *)(v10 + v11 + 24) = v9;
  }
  *(_DWORD *)v9 = 1668248393;
  *(_DWORD *)(v9 + 4) = *(_DWORD *)(a2 + 132);
  *(_QWORD *)(v9 + 8) = *(_QWORD *)(a3 + 912);
  v12 = (unsigned int)MPf_Get32BitFrameNumber(v7);
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * (*(_DWORD *)(v13 + 32) & (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)));
    *(_DWORD *)v14 = 1715696489;
    *(_QWORD *)(v14 + 8) = v12;
    *(_QWORD *)(v14 + 16) = *(unsigned int *)(a2 + 128);
    *(_QWORD *)(v14 + 24) = v9;
  }
  v15 = v12 - *(_DWORD *)(a2 + 128);
  if ( v15 < 0x7FFFFFFF )
  {
    v6[80] += v15;
    *(_DWORD *)(v7 + 5352) += v12 - *(_DWORD *)(a2 + 128);
  }
  if ( v5 )
  {
    j = 3072;
    if ( (unsigned int)v8 > 8 || ((*(_BYTE *)(v9 + 4) * (_BYTE)v8) & 7) != 0 )
    {
      *(_DWORD *)(a2 + 128) = 0;
      result = 2147484416LL;
      *(_DWORD *)(v9 + 4) = 0;
      return result;
    }
    v46 = *(_QWORD *)(a1 + 64);
    v47 = *(_DWORD *)(a2 + 128) + ((unsigned int)(*(_DWORD *)(a2 + 132) * v8) >> 3);
    if ( *(_QWORD *)(v46 + 40) )
    {
      v48 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32))
          + *(_QWORD *)(v46 + 40);
      *(_DWORD *)v48 = 1685218672;
      *(_QWORD *)(v48 + 8) = v8;
      *(_QWORD *)(v48 + 16) = v47;
      *(_QWORD *)(v48 + 24) = a3;
    }
    v49 = 0;
    if ( ((*(_DWORD *)(a2 + 132) * (_DWORD)v8) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v12 - *(_DWORD *)(a2 + 128) - v49 < 0x7FFFFFFF )
        {
          v50 = 0;
          for ( i = v49 * (8 / (unsigned int)v8); v50 < 8 / (unsigned int)v8; ++v50 )
          {
            if ( *(_DWORD *)(a2 + 12LL * (v50 + i) + 148) == -1 )
            {
              *(_DWORD *)(a2 + 12LL * (v50 + i) + 148) = -1073479680;
              v52 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v52 + 40) )
              {
                v53 = 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32))
                    + *(_QWORD *)(v52 + 40);
                *(_DWORD *)v53 = 1702125932;
                *(_QWORD *)(v53 + 8) = v12;
                v54 = *(_DWORD *)(a2 + 128);
                *(_QWORD *)(v53 + 24) = a3;
                *(_QWORD *)(v53 + 16) = v49 + v54;
              }
            }
          }
        }
        ++v49;
      }
      while ( v49 < (unsigned int)(*(_DWORD *)(a2 + 132) * v8) >> 3 );
    }
  }
  else
  {
    v16 = 0LL;
    for ( j = 1023; (unsigned int)v16 < *(_DWORD *)(a2 + 132); v16 = (unsigned int)(v16 + 1) )
    {
      if ( (unsigned int)(v12 - v16 - *(_DWORD *)(a2 + 128)) < 0x7FFFFFFF && *(_DWORD *)(a2 + 12 * v16 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12 * v16 + 148) = -1073479680;
        v55 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v55 + 40) )
        {
          v56 = 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32))
              + *(_QWORD *)(v55 + 40);
          *(_DWORD *)v56 = 1702125932;
          *(_QWORD *)(v56 + 8) = v12;
          v57 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v56 + 24) = a3;
          *(_QWORD *)(v56 + 16) = (unsigned int)(v16 + v57);
        }
      }
    }
  }
  for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v9 + 4); *(_DWORD *)(v21 + 36) = v44 )
  {
    v19 = a3;
    v20 = 0LL;
    v21 = v9 + 56LL * (unsigned int)k;
    v22 = (unsigned int *)(a2 + 4 * ((unsigned int)k + 2 * k + 35));
    *(_OWORD *)(v21 + 16) = 0LL;
    *(_OWORD *)(v21 + 32) = 0LL;
    *(_OWORD *)(v21 + 48) = 0LL;
    *(_QWORD *)(v21 + 64) = 0LL;
    v23 = *(_DWORD *)(a3 + 920);
    v24 = *v22;
    if ( v23 )
    {
      v25 = (_DWORD *)(a3 + 944);
      do
      {
        v26 = v25[1];
        if ( v24 >= v26 && v24 < *v25 + v26 )
          break;
        v20 = (unsigned int)(v20 + 1);
        v25 += 6;
      }
      while ( (unsigned int)v20 < v23 );
      v19 = a3;
    }
    v27 = *(_QWORD *)(a1 + 64);
    v59 = *(_QWORD *)(v19 + 24 * v20 + 928);
    v28 = v24 + v59 - *(_DWORD *)(v19 + 24 * v20 + 948);
    LODWORD(v59) = v28;
    if ( *(_QWORD *)(v27 + 40) )
    {
      v29 = *(_QWORD *)(v27 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
      *(_DWORD *)v29 = 1026581097;
      *(_QWORD *)(v29 + 8) = *v22;
      *(_QWORD *)(v29 + 16) = (unsigned int)v20;
      *(_QWORD *)(v29 + 24) = (unsigned int)k;
      v19 = a3;
    }
    if ( (_DWORD)k == *(_DWORD *)(v9 + 4) - 1 )
      v30 = *(_DWORD *)(v19 + 356);
    else
      v30 = *(_DWORD *)(a2 + 12LL * (unsigned int)(k + 1) + 140);
    v31 = v30 - *v22;
    *(_DWORD *)(v21 + 16) = v31;
    if ( v31 > j )
    {
      *(_DWORD *)(v21 + 16) = j;
      v31 = j;
    }
    v32 = *(_DWORD *)(a2 + 128);
    if ( v61 )
    {
      *(_DWORD *)(v21 + 28) = (unsigned int)k % (8 / v58);
      v33 = (unsigned int)k / (8 / v58) + v32;
    }
    else
    {
      v33 = v32 + k;
    }
    *(_DWORD *)(v21 + 24) = v33;
    v34 = v31 - 1 + *v22;
    v35 = 0;
    v36 = *(_DWORD *)(a3 + 920);
    if ( v36 )
    {
      v37 = (_DWORD *)(a3 + 944);
      do
      {
        v38 = v37[1];
        if ( v34 >= v38 && v34 < *v37 + v38 )
          break;
        ++v35;
        v37 += 6;
      }
      while ( v35 < v36 );
    }
    v39 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v39 + 40) )
    {
      v40 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32))
          + *(_QWORD *)(v39 + 40);
      v41 = v35;
      *(_DWORD *)v40 = 1026646633;
      *(_QWORD *)(v40 + 8) = *v22;
      *(_QWORD *)(v40 + 16) = v35;
      *(_QWORD *)(v40 + 24) = *v22 + *(_DWORD *)(v21 + 16);
    }
    else
    {
      v41 = v35;
    }
    *(_QWORD *)(v21 + 48) = v59;
    if ( (_DWORD)v20 == v35 )
    {
      *(_DWORD *)(v21 + 40) = *(_DWORD *)(v21 + 16);
      v44 = 1;
    }
    else
    {
      v42 = 4096 - (v28 & 0xFFF);
      *(_DWORD *)(v21 + 40) = v42;
      v43 = *(_DWORD *)(v21 + 16) - v42;
      *(_QWORD *)(v21 + 64) = *(_QWORD *)(a3 + 24 * v41 + 928);
      *(_DWORD *)(v21 + 56) = v43;
      v44 = 2;
    }
    k = (unsigned int)(k + 1);
  }
  return 0LL;
}
