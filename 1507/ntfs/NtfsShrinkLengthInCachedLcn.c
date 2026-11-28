/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C00B5880
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C00B894C (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00B5114 (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C00B5784 (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C00FB360 (NtfsDeleteDelWindow.c)
 */

void __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v5; // rdi
  __int16 v6; // dx
  __int64 v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int16 v14; // bx
  __int64 v15; // rdx
  unsigned __int16 v16; // r10
  _WORD *v17; // rdx
  __int64 v18; // r8
  unsigned __int16 v19; // r9
  __int16 v20; // dx
  __int64 DelWindow; // rax
  __int64 v22; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v23; // [rsp+78h] [rbp+48h] BYREF

  v22 = a1;
  v5 = a2 + 4904;
  v6 = *(_WORD *)(a3 + 16);
  if ( !v6 )
  {
    v10 = -1;
LABEL_25:
    LOWORD(v22) = v10;
    goto LABEL_3;
  }
  v9 = *(_QWORD *)(v5 + 8);
  v10 = v6 - 1;
  LOWORD(v22) = v10;
  if ( *(_WORD *)(v9 + 2LL * v10) == 0xFFFF )
  {
    v20 = *(_WORD *)NtfsGetDelWindow(v5, v10, v10, 0, 0LL);
    if ( v20 )
      v10 = v20 - 1;
    else
      v10 = -1;
    goto LABEL_25;
  }
LABEL_3:
  if ( v10 != 0xFFFF )
  {
    v11 = v10;
    v12 = *(_QWORD *)(a3 + 8);
    v13 = *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v11) + 8);
    if ( v13 > v12
      || v13 == v12
      && *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2 * v11)) > *(_QWORD *)a3 )
    {
      if ( NtfsPositionCachedLcnByLength(a2, v12, (_QWORD *)a3, (unsigned __int16 *)&v22, 0, &v23) )
      {
        v14 = v23;
        if ( *(_QWORD *)(*(_QWORD *)v5 + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v5 + 8) + 2LL * v23)) < *(_QWORD *)a3 )
          v14 = v23 + 1;
      }
      else
      {
        v14 = v23;
      }
      if ( *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v14) == 0xFFFF )
        v14 = *(_WORD *)(NtfsGetDelWindow(v5, v14, v14, 0, 0LL) + 2) + 1;
      v15 = *(_QWORD *)(v5 + 8) + 2LL * v14;
      memmove((void *)(v15 + 2), (const void *)v15, 2LL * (*(unsigned __int16 *)(a3 + 16) - v14));
      v16 = v14 + 1;
      v17 = 0LL;
      if ( (unsigned __int16)(v14 + 1) <= *(_WORD *)(a3 + 16) )
      {
        v18 = (unsigned __int16)v22;
        do
        {
          v19 = *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v16);
          if ( v19 == 0xFFFF )
          {
            if ( v17 )
            {
              v17 += 2;
              LOWORD(v18) = v18 + 1;
              LOWORD(v22) = v18;
            }
            else
            {
              DelWindow = NtfsGetDelWindow(v5, v16 - 1, v16 - 1, 0, (unsigned __int16 *)&v22);
              v18 = (unsigned __int16)v22;
              v17 = (_WORD *)DelWindow;
            }
            ++*v17;
            v16 = ++v17[1];
          }
          else
          {
            *(_WORD *)(*(_QWORD *)v5 + 24LL * v19 + 16) = v16;
          }
          ++v16;
        }
        while ( v16 <= *(_WORD *)(a3 + 16) );
        if ( v17
          && (unsigned __int16)v18 + 1 < *(unsigned __int16 *)(v5 + 58)
          && (unsigned __int16)v17[1] == (unsigned __int16)v17[2] - 1 )
        {
          LOWORD(v18) = v18 + 1;
          v17[1] = v17[3];
          NtfsDeleteDelWindow(v5, 0LL, v18);
        }
      }
      *(_WORD *)(*(_QWORD *)(v5 + 8) + 2LL * v14) = a4;
      *(_WORD *)(a3 + 16) = v14;
    }
  }
}
