/*
 * XREFs of ParseModeCap
 * Callers:
 *     ParseFreqRangeValue
 * Callees:
 *     ?xwtol@@YAKPEBG@Z
 *     __security_check_cookie
 *     xwcschr
 */

char __fastcall ParseModeCap(unsigned __int64 a1, char a2, _DWORD *a3, int *a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // esi
  _DWORD *v7; // r11
  int v8; // eax
  int v10; // r8d
  int v12; // ecx
  __int64 v14; // rbx
  _WORD *v15; // rdi
  unsigned __int64 v16; // r10
  _WORD *v17; // rax
  const unsigned __int16 *v18; // r10
  __int64 v19; // r9
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rdi
  _WORD *v23; // rbx
  const unsigned __int16 *v24; // r10
  int v25; // ecx
  int v27; // [rsp+20h] [rbp-20h]
  int v28; // [rsp+24h] [rbp-1Ch]
  int v29; // [rsp+28h] [rbp-18h]
  int v30; // [rsp+2Ch] [rbp-14h]

  v6 = -1;
  v7 = a6;
  v8 = 0;
  v28 = -1;
  v10 = 0;
  v29 = 0;
  v27 = 0;
  v12 = -1;
  v30 = -1;
  if ( a2 )
  {
    v14 = 0LL;
    if ( a1 )
    {
      do
      {
        if ( (unsigned int)v14 >= 4 )
        {
          break;
        }
        v15 = (_WORD *)xwcschr(a1, 44);
        if ( v15 )
        {
          *v15 = 0;
        }
        v17 = (_WORD *)xwcschr(v16, 45);
        if ( v17 )
        {
          *v17 = 0;
          LODWORD(v17) = xwtol(v18);
          v18 = (const unsigned __int16 *)(v19 + 2);
        }
        *(&v27 + v14) = (int)v17;
        v20 = xwtol(v18);
        a1 = (unsigned __int64)(v15 + 1);
        v21 = (unsigned int)(v14 + 1);
        v14 = (unsigned int)(v14 + 2);
        *(&v27 + v21) = v20;
      }
      while ( v15 );
      v12 = v30;
      v8 = v29;
      v6 = v28;
      v10 = v27;
    }
    if ( a3 )
    {
      *a3 = v8;
    }
    if ( a4 )
    {
      *a4 = v12;
    }
    if ( a5 )
    {
      *a5 = 1000 * v10;
    }
    if ( v7 )
    {
      *v7 = 1000 * v6;
    }
    return 1;
  }
  v22 = 0LL;
  if ( a1 )
  {
    do
    {
      if ( (unsigned int)v22 >= 4 )
      {
        break;
      }
      v23 = (_WORD *)xwcschr(a1, 44);
      if ( v23 )
      {
        *v23 = 0;
      }
      *(&v27 + v22) = xwtol(v24);
      a1 = (unsigned __int64)(v23 + 1);
      v22 = (unsigned int)(v22 + 1);
    }
    while ( v23 );
    if ( v27 )
    {
      v25 = v28;
      if ( v28 != -1 )
      {
        if ( a3 )
        {
          *a3 = v27;
        }
        if ( a4 )
        {
          *a4 = v25;
        }
        if ( a5 )
        {
          *a5 = v29;
        }
        if ( v7 )
        {
          *v7 = 0;
        }
        return 1;
      }
    }
  }
  return 0;
}
