/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x14009CEF8
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1400A962C (ExpressInitializeLtrValue.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x14009D63C (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x14009D828 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x14009D8D0 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(__int64 a1, int *a2)
{
  int IsDsmFunctionSupported; // ebx
  __int64 Pool2; // rax
  __int64 v6; // rdx
  void *v7; // rsi
  unsigned int i; // eax
  __int64 v10; // rdx
  int *v11; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  __int16 v15; // [rsp+28h] [rbp-58h]
  _BYTE v16[8]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]

  *a2 = 0;
  v16[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 6LL, 2LL, v16);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( v16[0] )
    {
      Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
      v7 = (void *)Pool2;
      if ( !Pool2 )
        return 3221225626LL;
      PciPrepareInputParametersForDsmMethod(Pool2, v6, 6LL, 2LL);
      v19 = 0LL;
      v20 = 0;
      v17 = 0LL;
      v18 = 0LL;
      IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v7, 64LL, &v17, 44);
      if ( IsDsmFunctionSupported >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= 4 )
          {
            v13 = *a2 ^ ((unsigned __int16)*a2 ^ (unsigned __int16)((unsigned __int8)v18 << 10)) & 0x1C00;
            v14 = v13 ^ ((unsigned __int16)v13 ^ WORD4(v18)) & 0x3FF ^ (v13 ^ ((unsigned __int16)v13 ^ WORD4(v18)) & 0x3FF ^ ((unsigned __int8)v19 << 26)) & 0x1C000000;
            *a2 = v14 ^ (v14 ^ ((unsigned __int16)v20 << 16)) & 0x3FF0000;
            goto LABEL_21;
          }
          v10 = i;
          if ( *((_WORD *)&v17 + 4 * i + 6) )
            break;
        }
        v11 = *(int **)(a1 + 64);
        if ( v11 )
        {
          v12 = *v11;
          if ( v12 == 1114202960 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
            {
              v15 = *((_WORD *)&v17 + 4 * v10 + 6);
              LOBYTE(v10) = 3;
              WPP_RECORDER_SF_D(
                *(_QWORD *)(*(_QWORD *)(a1 + 64) + 1248LL),
                v10,
                4,
                16,
                (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
                v15);
            }
          }
          else if ( v12 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            WPP_RECORDER_SF_DDD(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 144LL) + 1248LL),
              3u,
              4u,
              0x11u,
              (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
              *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) & 0x1F,
              (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) >> 5,
              *((unsigned __int16 *)&v17 + 4 * v10 + 6));
          }
        }
      }
LABEL_21:
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
