/*
 * XREFs of ?_DeferWindowPosAndBand@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@W4WindowBandOptions@@@Z
 * Callers:
 *     _lambda_febfd44819ec4f1448c7d434538d8b97_::operator()
 *     NtUserDeferWindowPosAndBand
 * Callees:
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?IsValidBandForProcess@@YA_NPEBUtagPROCESSINFO@@W4ZBID@@PEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     IAMThreadAccessGranted
 *     IsValidBand
 *     UserSetLastError
 */

__int64 __fastcall _DeferWindowPosAndBand(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10)
{
  const struct tagTHREADINFO *v14; // rax
  int v15; // esi
  __int64 v16; // rdx
  const struct tagTHREADINFO *v17; // rdi
  int v18; // ebx
  int v19; // eax
  __int64 v20; // rdx
  int v21; // edi
  int v22; // edx
  __int64 v23; // r8
  __int64 v24; // rcx
  _QWORD *v25; // rax
  unsigned int v26; // ecx
  int v27; // ecx
  int v29; // edx
  int v30; // eax
  int v31; // r8d

  if ( (a10 & 1) != 0 )
  {
    v14 = PtiCurrent();
    v15 = a9;
    v16 = (__int64)a3 - 2;
    v17 = v14;
    if ( (unsigned __int64)a3 - 2 > 0xFFFFFFFFFFFFFFFBuLL
      || (v16 = *(unsigned int *)(a3[5] + 236LL), (_DWORD)v16 == a9)
      || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 236LL) == (_DWORD)v16 )
    {
      v18 = 0;
      if ( (a10 & 2) != 0 || (LOBYTE(v19) = IAMThreadAccessGranted(v14, v16), v19) )
      {
        if ( !(unsigned int)IsValidBand(a9) )
        {
          goto LABEL_31;
        }
        if ( IsValidBandForProcess(*((_QWORD *)v17 + 57), a9, 0LL)
          && a9 != 15
          && *(_DWORD *)(*(_QWORD *)(a2 + 40) + 236LL) != 15 )
        {
          if ( *(_QWORD *)(a2 + 104) != GetDesktopWindow(a2) || *(char *)(v20 + 20) < 0 )
          {
            goto LABEL_31;
          }
          if ( (unsigned __int64)a3 >= 2 )
          {
            if ( (unsigned __int64)a3 <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              v21 = 1;
              if ( *(_DWORD *)(a3[5] + 236LL) == a9 )
              {
                goto LABEL_26;
              }
              v22 = *(_DWORD *)(a1 + 28) - 1;
              if ( v22 >= 0 )
              {
                v23 = *(_QWORD *)(a1 + 40);
                v24 = v22;
                v25 = (_QWORD *)(v23 + 168LL * v22);
                while ( *v25 != *a3 )
                {
                  --v22;
                  v25 -= 21;
                  if ( --v24 < 0 )
                  {
                    goto LABEL_22;
                  }
                }
                if ( *(_DWORD *)(168LL * v22 + v23 + 152) != a9 )
                {
                  goto LABEL_31;
                }
              }
LABEL_22:
              if ( v22 != -1 )
              {
                goto LABEL_26;
              }
LABEL_31:
              v27 = 87;
              goto LABEL_28;
            }
            if ( a9 != 1 )
            {
              goto LABEL_31;
            }
          }
          v21 = 1;
LABEL_26:
          v26 = a8 & 0xFFF9FBFF | 0x60000;
          goto LABEL_30;
        }
      }
    }
    v27 = 5;
LABEL_28:
    UserSetLastError(v27);
    return 0LL;
  }
  v18 = 0;
  v21 = 0;
  PtiCurrent();
  v26 = a8;
  v15 = 0;
LABEL_30:
  if ( ((v21 != 0 ? -394240 : -1024) & v26) != 0 )
  {
    goto LABEL_31;
  }
  if ( (v26 & 2) != 0 )
  {
    v29 = a5;
  }
  else
  {
    if ( a4 <= 0x7FFF )
    {
      if ( a4 < -32768 )
      {
        a4 = -32768;
      }
    }
    else
    {
      a4 = 0x7FFF;
    }
    v29 = a5;
    if ( a5 <= 0x7FFF )
    {
      if ( a5 < -32768 )
      {
        v29 = -32768;
      }
    }
    else
    {
      v29 = 0x7FFF;
    }
  }
  v30 = a6;
  if ( (v26 & 1) != 0 )
  {
    v18 = a7;
  }
  else
  {
    if ( a6 >= 0 )
    {
      if ( a6 > 0x7FFF )
      {
        v30 = 0x7FFF;
      }
    }
    else
    {
      v30 = 0;
    }
    v31 = a7;
    if ( a7 >= 0 )
    {
      if ( a7 > 0x7FFF )
      {
        v31 = 0x7FFF;
      }
      v18 = v31;
    }
  }
  return _DeferWindowPos(a1, a2, (__int64)a3, a4, v29, v30, v18, v26, v15);
}
