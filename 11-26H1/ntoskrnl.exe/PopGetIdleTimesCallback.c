/*
 * XREFs of PopGetIdleTimesCallback
 * Callers:
 *     PoGetIdleTimes
 * Callees:
 *     KeQueryPerformanceCounter
 *     PpmContinueActiveTimeAccumulation
 *     PpmConvertTimeTo
 */

__int64 __fastcall PopGetIdleTimesCallback(struct _KPRCB *a1, ULONGLONG *a2, __int64 a3)
{
  __int64 v3; // r14
  ULONGLONG *v4; // rdi
  __int64 v5; // rbx
  BOOL v6; // r11d
  signed __int64 v7; // r15
  unsigned int v8; // eax
  char v9; // r12
  signed __int64 v10; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v12; // esi
  unsigned __int64 QuadPart; // r13
  unsigned int v14; // ebp
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  ULONGLONG v17; // r11
  unsigned int v18; // ebx
  ULONGLONG v19; // rax
  __int64 v20; // r11
  __int64 v23; // r10
  _QWORD *v24; // r11
  unsigned int i; // r8d
  unsigned int v26; // ecx
  __int64 v27; // rax
  _DWORD *v28; // rdx
  _QWORD *v29; // r14
  unsigned __int64 v30; // r9
  ULONGLONG v31; // rax
  __int64 v32; // r11
  ULONGLONG v33; // rax
  ULONGLONG v34; // rax
  bool v35; // zf
  BOOL v36; // [rsp+20h] [rbp-B8h]
  unsigned int v37; // [rsp+24h] [rbp-B4h]
  unsigned int v38; // [rsp+28h] [rbp-B0h]
  unsigned int v39; // [rsp+2Ch] [rbp-ACh]
  unsigned int v40; // [rsp+30h] [rbp-A8h]
  unsigned int v41; // [rsp+34h] [rbp-A4h]
  int v42; // [rsp+38h] [rbp-A0h]
  unsigned int v43; // [rsp+3Ch] [rbp-9Ch]
  int *v44; // [rsp+40h] [rbp-98h]
  __int64 v45; // [rsp+48h] [rbp-90h]
  __int64 v46; // [rsp+50h] [rbp-88h]
  unsigned __int64 v47; // [rsp+58h] [rbp-80h]
  _QWORD *v48; // [rsp+60h] [rbp-78h]
  _DWORD *v49; // [rsp+68h] [rbp-70h]
  unsigned __int64 v50; // [rsp+70h] [rbp-68h]
  LARGE_INTEGER v51; // [rsp+88h] [rbp-50h]
  char v55; // [rsp+F8h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  v5 = (__int64)a1;
  v6 = KeGetCurrentPrcb() != a1;
  v7 = 0LL;
  v8 = 0;
  v36 = v6;
  v9 = 0;
  v46 = 0LL;
  v55 = 0;
  while ( 1 )
  {
    v40 = v8;
    if ( v8 >= 5 )
    {
      return (unsigned int)-1073741823;
    }
    v47 = 0LL;
    v49 = 0LL;
    v48 = 0LL;
    if ( v6 )
    {
      v46 = *(_QWORD *)(v5 + 35048);
      _m_prefetchw((const void *)(v5 + 35056));
      v7 = *(_QWORD *)(v5 + 35056);
      do
      {
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 35056), v7, v7);
        v35 = v7 == v10;
        v7 = v10;
      }
      while ( !v35 );
      v9 = v10 & 1;
      v47 = *(_QWORD *)(v5 + 35064);
      v55 = v10 & 1;
    }
    v44 = *(int **)(v5 + 35016);
    v45 = *(_QWORD *)(v5 + 35008);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v12 = *(_DWORD *)(v5 + 35040);
    QuadPart = PerformanceCounter.QuadPart;
    v6 = v36;
    v51 = PerformanceCounter;
    v38 = v12;
    v41 = *(_DWORD *)(v5 + 34500);
    v42 = *(_DWORD *)(v5 + 35044);
    v43 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + 652LL);
    if ( !v36 || (v39 = *(_DWORD *)(v5 + 35044), v14 = v39, v9) )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(v5 + 24) + 652LL);
      v38 = v12;
      v14 = *(_DWORD *)(v5 + 34500);
      v39 = v14;
    }
    v50 = *(_QWORD *)(v5 + 35032);
    if ( v4 )
    {
      *(_OWORD *)v4 = 0LL;
      *((_OWORD *)v4 + 1) = 0LL;
      *((_OWORD *)v4 + 2) = 0LL;
      if ( v44 )
      {
        v23 = v45;
        if ( v45 )
        {
          v24 = v4 + 3;
          for ( i = 0; ; ++i )
          {
            v26 = *v44;
            v37 = i;
            if ( (unsigned int)*v44 >= *(_DWORD *)(v23 + 40) )
            {
              v26 = *(_DWORD *)(v23 + 40);
            }
            if ( i >= v26 )
            {
              v34 = PpmConvertTimeTo(*((_QWORD *)v44 + 3), 0x989680uLL);
              v4 = a2;
              v5 = (__int64)a1;
              v12 = v38;
              v14 = v39;
              v9 = v55;
              QuadPart = v51.QuadPart;
              v3 = a3;
              v6 = v36;
              *a2 = v34;
              break;
            }
            v27 = 352LL * i;
            if ( *(_BYTE *)(v23 + v27 + 1392) )
            {
              if ( *(_BYTE *)(v23 + v27 + 1392) == 1 )
              {
                goto LABEL_50;
              }
              v35 = *(_BYTE *)(v23 + v27 + 1392) == 2;
            }
            else
            {
              if ( !i )
              {
LABEL_50:
                v28 = v4 + 4;
                v29 = v4 + 1;
                goto LABEL_51;
              }
              v35 = i == 1;
            }
            if ( v35 )
            {
              v28 = (_DWORD *)v4 + 9;
              v29 = v4 + 2;
            }
            else
            {
              v28 = v4 + 5;
              v29 = v24;
            }
LABEL_51:
            if ( i == *(_DWORD *)(v23 + 28) )
            {
              v48 = v29;
              v49 = v28;
            }
            if ( v28 && v29 )
            {
              v30 = (unsigned __int64)i << 10;
              *v28 += *(int *)((char *)v44 + v30 + 52) + *(int *)((char *)v44 + v30 + 56);
              v31 = PpmConvertTimeTo(*(_QWORD *)((char *)v44 + v30 + 40), 0x989680uLL);
              i = v37;
              v33 = v32 + v31;
              v23 = v45;
              v24 = v4 + 3;
              *v29 = v33;
            }
          }
        }
      }
    }
    if ( v3 )
    {
      if ( !v6 )
      {
        PpmContinueActiveTimeAccumulation(v5, QuadPart);
      }
      *(_QWORD *)(v3 + 8) = PpmConvertTimeTo(*(_QWORD *)(v5 + 35232), 0x989680uLL);
    }
    if ( !v6 )
    {
      goto LABEL_27;
    }
    _m_prefetchw((const void *)(v5 + 35056));
    v15 = *(_QWORD *)(v5 + 35056);
    do
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 35056), v15, v15);
    }
    while ( v16 != v15 );
    if ( v7 != v15 )
    {
      goto LABEL_15;
    }
    v17 = 0LL;
    if ( v9 )
    {
      break;
    }
    if ( v46 == v7 )
    {
      v18 = v41;
      v17 = PpmConvertTimeTo(v50, 0x989680uLL);
      goto LABEL_24;
    }
    v6 = v36;
