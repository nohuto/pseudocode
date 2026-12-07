/*
 * XREFs of NtfsRestartInsertSimpleRoot
 * Callers:
 *     DoAction
 * Callees:
 *     memmove
 */

char __fastcall NtfsRestartInsertSimpleRoot(__int64 a1, const void **a2, __int64 a3, unsigned __int64 a4, _WORD *Src)
{
  int v5; // edi
  int v7; // r8d
  __int64 v9; // rsi
  __int64 v11; // rax
  int v13; // ecx
  const void *v14; // rdx
  unsigned int v15; // r15d
  int v16; // r9d
  __int64 v17; // r8
  const void *v18; // rdx

  v5 = *((unsigned __int16 *)a2 + 4);
  v7 = *(_DWORD *)(a3 + 24);
  v9 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  v11 = *(unsigned int *)(a4 + 4);
  v13 = *(_DWORD *)(a3 + 28) - v7;
  v14 = (const void *)(v11 + a4);
  v15 = v5 + v11;
  v16 = a3 + v7 - (v11 + a4);
  if ( v16 < 0 )
  {
    return 0;
  }
  if ( *(_DWORD *)(a3 + 28) > *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL) )
  {
    return 0;
  }
  if ( v13 < 0 )
  {
    return 0;
  }
  if ( v16 >= (unsigned int)v7 )
  {
    return 0;
  }
  if ( a4 > (unsigned __int64)v14 )
  {
    return 0;
  }
  if ( v5 > v13 )
  {
    return 0;
  }
  if ( v7 <= -v5 )
  {
    return 0;
  }
  memmove((void *)(a4 + v15), v14, v16);
  *(_DWORD *)(a3 + 24) += v5;
  *(_DWORD *)(a4 + 4) = v15;
  v17 = *(unsigned int *)(v9 + 4);
  if ( v17 + v9 < (unsigned __int64)Src || (unsigned int)(v9 + v17 - (_DWORD)Src) > *(_DWORD *)(a3 + 28) )
  {
    return 0;
  }
  memmove((char *)Src + *((unsigned __int16 *)a2 + 4), Src, v9 + v17 - (_QWORD)Src);
  if ( *((__int16 *)a2 + 6) >= 0 )
  {
    memmove(Src, a2, *((unsigned __int16 *)a2 + 4));
  }
  else
  {
    memmove(Src, a2, 0x10uLL);
    memmove(Src + 8, a2[2], *((unsigned __int16 *)a2 + 5));
    v18 = a2[3];
    if ( v18 )
    {
      memmove((char *)Src + *(unsigned __int16 *)a2, v18, *((unsigned __int16 *)a2 + 1));
    }
    Src[6] &= ~0x8000u;
  }
  *(_DWORD *)(a4 + 16) += *((unsigned __int16 *)a2 + 4);
  *(_DWORD *)(v9 + 4) += *((unsigned __int16 *)a2 + 4);
  *(_DWORD *)(v9 + 8) += *((unsigned __int16 *)a2 + 4);
  return 1;
}
