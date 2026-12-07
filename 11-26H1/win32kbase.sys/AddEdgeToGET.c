/*
 * XREFs of ?AddEdgeToGET@@YAPEAVEDGE@@PEAV1@0PEAU_POINTFIX@@1PEAU_RECTL@@@Z
 * Callers:
 *     bConstructGET
 * Callees:
 *     <none>
 */

struct EDGE *__fastcall AddEdgeToGET(
        struct EDGE *a1,
        struct EDGE *a2,
        struct _POINTFIX *a3,
        struct _POINTFIX *a4,
        struct _RECTL *a5)
{
  int v5; // ebp
  FIX x; // edi
  FIX y; // ecx
  int v10; // r11d
  int v11; // r15d
  int v12; // eax
  FIX v13; // edx
  FIX v14; // r14d
  FIX v15; // r12d
  LONG v16; // r10d
  LONG v17; // eax
  int v18; // r11d
  int v19; // ecx
  int v20; // eax
  int v21; // r14d
  __int64 v22; // rcx
  int v23; // r8d
  unsigned int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // r10
  bool v27; // zf
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rax
  struct EDGE *result; // rax
  LONG top; // eax
  LONG bottom; // r8d

  v5 = 0;
  x = a3->x;
  y = a3->y;
  v10 = a4->y - y;
  v11 = v10;
  v12 = y - a4->y;
  v13 = a4->y;
  v14 = a4->x;
  v15 = 0;
  if ( v10 < 0 )
  {
    v13 = a3->y;
    v14 = a3->x;
    y = a4->y;
    v11 = v12;
    x = a4->x;
  }
  v16 = y;
  v17 = v13;
  *((_DWORD *)a2 + 14) = ((v10 >> 31) & 0xFFFFFFFE) + 1;
  v18 = 0;
  if ( a5 )
  {
    top = a5->top;
    if ( v13 < top )
    {
      return a2;
    }
    bottom = a5->bottom;
    if ( y > bottom )
    {
      return a2;
    }
    if ( y < top )
    {
      v15 = y;
      v16 = a5->top;
    }
    LOBYTE(v18) = y < top;
    v17 = v13;
    if ( v13 > bottom )
    {
      v17 = a5->bottom;
    }
  }
  v19 = (v16 + 15) >> 4;
  v20 = ((v17 + 15) >> 4) - v19;
  *((_DWORD *)a2 + 4) = v19;
  *((_DWORD *)a2 + 2) = v20;
  if ( v20 <= 0 )
  {
    return a2;
  }
  v21 = v14 - x;
  if ( v21 < 0 )
  {
    v21 = -v21;
    v23 = -1;
    v22 = -v11;
  }
  else
  {
    v22 = -1LL;
    v23 = 1;
  }
  *((_DWORD *)a2 + 13) = v23;
  *((_QWORD *)a2 + 3) = v22;
  if ( v21 >= v11 )
  {
    *((_DWORD *)a2 + 12) = v21 / v11;
    v5 = v21 / v11;
    if ( v23 == -1 )
    {
      v5 = -v5;
      *((_DWORD *)a2 + 12) = v5;
    }
    v21 %= v11;
  }
  else
  {
    *((_DWORD *)a2 + 12) = 0;
  }
  *((_QWORD *)a2 + 4) = v21;
  *((_QWORD *)a2 + 5) = v11;
  if ( v18 )
  {
    v24 = a5->top;
    v16 = v15;
  }
  else
  {
    v24 = (v16 + 15) & 0xFFFFFFF0;
  }
  if ( v16 != v24 )
  {
    v25 = v24 - v16;
    do
    {
      x += v5;
      v22 += v21;
      if ( v22 >= 0 )
      {
        v22 -= v11;
        x += *((_DWORD *)a2 + 13);
      }
      --v25;
    }
    while ( v25 );
  }
  v26 = *((_QWORD *)a2 + 5);
  v27 = *((_DWORD *)a2 + 13) == 1;
  *((_DWORD *)a2 + 3) = (x + 15) >> 4;
  if ( v27 )
  {
    v28 = (int)(((x + 15) & 0xFFFFFFF0) - x);
  }
  else
  {
    v28 = ((_BYTE)x - 1) & 0xF;
  }
  *((_QWORD *)a2 + 3) = v22 - v26 * v28;
  *((_QWORD *)a2 + 4) = 16LL * v21;
  v29 = *((_DWORD *)a2 + 4);
  *((_QWORD *)a2 + 5) = 16 * v26;
  while ( 1 )
  {
    v30 = *(_QWORD *)a1;
    if ( v29 <= *(_DWORD *)(*(_QWORD *)a1 + 16LL)
      && (v29 != *(_DWORD *)(*(_QWORD *)a1 + 16LL) || *((_DWORD *)a2 + 3) <= *(_DWORD *)(v30 + 12)) )
    {
      break;
    }
    a1 = *(struct EDGE **)a1;
  }
  *(_QWORD *)a2 = v30;
  result = (struct EDGE *)((char *)a2 + 64);
  *(_QWORD *)a1 = a2;
  return result;
}
