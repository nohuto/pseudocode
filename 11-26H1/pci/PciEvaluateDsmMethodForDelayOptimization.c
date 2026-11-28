/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization @ 0x14008B0CC
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x14009D63C (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x14009D828 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x14009D8D0 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(__int64 a1, char a2, _DWORD *a3)
{
  int IsDsmFunctionSupported; // edi
  __int64 Pool2; // rax
  __int64 v8; // rdx
  void *v9; // r14
  int v11; // edx
  unsigned int i; // ecx
  int *v13; // rax
  int v14; // eax
  _BYTE v15[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v16; // [rsp+48h] [rbp-11h] BYREF
  __int128 v17; // [rsp+58h] [rbp-1h]
  __int128 v18; // [rsp+68h] [rbp+Fh]
  __int64 v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+80h] [rbp+27h]

  v15[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 9LL, 3LL, v15);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( v15[0] )
    {
      Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
      v9 = (void *)Pool2;
      if ( !Pool2 )
        return 3221225626LL;
      PciPrepareInputParametersForDsmMethod(Pool2, v8, 9LL, 3LL);
      v19 = 0LL;
      v20 = 0;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v9, 64LL, &v16, 60);
      if ( IsDsmFunctionSupported >= 0 )
      {
        for ( i = 0; i < 5; ++i )
        {
          if ( *((_WORD *)&v16 + 4 * i + 6) )
          {
            v13 = *(int **)(a1 + 64);
            if ( v13 )
            {
              v14 = *v13;
              if ( v14 == 1114202960 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  LOBYTE(v11) = 3;
                  WPP_RECORDER_SF_(
                    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 1248LL),
                    v11,
                    4,
                    21,
                    (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids);
                }
              }
              else if ( v14 == 1147757392
                     && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
              {
                WPP_RECORDER_SF_DD(
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 144LL) + 1248LL),
                  3u,
                  4u,
                  0x16u,
                  (__int64)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
                  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) & 0x1F,
                  (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL) >> 5);
              }
            }
            goto LABEL_31;
          }
        }
        if ( (unsigned int)v17 <= *a3 )
          *a3 = v17;
        if ( a2 || DWORD2(v17) <= a3[1] )
          a3[1] = DWORD2(v17);
        if ( (unsigned int)v18 <= a3[2] )
          a3[2] = v18;
        if ( DWORD2(v18) <= a3[3] )
          a3[3] = DWORD2(v18);
        if ( (unsigned int)v19 <= a3[4] )
          a3[4] = v19;
      }
LABEL_31:
      ExFreePoolWithTag(v9, 0x42696350u);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
