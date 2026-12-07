/*
 * XREFs of MiGetSourcePageForDefrag
 * Callers:
 *     MiDefragmentSlabWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSourcePageForDefrag(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // ecx
  unsigned int v4; // r11d
  __int64 v5; // r14
  unsigned int v6; // r8d
  unsigned __int64 v7; // rsi
  unsigned int *v8; // rdx
  unsigned int i; // ebx
  __int64 v10; // rcx
  unsigned int v11; // r9d
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  _DWORD *v14; // rcx
  int v15; // r8d

  v1 = *(_QWORD *)(a1 + 40);
  v3 = *(_DWORD *)(a1 + 64);
  v4 = *(_DWORD *)(v1 + 64);
  if ( v4 <= v3 )
  {
    goto LABEL_21;
  }
  v5 = *(_QWORD *)(v1 + 72);
  v6 = 0;
  v7 = v5 + 4 * ((unsigned __int64)(v4 - 1) >> 5);
  v8 = (unsigned int *)(v5 + 4 * ((unsigned __int64)v3 >> 5));
  for ( i = *v8 & (-1 << v3); !i; i = *v8 )
  {
    if ( (unsigned __int64)++v8 > v7 )
    {
      goto LABEL_7;
    }
  }
  _BitScanForward64((unsigned __int64 *)&v10, i);
  v11 = v10 + 32 * (((__int64)v8 - v5) >> 2);
  if ( v11 > v4 )
  {
LABEL_7:
    v11 = *(_DWORD *)(v1 + 64);
    goto LABEL_19;
  }
  v12 = ~(i | ((1 << v10) - 1));
  if ( (i | ((1 << v10) - 1)) == 0xFFFFFFFF )
  {
    LODWORD(v13) = 32;
    while ( v6 <= 1 )
    {
      v14 = v8 + 1;
      if ( (unsigned __int64)(v8 + 1) <= v7 )
      {
        v6 += 32;
        v12 = (unsigned int)~*v14;
        ++v8;
        if ( *v14 == -1 )
        {
          continue;
        }
      }
      if ( !(_DWORD)v12 )
      {
        break;
      }
      goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    _BitScanForward64((unsigned __int64 *)&v13, v12);
  }
  v15 = *(_DWORD *)(v1 + 64);
  if ( 32 * (unsigned int)(((__int64)v8 - v5) >> 2) + (unsigned int)v13 <= v4 )
  {
    v15 = 32 * (((__int64)v8 - v5) >> 2) + v13;
  }
  v6 = v15 - v11;
  if ( v6 > 1 )
  {
    v6 = 1;
  }
LABEL_19:
  if ( v6 )
  {
    *(_DWORD *)(a1 + 64) = v11 + 1;
    return *(_QWORD *)(v1 + 40) + v11;
  }
  else
  {
LABEL_21:
    *(_DWORD *)(a1 + 64) = MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 136LL) >> 3) & 3];
    return -1LL;
  }
}
