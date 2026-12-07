/*
 * XREFs of EtwpEnableTrace
 * Callers:
 *     EtwEnableTrace
 *     EtwpEnableAutoLoggerProvider
 * Callees:
 *     EtwpEnableGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EtwpEnableTrace(
        __int64 a1,
        __int128 *a2,
        _OWORD *a3,
        __int16 a4,
        int a5,
        char a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        void *Src,
        size_t Size,
        void *a14,
        size_t a15,
        void *a16,
        size_t a17,
        __int64 a18)
{
  int v20; // r11d
  int v21; // r10d
  int v22; // ecx
  int v23; // eax
  int v24; // r8d
  int v25; // edx
  int v26; // eax
  int v27; // r9d
  int v28; // ebx
  int v29; // ecx
  unsigned int v30; // ebp
  char *Pool2; // rax
  char *v32; // rdi
  unsigned int v33; // ebx
  __int128 v35; // xmm0
  unsigned int i; // r9d
  int v37; // ecx
  unsigned int j; // ecx
  unsigned int v39; // ebp
  unsigned int v40; // r15d
  char *v41; // rsi
  __int64 v42; // rax
  unsigned int v43; // eax
  __int64 v44; // rbx
  size_t v45; // r8
  __int64 v46; // rax
  unsigned int k; // r14d
  __int64 v48; // rax
  __int64 v49; // rbx
  int v50; // ecx
  unsigned int v51; // ecx
  __int64 v52; // rax
  __int64 v53; // rbx
  __int64 v54; // rbx
  __int64 v55; // rbx
  __int64 v56; // rcx

  v20 = 0;
  v21 = 120;
  if ( a10 )
  {
    for ( i = 0; i < 4; ++i )
    {
      v37 = *(unsigned __int16 *)(a10 + 16LL * i);
      if ( (_WORD)v37 && *(_QWORD *)(a10 + 16LL * i + 8) )
      {
        if ( (unsigned __int16)v37 > 0x400u )
        {
          return (unsigned int)-1073741811;
        }
        ++v20;
        v21 += v37 + 2;
      }
    }
  }
  if ( a11 )
  {
    for ( j = 0; j < 2; ++j )
    {
      v42 = *(_QWORD *)(a11 + 8LL * j);
      if ( v42 )
      {
        v43 = *(unsigned __int16 *)(v42 + 2);
        if ( (_WORD)v43 )
        {
          if ( v43 > 0x40 )
          {
            return (unsigned int)-1073741811;
          }
          ++v20;
          v21 += 2 * v43 + 4;
        }
      }
    }
  }
  v22 = v20 + 1;
  if ( !(_DWORD)Size )
  {
    v22 = v20;
  }
  v23 = v21 + Size;
  if ( !(_DWORD)Size )
  {
    v23 = v21;
  }
  v24 = v22 + 1;
  if ( !(_DWORD)a15 )
  {
    v24 = v22;
  }
  v25 = v23 + a15;
  if ( !(_DWORD)a15 )
  {
    v25 = v23;
  }
  v26 = v24 + 1;
  if ( !(_DWORD)a17 )
  {
    v26 = v24;
  }
  v27 = v25 + a17;
  if ( !(_DWORD)a17 )
  {
    v27 = v25;
  }
  v28 = v26 + 1;
  if ( !a18 )
  {
    v28 = v26;
  }
  v29 = v27 + 24;
  if ( !a18 )
  {
    v29 = v27;
  }
  v30 = v29 + 16 * v28;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v30, 'twtE');
  v32 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 3;
    *((_DWORD *)Pool2 + 1) = v30;
    if ( a3 )
    {
      *(_OWORD *)(Pool2 + 56) = *a3;
    }
    v35 = *a2;
    *((_DWORD *)Pool2 + 18) = a5;
    Pool2[76] = a6;
    *((_QWORD *)Pool2 + 12) = a8;
    *((_QWORD *)Pool2 + 11) = a7;
    *((_DWORD *)Pool2 + 20) = a9;
    *((_WORD *)Pool2 + 39) = a4;
    *((_DWORD *)Pool2 + 29) = v28;
    *(_OWORD *)(Pool2 + 40) = v35;
    if ( v28 )
    {
      v39 = 0;
      v40 = 0;
      v41 = &Pool2[16 * v28 + 120];
      do
      {
        if ( *(_WORD *)(a10 + 16LL * v40) && *(_QWORD *)(a10 + 16LL * v40 + 8) )
        {
          if ( v40 )
          {
            if ( v40 == 1 )
            {
              *(_DWORD *)&v32[16 * v39 + 132] = -2147483632;
            }
            else if ( v40 == 2 )
            {
              *(_DWORD *)&v32[16 * v39 + 132] = -2147483616;
            }
            else
            {
              *(_DWORD *)&v32[16 * v39 + 132] = -2147450880;
            }
          }
          else
          {
            *(_DWORD *)&v32[16 * v39 + 132] = -2147483640;
          }
          v44 = 2LL * v39;
          v45 = (unsigned int)*(unsigned __int16 *)(a10 + 16LL * v40) + 2;
          *(_DWORD *)&v32[8 * v44 + 128] = v45;
          *(_QWORD *)&v32[8 * v44 + 120] = v41 - v32;
          memmove(v41, *(const void **)(a10 + 16LL * v40 + 8), v45);
          v46 = *(unsigned int *)&v32[16 * v39++ + 128];
          v41 += v46;
        }
        ++v40;
      }
      while ( v40 < 4 );
      for ( k = 0; k < 2; ++k )
      {
        v48 = *(_QWORD *)(a11 + 8LL * k);
        if ( v48 && *(_WORD *)(v48 + 2) )
        {
          if ( k )
          {
            *(_DWORD *)&v32[16 * v39 + 132] = -2147479552;
          }
          else
          {
            *(_DWORD *)&v32[16 * v39 + 132] = -2147483136;
          }
          v49 = 2LL * v39;
          v50 = *(unsigned __int16 *)(*(_QWORD *)(a11 + 8LL * k) + 2LL);
          *(_QWORD *)&v32[8 * v49 + 120] = v41 - v32;
          v51 = 2 * v50 + 4;
          *(_DWORD *)&v32[8 * v49 + 128] = v51;
          memmove(v41, *(const void **)(a11 + 8LL * k), v51);
          v52 = *(unsigned int *)&v32[16 * v39++ + 128];
          v41 += v52;
        }
      }
      if ( (_DWORD)Size )
      {
        v53 = 2LL * v39;
        *(_DWORD *)&v32[8 * v53 + 128] = Size;
        *(_DWORD *)&v32[8 * v53 + 132] = -2147482624;
        *(_QWORD *)&v32[8 * v53 + 120] = v41 - v32;
        memmove(v41, Src, (unsigned int)Size);
        v41 += *(unsigned int *)&v32[16 * v39++ + 128];
      }
      if ( (_DWORD)a15 )
      {
        v54 = 2LL * v39;
        *(_DWORD *)&v32[8 * v54 + 128] = a15;
        *(_DWORD *)&v32[8 * v54 + 132] = -2147475456;
        *(_QWORD *)&v32[8 * v54 + 120] = v41 - v32;
        memmove(v41, a14, (unsigned int)a15);
        v41 += *(unsigned int *)&v32[16 * v39++ + 128];
      }
      if ( (_DWORD)a17 )
      {
        v55 = 2LL * v39;
        *(_DWORD *)&v32[8 * v55 + 128] = a17;
        *(_DWORD *)&v32[8 * v55 + 132] = 0x80000000;
        *(_QWORD *)&v32[8 * v55 + 120] = v41 - v32;
        memmove(v41, a16, (unsigned int)a17);
        v41 += *(unsigned int *)&v32[16 * v39++ + 128];
      }
      if ( a18 )
      {
        v56 = 2LL * v39;
        *(_DWORD *)&v32[8 * v56 + 132] = -2147467264;
        *(_DWORD *)&v32[8 * v56 + 128] = 24;
        *(_QWORD *)&v32[8 * v56 + 120] = v41 - v32;
        *(_OWORD *)v41 = *(_OWORD *)a18;
        *((_QWORD *)v41 + 2) = *(_QWORD *)(a18 + 16);
      }
    }
    v33 = EtwpEnableGuid(a1, (__int64)v32, 0);
    ExFreePoolWithTag(v32, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v33;
}
