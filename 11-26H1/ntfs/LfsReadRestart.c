/*
 * XREFs of LfsReadRestart @ 0x1401B744C
 * Callers:
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 * Callees:
 *     LfsIsRestartAreaValid @ 0x140117B54 (LfsIsRestartAreaValid.c)
 *     LfsPinOrMapData @ 0x1401B8108 (LfsPinOrMapData.c)
 *     LfsIsRestartPageHeaderValid @ 0x1401B86DC (LfsIsRestartPageHeaderValid.c)
 *     LfsIsClientAreaValid @ 0x140289538 (LfsIsClientAreaValid.c)
 */

char __fastcall LfsReadRestart(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        PVOID *a7,
        _BYTE *a8,
        _BYTE *a9,
        _BYTE *a10,
        char *a11,
        bool *a12,
        _BYTE *a13,
        _QWORD *a14,
        __int64 a15)
{
  __int64 v15; // r14
  __int64 v16; // rsi
  PVOID v17; // rcx
  char v18; // r15
  _BYTE *v19; // r12
  char *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  int v24; // r8d
  int v25; // r14d
  __int64 v26; // rbx
  unsigned int v27; // ebx
  __int64 v28; // r9
  __int64 v29; // r8
  char *v30; // rdx
  __int64 v31; // rcx
  int v33; // [rsp+20h] [rbp-88h]
  int v34; // [rsp+28h] [rbp-80h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  int *v36; // [rsp+58h] [rbp-50h] BYREF
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int64 v38; // [rsp+68h] [rbp-40h]
  __int64 v41; // [rsp+C0h] [rbp+18h]
  __int64 i; // [rsp+F0h] [rbp+48h]

  v41 = a3;
  v15 = a1;
  v16 = 0LL;
  v36 = 0LL;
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
  v22 = -(__int64)((_BYTE)a4 == 0) & 0x200;
  v37 = v22;
  for ( i = -(__int64)((_BYTE)a4 != 0) & 0x200; ; i = 0LL )
  {
    v23 = a3;
    if ( a3 >= 0x10000 )
      v23 = 0x10000LL;
    if ( v22 >= v23 )
      break;
    LOBYTE(a10) = 0;
    if ( v17 )
    {
      CcUnpinData(v17);
      Bcb = 0LL;
    }
    LOBYTE(v34) = 1;
    LOBYTE(v33) = 1;
    LOBYTE(a4) = 1;
    if ( (int)((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, int, int, _BYTE **, int **, PVOID *, __int64))LfsPinOrMapData)(
                v15,
                v22,
                512LL,
                a4,
                v33,
                v34,
                &a10,
                &v36,
                &Bcb,
                a15) >= 0 )
    {
      v24 = (int)v36;
      v25 = *v36;
      if ( *v36 == 1146241874 )
      {
        *v19 = 0;
        v17 = Bcb;
        break;
      }
      if ( v25 != 1145784387 && v25 != 1381258066 )
      {
        if ( (*a2 & 0x100) == 0 && v25 != -1 )
          *v19 = 0;
LABEL_31:
        v15 = a1;
        goto LABEL_32;
      }
      *v19 = 0;
      *a5 = v22;
      if ( !(unsigned __int8)LfsIsRestartPageHeaderValid((_DWORD)a2, v22, v24, (_DWORD)v21, (__int64)a13)
        || !LfsIsRestartAreaValid((__int64)v36, *v21) )
      {
        goto LABEL_24;
      }
      v26 = (__int64)v36;
      v16 = (__int64)v36 + *((unsigned __int16 *)v36 + 12);
      v38 = v16;
      if ( *a13 || v25 != 1381258066 || *(_WORD *)(v16 + 12) == 0xFFFF )
      {
        *a9 = 1;
      }
      else
      {
        v27 = v36[4];
        CcUnpinData(Bcb);
        Bcb = 0LL;
        LOBYTE(v34) = 1;
        LOBYTE(v33) = 1;
        LOBYTE(v28) = 1;
        if ( (int)((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int, int, _BYTE **, int **, PVOID *, __int64))LfsPinOrMapData)(
                    a1,
                    v22,
                    v27,
                    v28,
                    v33,
                    v34,
                    &a10,
                    &v36,
                    &Bcb,
                    a15) >= 0 )
        {
          LOBYTE(v29) = (_BYTE)a10;
          v30 = a11;
          LOBYTE(v30) = *a11;
          v26 = (__int64)v36;
          if ( (unsigned __int8)LfsIsClientAreaValid(v36, v30, v29) )
          {
            *a9 = 1;
            v16 = v26 + *(unsigned __int16 *)(v26 + 24);
            v38 = v16;
          }
          goto LABEL_25;
        }
LABEL_24:
        v26 = (__int64)v36;
      }
LABEL_25:
      if ( v25 == 1145784387 )
      {
        *a12 = 0;
        *a8 = 1;
        v31 = *(_QWORD *)(v26 + 8);
LABEL_27:
        *a14 = v31;
        v18 = 1;
        *a7 = Bcb;
        *a6 = v26;
        v17 = 0LL;
        Bcb = 0LL;
        break;
      }
      if ( *a9 )
      {
        *a12 = (*(_BYTE *)(v16 + 14) & 2) != 0;
        v31 = *(_QWORD *)v16;
        goto LABEL_27;
      }
      v21 = a11;
      goto LABEL_31;
    }
LABEL_32:
    v22 = i + 2 * v22;
    v37 = v22;
    v17 = Bcb;
    a3 = v41;
  }
  if ( v17 )
    CcUnpinData(v17);
  return v18;
}
