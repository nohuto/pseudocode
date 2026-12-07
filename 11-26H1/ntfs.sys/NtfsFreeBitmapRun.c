/*
 * XREFs of NtfsFreeBitmapRun
 * Callers:
 *     NtfsDeallocateClusters
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pppi_EtwWriteTransfer
 *     NtfsMapOrPinPageInBitmap
 *     NtfsRestartClearBitsInBitMap
 *     NtfsWriteLog
 */

void __fastcall NtfsFreeBitmapRun(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, char a5)
{
  __int64 v6; // rsi
  PVOID v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // r10
  __int64 v12; // rcx
  ULONG v13; // r12d
  __int64 v14; // rdi
  _QWORD *v15; // r11
  _QWORD *v16; // r13
  __int64 v17; // rax
  char v18; // dl
  __int64 v19; // rdi
  __int64 v20; // r9
  _QWORD *v21; // r12
  _QWORD *v22; // rax
  _QWORD *i; // r8
  __int64 v24; // rax
  __int64 v25; // r9
  signed __int64 v26; // rcx
  signed __int64 v27; // rax
  signed __int64 v28; // rdx
  signed __int64 v29; // rcx
  signed __int64 v30; // rax
  signed __int64 v31; // rcx
  signed __int64 v32; // rax
  PVOID Bcb; // [rsp+78h] [rbp-A0h] BYREF
  int v34[2]; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp-90h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-88h] BYREF
  _QWORD *v37; // [rsp+A0h] [rbp-78h]
  __int64 v38; // [rsp+A8h] [rbp-70h]
  __int64 v39; // [rsp+B0h] [rbp-68h]
  __int64 v40; // [rsp+B8h] [rbp-60h]
  __int64 v41; // [rsp+C0h] [rbp-58h]
  __int128 v42; // [rsp+C8h] [rbp-50h] BYREF

  v6 = a3;
  *(_QWORD *)v34 = 0LL;
  BitMapHeader = 0LL;
  v35 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c7161, a1, a2, a3, *(_QWORD *)a4);
  }
  v9 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)(a2 + 1504) += *(_QWORD *)a4;
  v10 = (_QWORD *)(a2 + 512);
  v11 = *(_QWORD **)(a2 + 512);
  while ( v11 != v10 )
  {
    v15 = v11 - 1;
    v16 = 0LL;
    v37 = 0LL;
    do
    {
      v17 = *(_QWORD *)a4;
      *(_QWORD *)&v42 = *(_QWORD *)a4 + v6 - 1;
      v18 = 0;
      v38 = 0LL;
      v19 = -1LL;
      v39 = -1LL;
      v20 = 0LL;
      v40 = 0LL;
      if ( v11 != (_QWORD *)8 && v15[4] && v17 )
      {
        v21 = v15 + 9;
        v22 = v15 + 9;
        if ( v16 )
        {
          v22 = v16;
        }
        for ( i = (_QWORD *)*v22; i != v21; i = (_QWORD *)*i )
        {
          if ( i[4] )
          {
            v38 = i[2];
            if ( (__int64)v42 >= v38 )
            {
              v24 = i[3];
              if ( v6 <= v24 )
              {
                if ( (_QWORD *)*i != v21 && (__int64)v42 > v24 )
                {
                  v18 = 1;
                }
                v19 = v6;
                if ( v6 < v38 )
                {
                  v19 = v38;
                }
                v25 = v42;
                if ( (__int64)v42 > v24 )
                {
                  v25 = i[3];
                }
                v39 = v19;
                v20 = v25 - v19 + 1;
                v40 = v20;
                v37 = i;
                v16 = i;
                goto LABEL_34;
              }
            }
          }
        }
      }
      v18 = 0;
LABEL_34:
      if ( v19 == -1 )
      {
        break;
      }
      if ( v20 > v15[17] )
      {
        v15[17] = v20;
        v9 = Bcb;
      }
    }
    while ( v18 );
    v11 = (_QWORD *)*v11;
    v10 = (_QWORD *)(a2 + 512);
  }
  if ( (a5 & 2) != 0 )
  {
    v42 = (unsigned __int64)v6;
    *((_QWORD *)&v42 + 1) = *(_QWORD *)a4;
    NtfsWriteLog(a1, *(_QWORD *)(a2 + 72), (_DWORD)v9, 10, (__int64)&v42, 16, 0, 0LL, 0, 0LL, 0, 0, 0);
    v9 = Bcb;
  }
  while ( *(__int64 *)a4 > 0 )
  {
    NtfsMapOrPinPageInBitmap(a1, a2, v6, (signed __int64 *)v34, &BitMapHeader, &Bcb, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v12, &bitmpsup_c7273, a1, &BitMapHeader, *(_QWORD *)v34, v6);
    }
    v13 = v6 - v34[0];
    v14 = (unsigned int)(BitMapHeader.SizeOfBitMap - (v6 - v34[0]));
    if ( *(_QWORD *)a4 <= v14 )
    {
      v14 = *a4;
    }
    if ( RtlAreBitsSet(&BitMapHeader, v13, v14) )
    {
      v35 = __PAIR64__(v14, v13);
      NtfsWriteLog(
        a1,
        *(_QWORD *)(a2 + 72),
        (_DWORD)Bcb,
        22,
        (__int64)&v35,
        8,
        21,
        (__int64)&v35,
        8,
        *(__int64 *)v34 >> 3,
        0,
        0,
        BitMapHeader.SizeOfBitMap >> 3);
      v26 = *(_QWORD *)(a2 + 304) + (unsigned int)v14;
      *(_QWORD *)(a2 + 304) = v26;
      v27 = *(_QWORD *)(a2 + 8304);
      if ( v27 < v26 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8304), v26, v27);
        v28 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6368) - *(_QWORD *)(a2 + 328);
        if ( v28 <= 0 )
        {
          v28 = 0LL;
        }
        do
        {
          v29 = *(_QWORD *)(a2 + 8344);
          v30 = v29;
          if ( v28 < v29 )
          {
            v30 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v28, v29);
          }
        }
        while ( v30 != v29 );
        do
        {
          v31 = *(_QWORD *)(a2 + 8352);
          v32 = v31;
          if ( v28 > v31 )
          {
            v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v28, v31);
          }
        }
        while ( v32 != v31 );
      }
      NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v13, v14);
    }
    v9 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v9 = 0LL;
      Bcb = 0LL;
    }
    *(_QWORD *)a4 -= v14;
    v6 += v14;
    v41 = v6;
  }
  if ( v9 )
  {
    CcUnpinData(v9);
  }
}
