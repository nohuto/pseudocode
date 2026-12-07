/*
 * XREFs of _GetGUIThreadInfo
 * Callers:
 *     NtUserGetGUIThreadInfo
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall GetGUIThreadInfo(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  int v5; // ecx
  __int64 v7; // rdi
  __int64 v8; // rbp
  _QWORD *v9; // rbp
  __int64 v10; // rdx
  int v11; // ecx
  int **v12; // rdx
  int v13; // edx
  int v14; // ecx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // ecx
  int v24; // edx
  int v25; // ecx

  v4 = a1;
  if ( *(_DWORD *)a2 != 72 )
  {
    v5 = 87;
LABEL_3:
    UserSetLastError(v5);
    return 0LL;
  }
  if ( a1 )
  {
    v7 = a1[58];
  }
  else
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(0, a2, a3) + 20056);
    if ( !v7 )
    {
      return 0LL;
    }
    v8 = *(_QWORD *)(v7 + 144);
    if ( v8 )
    {
      v9 = *(_QWORD **)(v8 + 16);
      if ( v9[58] == v7 )
      {
        v4 = v9;
        if ( *((_QWORD *)PtiCurrent() + 61) != v9[61] )
        {
          goto LABEL_15;
        }
      }
    }
  }
  if ( *(_QWORD *)(v7 + 464)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 464) + 16LL) + 488LL) != *((_QWORD *)PtiCurrent() + 61)
    || v4 && v4[61] != *((_QWORD *)PtiCurrent() + 61) )
  {
LABEL_15:
    v5 = 5;
    goto LABEL_3;
  }
  *(_DWORD *)(a2 + 4) = 0;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( v4 )
  {
    v10 = v4[88];
    v11 = 0;
    if ( v10 && (*(_DWORD *)(v10 + 200) & 8) == 0 && *(_QWORD *)(v10 + 16) )
    {
      *(_DWORD *)(a2 + 4) = 2;
      v11 = 2;
      *(_QWORD *)(a2 + 40) = **(_QWORD **)(v4[88] + 16LL);
    }
    v12 = (int **)v4[80];
    if ( v12 )
    {
      if ( *v12 )
      {
        *(_DWORD *)(a2 + 4) = v11 | 4;
        v13 = **v12;
        if ( (v13 & 2) != 0 )
        {
          if ( (v13 & 4) == 0 )
          {
            goto LABEL_28;
          }
          v14 = v11 | 0xC;
        }
        else
        {
          v14 = v11 | 0x14;
        }
        *(_DWORD *)(a2 + 4) = v14;
LABEL_28:
        v15 = *(_QWORD **)(*(_QWORD *)v4[80] + 8LL);
        if ( v15 )
        {
          *(_QWORD *)(a2 + 32) = *v15;
        }
      }
    }
  }
  v16 = *(_QWORD **)(v7 + 144);
  if ( v16 )
  {
    v16 = (_QWORD *)*v16;
  }
  *(_QWORD *)(a2 + 8) = v16;
  v17 = *(_QWORD **)(v7 + 136);
  if ( v17 )
  {
    v17 = (_QWORD *)*v17;
  }
  *(_QWORD *)(a2 + 16) = v17;
  v18 = *(_QWORD **)(v7 + 128);
  if ( v18 )
  {
    v18 = (_QWORD *)*v18;
  }
  *(_QWORD *)(a2 + 24) = v18;
  *(_QWORD *)(a2 + 48) = 0LL;
  v19 = *(_QWORD **)(v7 + 464);
  if ( v19 )
  {
    *(_QWORD *)(a2 + 48) = *v19;
    v20 = PtiCurrent();
    v21 = *(_QWORD *)(v7 + 464);
    if ( *(struct tagTHREADINFO **)(v21 + 16) == v20
      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 136) + 8LL) + 8LL) & 0x20) == 0 )
    {
      v25 = *(_DWORD *)(v7 + 484);
      *(_DWORD *)(a2 + 56) = v25;
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v7 + 496) + v25;
      v23 = *(_DWORD *)(v7 + 488);
      *(_DWORD *)(a2 + 60) = v23;
      v24 = *(_DWORD *)(v7 + 492);
    }
    else
    {
      v22 = *(_DWORD *)(v7 + 524);
      *(_DWORD *)(a2 + 56) = v22;
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v7 + 532) + v22;
      v23 = *(_DWORD *)(v7 + 528);
      *(_DWORD *)(a2 + 60) = v23;
      v24 = *(_DWORD *)(v7 + 536);
    }
    *(_DWORD *)(a2 + 68) = v23 + v24;
    if ( !*(_DWORD *)(v7 + 476) )
    {
      *(_DWORD *)(a2 + 4) |= 1u;
    }
  }
  else if ( v4 && (*(_DWORD *)(v4[57] + 12LL) & 0x4000000) != 0 )
  {
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(v4[61] + 152LL);
    *(_OWORD *)(a2 + 56) = *(_OWORD *)(v4[61] + 160LL);
  }
  else
  {
    *(_OWORD *)(a2 + 56) = 0LL;
  }
  return 1LL;
}
