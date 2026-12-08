/*
 * XREFs of _GetGUIThreadInfo
 * Callers:
 *     NtUserGetGUIThreadInfo
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall GetGUIThreadInfo(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rsi
  int v4; // ecx
  __int64 v6; // rdi
  __int64 v7; // rbp
  _QWORD *v8; // rbp
  __int64 v9; // rdx
  int v10; // ecx
  int **v11; // rdx
  int v12; // edx
  int v13; // ecx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx

  v3 = a1;
  if ( *(_DWORD *)a2 != 72 )
  {
    v4 = 87;
LABEL_3:
    UserSetLastError(v4);
    return 0LL;
  }
  if ( a1 )
  {
    v6 = a1[58];
  }
  else
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(0LL, a2) + 20056);
    if ( !v6 )
    {
      return 0LL;
    }
    v7 = *(_QWORD *)(v6 + 144);
    if ( v7 )
    {
      v8 = *(_QWORD **)(v7 + 16);
      if ( v8[58] == v6 )
      {
        v3 = v8;
        if ( *((_QWORD *)PtiCurrent() + 61) != v8[61] )
        {
          goto LABEL_15;
        }
      }
    }
  }
  if ( *(_QWORD *)(v6 + 464)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 464) + 16LL) + 488LL) != *((_QWORD *)PtiCurrent() + 61)
    || v3 && v3[61] != *((_QWORD *)PtiCurrent() + 61) )
  {
LABEL_15:
    v4 = 5;
    goto LABEL_3;
  }
  *(_DWORD *)(a2 + 4) = 0;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  if ( v3 )
  {
    v9 = v3[88];
    v10 = 0;
    if ( v9 && (*(_DWORD *)(v9 + 200) & 8) == 0 && *(_QWORD *)(v9 + 16) )
    {
      *(_DWORD *)(a2 + 4) = 2;
      v10 = 2;
      *(_QWORD *)(a2 + 40) = **(_QWORD **)(v3[88] + 16LL);
    }
    v11 = (int **)v3[80];
    if ( v11 )
    {
      if ( *v11 )
      {
        *(_DWORD *)(a2 + 4) = v10 | 4;
        v12 = **v11;
        if ( (v12 & 2) != 0 )
        {
          if ( (v12 & 4) == 0 )
          {
            goto LABEL_28;
          }
          v13 = v10 | 0xC;
        }
        else
        {
          v13 = v10 | 0x14;
        }
        *(_DWORD *)(a2 + 4) = v13;
LABEL_28:
        v14 = *(_QWORD **)(*(_QWORD *)v3[80] + 8LL);
        if ( v14 )
        {
          *(_QWORD *)(a2 + 32) = *v14;
        }
      }
    }
  }
  v15 = *(_QWORD **)(v6 + 144);
  if ( v15 )
  {
    v15 = (_QWORD *)*v15;
  }
  *(_QWORD *)(a2 + 8) = v15;
  v16 = *(_QWORD **)(v6 + 136);
  if ( v16 )
  {
    v16 = (_QWORD *)*v16;
  }
  *(_QWORD *)(a2 + 16) = v16;
  v17 = *(_QWORD **)(v6 + 128);
  if ( v17 )
  {
    v17 = (_QWORD *)*v17;
  }
  *(_QWORD *)(a2 + 24) = v17;
  *(_QWORD *)(a2 + 48) = 0LL;
  v18 = *(_QWORD **)(v6 + 464);
  if ( v18 )
  {
    *(_QWORD *)(a2 + 48) = *v18;
    v19 = PtiCurrent();
    v20 = *(_QWORD *)(v6 + 464);
    if ( *(struct tagTHREADINFO **)(v20 + 16) == v19
      || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 136) + 8LL) + 8LL) & 0x20) == 0 )
    {
      v24 = *(_DWORD *)(v6 + 484);
      *(_DWORD *)(a2 + 56) = v24;
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v6 + 496) + v24;
      v22 = *(_DWORD *)(v6 + 488);
      *(_DWORD *)(a2 + 60) = v22;
      v23 = *(_DWORD *)(v6 + 492);
    }
    else
    {
      v21 = *(_DWORD *)(v6 + 524);
      *(_DWORD *)(a2 + 56) = v21;
      *(_DWORD *)(a2 + 64) = *(_DWORD *)(v6 + 532) + v21;
      v22 = *(_DWORD *)(v6 + 528);
      *(_DWORD *)(a2 + 60) = v22;
      v23 = *(_DWORD *)(v6 + 536);
    }
    *(_DWORD *)(a2 + 68) = v22 + v23;
    if ( !*(_DWORD *)(v6 + 476) )
    {
      *(_DWORD *)(a2 + 4) |= 1u;
    }
  }
  else if ( v3 && (*(_DWORD *)(v3[57] + 12LL) & 0x4000000) != 0 )
  {
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(v3[61] + 152LL);
    *(_OWORD *)(a2 + 56) = *(_OWORD *)(v3[61] + 160LL);
  }
  else
  {
    *(_OWORD *)(a2 + 56) = 0LL;
  }
  return 1LL;
}
