/*
 * XREFs of HalpTimerUnmapInterrupt
 * Callers:
 *     HalpTimerConfigureInterrupt
 *     HalpTimerInitializeClock
 *     HalpTimerTestHypervisorTimer
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptLineToGsi
 *     HalpInterruptUnmap
 *     memset_0
 */

void __fastcall HalpTimerUnmapInterrupt(__int64 a1, int a2, int a3, char a4)
{
  int v4; // esi
  int v9; // eax
  unsigned int v10; // eax
  int v11[4]; // [rsp+30h] [rbp-49h] BYREF
  int v12[3]; // [rsp+40h] [rbp-39h] BYREF
  int v13; // [rsp+4Ch] [rbp-2Dh] BYREF
  _DWORD v14[10]; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v15[10]; // [rsp+78h] [rbp-1h] BYREF

  v4 = *(_DWORD *)(a1 + 184);
  *(_QWORD *)v11 = 0LL;
  if ( (v4 & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 184) = v4 & 0xFFFFFFBF;
    memset_0(v12, 0, 0x58uLL);
    v12[1] = a2;
    v14[6] = a3 & 0x3FFFFFFF | 0x40000000;
    if ( a4 || (v4 & 0x10) != 0 )
    {
      v14[7] = *(_DWORD *)(a1 + 236);
      v14[8] = *(_DWORD *)(a1 + 232);
      v14[9] = *(_DWORD *)(a1 + 240);
      v12[0] = 3;
      v14[0] = 1;
      v13 = 0;
LABEL_15:
      HalpInterruptUnmap(
        **(unsigned int **)(a1 + 288),
        *(unsigned int *)(*(_QWORD *)(a1 + 288) + 4LL),
        *(_QWORD *)(a1 + 288) + 8LL,
        0LL,
        v12,
        1u);
      return;
    }
    v9 = *(_DWORD *)(a1 + 224);
    if ( (v9 & 0x200) != 0 )
    {
      if ( (int)HalpInterruptGsiToLine(*(_DWORD *)(a1 + 88), v11) < 0 )
      {
        return;
      }
    }
    else if ( (v9 & 0x100) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 84);
      if ( v10 >= 8 )
      {
        v11[0] = 45057;
        v10 -= 8;
      }
      else
      {
        v11[0] = 45056;
      }
      v11[1] = v10;
    }
    v14[0] = *(_DWORD *)(a1 + 96);
    v13 = *(_DWORD *)(a1 + 92);
    v12[0] = 0;
    HalpInterruptApplyOverrides((__int64)v11, &v13, v14);
    if ( (int)HalpInterruptLineToGsi(v11, v15) >= 0 )
    {
      goto LABEL_15;
    }
  }
}
