/*
 * XREFs of MiReduceMdl
 * Callers:
 *     MiFillPageFileReadMdl
 *     MiPfOptimizeMdl
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReduceMdl(__int64 a1)
{
  _QWORD *v1; // r8
  __int64 v3; // rdx
  __int64 v4; // rdi
  unsigned int v5; // ebx
  _QWORD *v6; // r11
  unsigned __int64 v7; // r9
  __int16 v8; // dx
  unsigned int i; // eax
  int v11; // edx
  __int16 v12; // cx
  unsigned int v13; // eax
  unsigned int v14; // edx
  bool v15; // zf
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rcx

  v1 = (_QWORD *)(a1 + 48);
  v3 = *(unsigned int *)(a1 + 40);
  v4 = 0LL;
  v5 = 0;
  v6 = (_QWORD *)(a1 + 48);
  v7 = ((unsigned __int64)((*(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 44)) & 0xFFF) + v3 + 4095) >> 12;
  if ( v7 != 1 )
  {
    do
    {
      if ( *v6 != qword_140E363B8 )
      {
        break;
      }
      ++v5;
      ++v4;
      ++v6;
    }
    while ( v5 < v7 - 1 );
  }
  if ( v4 )
  {
    v18 = (_QWORD *)(a1 + 48);
    *(_WORD *)(a1 + 8) -= 8 * v4;
    *(_DWORD *)(a1 + 40) = v3 - ((_DWORD)v4 << 12);
    do
    {
      ++v5;
      *v18++ = *v6++;
    }
    while ( v5 < v7 );
    v7 -= v4;
  }
  if ( *(_QWORD *)(a1 + 8 * v7 + 40) == qword_140E363B8 )
  {
    v11 = *(_DWORD *)(a1 + 40);
    v12 = v11;
    *(_WORD *)(a1 + 8) -= 8;
    v13 = v11 - 4096;
    v14 = v11 & 0xFFFFF000;
    v15 = (v12 & 0xFFF) == 0;
    v16 = (_QWORD *)(a1 + 32 + 8 * v7);
    if ( v15 )
    {
      v14 = v13;
    }
    *(_DWORD *)(a1 + 40) = v14;
    v17 = 0LL;
    if ( a1 != a1 - 16 + 8 * v7 )
    {
      do
      {
        if ( *v16 != qword_140E363B8 )
        {
          break;
        }
        ++v17;
        --v16;
      }
      while ( v16 != v1 );
      if ( v17 )
      {
        *(_WORD *)(a1 + 8) -= 8 * v17;
        *(_DWORD *)(a1 + 40) -= (_DWORD)v17 << 12;
      }
    }
    v7 += -1 - v17;
  }
  v8 = *(_WORD *)(a1 + 10);
  *(_WORD *)(a1 + 10) = v8 | 0x4000;
  for ( i = 0; i < v7; ++i )
  {
    if ( *v1 == qword_140E363B8 )
    {
      *(_WORD *)(a1 + 10) = v8 & 0xBFFF;
      return v4;
    }
    ++v1;
  }
  return v4;
}
