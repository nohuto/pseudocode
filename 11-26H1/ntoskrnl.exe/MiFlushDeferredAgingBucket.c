/*
 * XREFs of MiFlushDeferredAgingBucket
 * Callers:
 *     MiAgeWorkingSetTail
 *     MiTrimPte
 *     MiTrimPteWorker
 *     MiTrimWorkingSetBuildup
 *     MiTrimWorkingSetTailHelper
 * Callees:
 *     MiSetVaAgeListEx
 *     RtlSetVolatileMemory
 */

char __fastcall MiFlushDeferredAgingBucket(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  unsigned int v4; // r9d
  __int64 v5; // r13
  int v6; // r15d
  unsigned int v7; // ebp
  unsigned int v8; // r11d
  int i; // ecx
  __int64 v10; // rax
  __int64 v11; // rdi
  _QWORD *v12; // r8
  __int64 j; // rdx
  unsigned __int64 v14; // r14
  unsigned int v15; // r14d
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rax
  int v18; // edx
  int *k; // rax
  unsigned int v20; // edx
  __int64 v21; // r8
  unsigned int v22; // r15d
  unsigned int v23; // r8d
  int *v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // edi
  unsigned int v27; // edi
  __int64 v28; // r15
  unsigned __int64 v29; // rbx
  int v30; // ecx
  _BYTE *v31; // rsi
  int v32; // r9d
  int v33; // ecx
  unsigned int v34; // ebp
  _BOOL8 v36; // [rsp+30h] [rbp-68h]
  int v37; // [rsp+A0h] [rbp+8h]

  v4 = 0;
  v5 = (__int64)(((*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFF000uLL) << 16) & 0xFFFFFFE000000000uLL) >> 16;
  v36 = (a1 & 4) != 0;
  v6 = (a1 & 4) != 0 ? 0x20 : 0;
  v37 = v6;
  while ( 1 )
  {
    v7 = v4 + 1;
    v8 = 0;
    if ( v4 < 0x200 )
    {
      v8 = v4;
    }
    for ( i = 511; ; i = v33 - 1 )
    {
      LOBYTE(v10) = i - v8 + 1;
      if ( i - v8 != -1 )
      {
        break;
      }
      v15 = -1;
LABEL_35:
      if ( !v8 )
      {
        goto LABEL_13;
      }
      v33 = v7;
      v8 = 0;
      if ( v7 > 0x200 )
      {
        v33 = 512;
      }
    }
    v11 = a1 - 4 * v36;
    v7 = v4 + 1;
    v12 = (_QWORD *)(v11 + 8 * ((unsigned __int64)(v6 + v8) >> 6));
    v10 = ~*v12;
    for ( j = v10 | ((1LL << ((unsigned __int8)v6 + (unsigned __int8)v8)) - 1); j == -1; j = ~*v12 )
    {
      if ( (unsigned __int64)++v12 > v11 + 8 * ((unsigned __int64)(unsigned int)(v6 + i) >> 6) )
      {
        goto LABEL_34;
      }
    }
    _BitScanForward64(&v14, ~j);
    v15 = ((unsigned int)(((__int64)v12 - v11) >> 3) << 6) + v14;
    if ( v15 > v6 + i )
    {
LABEL_34:
      v15 = -1;
      goto LABEL_35;
    }
    if ( v15 == -1 )
    {
      goto LABEL_35;
    }
    v15 -= v6;
LABEL_13:
    if ( v15 < v4 || v15 == -1 )
    {
      break;
    }
    if ( v15 >= 0x200 )
    {
LABEL_47:
      v27 = 0;
    }
    else
    {
      v16 = a1 + 60;
      v17 = (unsigned __int64)v15 >> 5;
      v18 = *(_DWORD *)(a1 + 4 * v17) | ((1 << v15) - 1);
      for ( k = (int *)(a1 + 4 * v17); ; v18 = *k )
      {
        v20 = ~v18;
        if ( v20 )
        {
          break;
        }
        if ( (unsigned __int64)++k > v16 )
        {
          goto LABEL_47;
        }
      }
      _BitScanForward64((unsigned __int64 *)&v21, v20);
      v22 = v21 + 32 * (((__int64)k - a1) >> 2);
      if ( v22 > 0x200 )
      {
        v27 = 0;
        v22 = 512;
        goto LABEL_28;
      }
      v23 = ~(v20 | ((1 << v21) - 1));
      if ( v23 )
      {
LABEL_24:
        _BitScanForward64((unsigned __int64 *)&v25, v23);
      }
      else
      {
        while ( 1 )
        {
          v24 = k++;
          if ( (unsigned __int64)k > v16 )
          {
            break;
          }
          v23 = *k;
          if ( *k )
          {
            goto LABEL_24;
          }
        }
        LODWORD(v25) = 32;
        k = v24;
      }
      v26 = 32 * (((__int64)k - a1) >> 2) + v25;
      if ( v26 > 0x200 )
      {
        v26 = 512;
      }
      v27 = v26 - v22;
      if ( v27 )
      {
        goto LABEL_28;
      }
    }
    v22 = 512;
LABEL_28:
    v28 = v22 - v15;
    LOBYTE(v10) = MiSetVaAgeListEx(a2, v5 + (v15 << 12), v28, a3, 0);
    if ( (_DWORD)v28 )
    {
      v29 = (unsigned __int64)v15 >> 3;
      v30 = v15 & 7;
      v31 = (_BYTE *)(v29 + a1);
      if ( (unsigned int)(v30 + v28) > 8 )
      {
        if ( (v15 & 7) != 0 )
        {
          v34 = v30 + v28 - 8;
          LOBYTE(v10) = *v31 & byte_140033D60[v15 & 7];
          *v31 = v10;
          v31 = (_BYTE *)(v29 + a1 + 1);
        }
        else
        {
          v34 = v28;
        }
        if ( v34 > 8 )
        {
          LOBYTE(v10) = (unsigned __int8)RtlSetVolatileMemory(v31, 0, (unsigned __int64)v34 >> 3);
          v31 += (unsigned __int64)v34 >> 3;
          v34 &= 7u;
        }
        if ( v34 )
        {
          LOBYTE(v10) = *v31 & byte_140019038[v34];
          *v31 = v10;
        }
      }
      else
      {
        *v31 &= ~(byte_140033D60[v28] << v30);
      }
    }
    if ( v27 )
    {
      v32 = v27 + v28;
      v6 = v37;
      v4 = v15 + v32;
      if ( v4 != 512 )
      {
        continue;
      }
    }
    break;
  }
  *(_BYTE *)(a1 + 72) = 0;
  return v10;
}
