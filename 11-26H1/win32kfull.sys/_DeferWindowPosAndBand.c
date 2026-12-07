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
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // esi
  __int64 v18; // rdx
  const struct tagTHREADINFO *v19; // rdi
  int v20; // ebx
  int v21; // eax
  __int64 v22; // rdx
  int v23; // edi
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rcx
  _QWORD *v27; // rax
  unsigned int v28; // ecx
  int v29; // ecx
  int v31; // edx
  int v32; // eax
  int v33; // r8d

  if ( (a10 & 1) != 0 )
  {
    v14 = PtiCurrent();
    v17 = a9;
    v18 = (__int64)a3 - 2;
    v19 = v14;
    if ( (unsigned __int64)a3 - 2 > 0xFFFFFFFFFFFFFFFBuLL
      || (v18 = *(unsigned int *)(a3[5] + 236LL), (_DWORD)v18 == a9)
      || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 236LL) == (_DWORD)v18 )
    {
      v20 = 0;
      if ( (a10 & 2) != 0 || (LOBYTE(v21) = IAMThreadAccessGranted(v14, v18, v15, v16), v21) )
      {
        if ( !(unsigned int)IsValidBand(a9) )
        {
          goto LABEL_31;
        }
        if ( IsValidBandForProcess(*((_QWORD *)v19 + 57), a9, 0LL)
          && a9 != 15
          && *(_DWORD *)(*(_QWORD *)(a2 + 40) + 236LL) != 15 )
        {
          if ( *(_QWORD *)(a2 + 104) != GetDesktopWindow(a2) || *(char *)(v22 + 20) < 0 )
          {
            goto LABEL_31;
          }
          if ( (unsigned __int64)a3 >= 2 )
          {
            if ( (unsigned __int64)a3 <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              v23 = 1;
              if ( *(_DWORD *)(a3[5] + 236LL) == a9 )
              {
                goto LABEL_26;
              }
              v24 = *(_DWORD *)(a1 + 28) - 1;
              if ( v24 >= 0 )
              {
                v25 = *(_QWORD *)(a1 + 40);
                v26 = v24;
                v27 = (_QWORD *)(v25 + 168LL * v24);
                while ( *v27 != *a3 )
                {
                  --v24;
                  v27 -= 21;
                  if ( --v26 < 0 )
                  {
                    goto LABEL_22;
                  }
                }
                if ( *(_DWORD *)(168LL * v24 + v25 + 152) != a9 )
                {
                  goto LABEL_31;
                }
              }
LABEL_22:
              if ( v24 != -1 )
              {
                goto LABEL_26;
              }
LABEL_31:
              v29 = 87;
              goto LABEL_28;
            }
            if ( a9 != 1 )
            {
              goto LABEL_31;
            }
          }
          v23 = 1;
LABEL_26:
          v28 = a8 & 0xFFF9FBFF | 0x60000;
          goto LABEL_30;
        }
      }
    }
    v29 = 5;
LABEL_28:
    UserSetLastError(v29);
    return 0LL;
  }
  v20 = 0;
  v23 = 0;
  PtiCurrent();
  v28 = a8;
  v17 = 0;
LABEL_30:
  if ( ((v23 != 0 ? -394240 : -1024) & v28) != 0 )
  {
    goto LABEL_31;
  }
  if ( (v28 & 2) != 0 )
  {
    v31 = a5;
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
    v31 = a5;
    if ( a5 <= 0x7FFF )
    {
      if ( a5 < -32768 )
      {
        v31 = -32768;
      }
    }
    else
    {
      v31 = 0x7FFF;
    }
  }
  v32 = a6;
  if ( (v28 & 1) != 0 )
  {
    v20 = a7;
  }
  else
  {
    if ( a6 >= 0 )
    {
      if ( a6 > 0x7FFF )
      {
        v32 = 0x7FFF;
      }
    }
    else
    {
      v32 = 0;
    }
    v33 = a7;
    if ( a7 >= 0 )
    {
      if ( a7 > 0x7FFF )
      {
        v33 = 0x7FFF;
      }
      v20 = v33;
    }
  }
  return _DeferWindowPos(a1, a2, (__int64)a3, (unsigned int)a4, v31, v32, v20, v28, v17);
}