LABEL_15:
    v8 = v40 + 1;
  }
  if ( QuadPart > v47 )
  {
    v17 = PpmConvertTimeTo(QuadPart - v47, 0x989680uLL);
    if ( v48 )
    {
      if ( v49 )
      {
        ++*v49;
        *v48 += v17;
      }
    }
  }
  v18 = v41;
  if ( v42 == v41 )
  {
    v19 = PpmConvertTimeTo(v50, 0x989680uLL);
    v17 = v19 + v20;
  }
LABEL_24:
  if ( v17 > KeMaximumIncrement )
  {
    v12 = v17 / KeMaximumIncrement + v12 - 1;
    v14 = v17 / KeMaximumIncrement + v14 - 1;
  }
  if ( !v9 && v18 > v14 )
  {
    v14 = v18;
    if ( v12 <= v43 )
    {
      v12 = v43;
    }
  }
LABEL_27:
  if ( v4 )
  {
    if ( v44 && v45 )
    {
      *v4 += v4[1] + v4[2] + v4[3];
    }
    else
    {
      *v4 = v12 * (unsigned __int64)KeMaximumIncrement;
    }
  }
  if ( v3 )
  {
    *(_DWORD *)v3 = v12;
    *(_DWORD *)(v3 + 4) = v14;
  }
  return 0;
}
