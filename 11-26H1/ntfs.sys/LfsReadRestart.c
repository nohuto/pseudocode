/*
 * XREFs of LfsReadRestart
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsIsClientAreaValid
 *     LfsIsRestartAreaValid
 *     LfsIsRestartPageHeaderValid
 *     LfsPinOrMapData
 */

char __fastcall LfsReadRestart(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        LARGE_INTEGER *a5,
        _QWORD *a6,
        PVOID *a7,
        _BYTE *a8,
        _BYTE *a9,
        _BYTE *a10,
        char *a11,
        bool *a12,
        _BYTE *a13,
        _QWORD *a14,
        _DWORD *a15)
{
  __int64 v15; // r14
  char *v16; // rsi
  PVOID v17; // rcx
  char v18; // r15
  _BYTE *v19; // r12
  char *v21; // rbx
  LONGLONG v22; // rdi
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // r14d
  _DWORD *v26; // rbx
  ULONG v27; // ebx
  __int64 v28; // rcx
  __int64 v30; // [rsp+20h] [rbp-88h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v32; // [rsp+58h] [rbp-50h] BYREF
  LONGLONG v33; // [rsp+60h] [rbp-48h]
  char *v34; // [rsp+68h] [rbp-40h]
  __int64 v37; // [rsp+C0h] [rbp+18h]
  _BYTE *i; // [rsp+F0h] [rbp+48h]

  v37 = a3;
  v15 = a1;
  v16 = 0LL;
  v32 = 0LL;
  v17 = 0LL;
  Bcb = 0LL;
  v18 = 0;
  v19 = a10;
  *a10 = 1;
  *a9 = 0;
  *a8 = 0;
  v21 = a11;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  v22 = -(__int64)(a4 == 0) & 0x200;
  v33 = v22;
  for ( i = (_BYTE *)(-(__int64)(a4 != 0) & 0x200); ; i = 0LL )
  {
    v23 = a3;
    if ( a3 >= 0x10000 )
    {
      v23 = 0x10000LL;
    }
    if ( v22 >= v23 )
    {
      break;
    }
    LOBYTE(a10) = 0;
    if ( v17 )
    {
      CcUnpinData(v17);
      Bcb = 0LL;
    }
    LOBYTE(v30) = 1;
    if ( (int)LfsPinOrMapData(v15, (LARGE_INTEGER)v22, 0x200u, 1, v30, 1, &a10, (PVOID *)&v32, &Bcb, a15) >= 0 )
    {
      v24 = (__int64)v32;
      v25 = *v32;
      if ( *v32 == 1146241874 )
      {
        *v19 = 0;
        v17 = Bcb;
        break;
      }
      if ( v25 != 1145784387 && v25 != 1381258066 )
      {
        if ( (*a2 & 0x100) == 0 && v25 != -1 )
        {
          *v19 = 0;
        }
LABEL_31:
        v15 = a1;
        goto LABEL_32;
      }
      *v19 = 0;
      a5->QuadPart = v22;
      if ( !LfsIsRestartPageHeaderValid(a2, v22, v24, v21, a13) || !LfsIsRestartAreaValid((__int64)v32, *v21) )
      {
        goto LABEL_24;
      }
      v26 = v32;
      v16 = (char *)v32 + *((unsigned __int16 *)v32 + 12);
      v34 = v16;
      if ( *a13 || v25 != 1381258066 || *((_WORD *)v16 + 6) == 0xFFFF )
      {
        *a9 = 1;
      }
      else
      {
        v27 = v32[4];
        CcUnpinData(Bcb);
        Bcb = 0LL;
        LOBYTE(v30) = 1;
        if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v22, v27, 1, v30, 1, &a10, (PVOID *)&v32, &Bcb, a15) >= 0 )
        {
          v26 = v32;
          if ( LfsIsClientAreaValid((__int64)v32, *a11, (char)a10) )
          {
            *a9 = 1;
            v16 = (char *)v26 + *((unsigned __int16 *)v26 + 12);
            v34 = v16;
          }
          goto LABEL_25;
        }
LABEL_24:
        v26 = v32;
      }
LABEL_25:
      if ( v25 == 1145784387 )
      {
        *a12 = 0;
        *a8 = 1;
        v28 = *((_QWORD *)v26 + 1);
LABEL_27:
        *a14 = v28;
        v18 = 1;
        *a7 = Bcb;
        *a6 = v26;
        v17 = 0LL;
        Bcb = 0LL;
        break;
      }
      if ( *a9 )
      {
        *a12 = (v16[14] & 2) != 0;
        v28 = *(_QWORD *)v16;
        goto LABEL_27;
      }
      v21 = a11;
      goto LABEL_31;
    }
LABEL_32:
    v22 = (LONGLONG)&i[2 * v22];
    v33 = v22;
    v17 = Bcb;
    a3 = v37;
  }
  if ( v17 )
  {
    CcUnpinData(v17);
  }
  return v18;
}
