/*
 * XREFs of HalpNumaGetHmatConfigSize
 * Callers:
 *     HalpNumaParseHmat
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HalpNumaCalculateSllbiSize
 *     HalpNumaQueryProximityNode
 *     HalpVerifyHmatEntryValidity
 */

__int64 __fastcall HalpNumaGetHmatConfigSize(__int64 a1, _DWORD *a2, _DWORD *a3, int *a4, _DWORD *a5)
{
  unsigned __int64 v5; // r15
  int v6; // ebx
  unsigned __int64 v7; // rcx
  int v8; // r12d
  unsigned __int64 v9; // rdi
  int v10; // r13d
  int v11; // r14d
  int *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 i; // rsi
  unsigned int v16; // esi
  unsigned __int64 v17; // r15
  __int64 j; // rdi
  __int64 result; // rax
  unsigned __int16 v20[2]; // [rsp+30h] [rbp-A1h] BYREF
  int v21; // [rsp+34h] [rbp-9Dh] BYREF
  int v22; // [rsp+38h] [rbp-99h] BYREF
  __int64 v23; // [rsp+40h] [rbp-91h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-89h]
  unsigned __int64 v25; // [rsp+50h] [rbp-81h]
  _DWORD *v26; // [rsp+58h] [rbp-79h]
  _DWORD *v27; // [rsp+60h] [rbp-71h]
  int *v28; // [rsp+68h] [rbp-69h]
  _DWORD *v29; // [rsp+70h] [rbp-61h]
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+80h] [rbp-51h] BYREF
  int *v31; // [rsp+A0h] [rbp-31h]
  __int64 v32; // [rsp+A8h] [rbp-29h]
  int *v33; // [rsp+B0h] [rbp-21h]
  __int64 v34; // [rsp+B8h] [rbp-19h]
  __int64 *v35; // [rsp+C0h] [rbp-11h]
  __int64 v36; // [rsp+C8h] [rbp-9h]

  v5 = a1;
  v23 = a1;
  v6 = 1;
  v7 = a1 + *(unsigned int *)(a1 + 4);
  v27 = a3;
  v28 = a4;
  v26 = a2;
  v29 = a5;
  v21 = 0;
  v25 = v7;
  if ( v7 <= v5 )
  {
LABEL_39:
    if ( (unsigned int)dword_140E024B8 > 5 && tlgKeywordOn((__int64)&dword_140E024B8, 0x400000000000LL) )
    {
      v22 = -1072431089;
      v31 = &v22;
      v32 = 4LL;
      v33 = &v21;
      v21 = v6;
      v35 = &v23;
      v34 = 4LL;
      v23 = 0x1000000LL;
      v36 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E024B8,
        (unsigned __int8 *)&dword_140045FAC,
        0LL,
        0LL,
        5u,
        &v30);
    }
    return 3222536207LL;
  }
  else
  {
    v8 = 0;
    v9 = v5 + 40;
    v10 = 0;
    v11 = 0;
    v22 = 0;
    while ( 1 )
    {
      v12 = (int *)(v9 + 8);
      if ( v9 + 8 > v7 )
      {
        break;
      }
      v13 = *(unsigned int *)(v9 + 4);
      if ( (unsigned int)v13 < 8 )
      {
        break;
      }
      v24 = v9 + v13;
      if ( v9 + v13 > v7 )
      {
        break;
      }
      if ( !HalpVerifyHmatEntryValidity((unsigned __int16 *)v9) )
      {
        v6 = 2;
        goto LABEL_39;
      }
      if ( *(_BYTE *)(v5 + 8) >= 2u || *(_WORD *)v9 > 1u )
      {
        if ( *(_WORD *)v9 )
        {
          if ( *(_WORD *)v9 == 1 )
          {
            if ( (*(_BYTE *)v12 & 0xFu) > 3 )
            {
              v6 = 6;
              goto LABEL_39;
            }
            if ( *(_BYTE *)(v9 + 9) > 5u )
            {
              v6 = 7;
              goto LABEL_39;
            }
            v14 = *(unsigned int *)(v9 + 12);
            for ( i = 0LL; (unsigned int)i < (unsigned int)v14; i = (unsigned int)(i + 1) )
            {
              if ( (int)HalpNumaQueryProximityNode(*(_DWORD *)(v9 + 4 * i + 32), v20) < 0 )
              {
                goto LABEL_33;
              }
            }
            v16 = *(_DWORD *)(v9 + 16);
            v17 = v9 + 4 * v14;
            for ( j = 0LL; (unsigned int)j < v16; j = (unsigned int)(j + 1) )
            {
              if ( (int)HalpNumaQueryProximityNode(*(_DWORD *)(v17 + 4 * j + 32), v20) < 0 )
              {
                goto LABEL_33;
              }
            }
            if ( v16 > 0xFFFF || (unsigned int)v14 > 0xFFFF )
            {
              v6 = 4;
              goto LABEL_39;
            }
            if ( (int)HalpNumaCalculateSllbiSize(v14, v16, &v21) < 0 )
            {
              v6 = 5;
              goto LABEL_39;
            }
            v10 += v21;
            v11 = v22;
            v5 = v23;
          }
          else if ( *(_WORD *)v9 == 2 )
          {
            if ( (int)HalpNumaQueryProximityNode(*v12, v20) < 0 )
            {
              goto LABEL_33;
            }
            v11 += 40;
            v22 = v11;
          }
        }
        else
        {
          if ( (int)HalpNumaQueryProximityNode(*(_DWORD *)(v9 + 16), v20) < 0
            || (*(_BYTE *)v12 & 1) != 0 && (int)HalpNumaQueryProximityNode(*(_DWORD *)(v9 + 12), v20) < 0 )
          {
LABEL_33:
            v6 = 3;
            goto LABEL_39;
          }
          v8 += 12;
        }
      }
      v9 = v24;
      v7 = v25;
    }
    result = 0LL;
    *v26 = v8;
    *v27 = v10;
    *v28 = v11;
    *v29 = v8 + v11 + v10 + 24;
  }
  return result;
}
