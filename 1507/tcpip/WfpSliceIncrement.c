/*
 * XREFs of WfpSliceIncrement @ 0x1C00B0428
 * Callers:
 *     WfpHistogramInboundIncrement @ 0x1C00B03EC (WfpHistogramInboundIncrement.c)
 * Callees:
 *     WfpSliceDeleteOldest @ 0x1C00B050C (WfpSliceDeleteOldest.c)
 */

void __fastcall WfpSliceIncrement(unsigned __int64 *a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r11d
  unsigned __int64 *v6; // r10
  int v7; // edx
  unsigned __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rax
  int v11; // ecx
  unsigned __int64 v12; // rax
  unsigned int v13; // eax

  v4 = a3;
  v5 = a2;
  v6 = a1;
  while ( 1 )
  {
    v7 = *((_DWORD *)v6 + 2);
    if ( !v7 )
    {
      ++*((_DWORD *)v6 + 2);
      *((_DWORD *)v6 + 3) = 0;
      *v6 = a4;
      v6[2] = 1LL;
      *((_DWORD *)v6 + 6) = 1;
      return;
    }
    if ( *v6 == a4 )
      break;
    if ( a4 - *v6 == v4 )
    {
      if ( v7 == v5 )
        WfpSliceDeleteOldest(v6, v5);
      ++*((_DWORD *)v6 + 3);
      ++*((_DWORD *)v6 + 2);
      v9 = *((_DWORD *)v6 + 3);
      *v6 = a4;
      if ( v9 >= v5 )
        *((_DWORD *)v6 + 3) = v9 - v5;
      break;
    }
    v8 = a4 - (unsigned int)v4 * (v5 - 1);
    do
    {
      if ( *v6 - (unsigned int)(v4 * (*((_DWORD *)v6 + 2) - 1)) >= v8 )
        break;
      WfpSliceDeleteOldest(v6, v5);
    }
    while ( *((_DWORD *)v6 + 2) );
    if ( *((_DWORD *)v6 + 2) )
    {
      while ( 1 )
      {
        v11 = *((_DWORD *)v6 + 2);
        if ( v11 == v5 )
          break;
        v12 = *v6;
        if ( *v6 >= a4 )
          break;
        ++*((_DWORD *)v6 + 3);
        *v6 = v4 + v12;
        *((_DWORD *)v6 + 2) = v11 + 1;
        v13 = *((_DWORD *)v6 + 3);
        if ( v13 >= v5 )
          *((_DWORD *)v6 + 3) = v13 - v5;
        *((_DWORD *)v6 + *((unsigned int *)v6 + 3) + 6) = 0;
      }
    }
  }
  v10 = *((unsigned int *)v6 + 3);
  ++v6[2];
  ++*((_DWORD *)v6 + v10 + 6);
}
