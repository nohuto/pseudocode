/*
 * XREFs of InitAcpiCpc
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiEval_CPC
 *     CpcInitRegisterAddresses
 *     CpcRegisterIsSupportedEx
 *     Display_CPC
 *     EnableCpcResourcePriorityRegisters
 *     ExecutePccCommand
 *     GetCpcRegisterDefinitionTable
 *     ReadGenAddrMaybeHiddenEx
 *     StartPccCommand
 *     ValidateAcpiCPC
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WriteGenAddrMaybeHiddenEx
 */

__int64 __fastcall InitAcpiCpc(__int64 a1)
{
  __int64 v2; // rdx
  void (__fastcall *v3)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  int v4; // eax
  __int64 v5; // r8
  int inited; // ebx
  USHORT v7; // r9
  __int64 v8; // rsi
  USHORT v9; // r9
  unsigned int i; // ebp
  unsigned int *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // xmm1_8
  char v14; // bp
  unsigned __int8 *v15; // rcx
  unsigned __int8 *v16; // rdx
  int v17; // eax
  unsigned __int8 *v18; // rcx
  unsigned __int64 v19; // rax
  char v21[4]; // [rsp+28h] [rbp-20h]
  char v22[4]; // [rsp+28h] [rbp-20h]
  char v23; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+58h] [rbp+10h] BYREF
  __int64 v25; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  v25 = 0LL;
  v3 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v24 = 0;
  v3(WdfDriverGlobals, v2, 0LL);
  v4 = AcpiEval_CPC(a1, (_QWORD *)(a1 + 592));
  inited = v4;
  if ( v4 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 592);
    inited = ValidateAcpiCPC(v8, *(const wchar_t **)(a1 + 64), v5);
    if ( inited < 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x40000u);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_46;
      }
      v7 = 12;
      goto LABEL_7;
    }
    Display_CPC(v8);
    GetCpcRegisterDefinitionTable(v8, &v25, &v24);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019308,
      0LL);
    v23 = 0;
    inited = CpcInitRegisterAddresses(a1, v8, v25, v24, &v23);
    if ( inited >= 0 )
    {
      if ( *(_QWORD *)(v8 + 536) )
      {
        for ( i = 0; ; ++i )
        {
          v11 = *(unsigned int **)(v8 + 536);
          if ( i >= *v11 )
          {
            break;
          }
          inited = CpcInitRegisterAddresses(
                     a1,
                     (__int64)&v11[26 * i + 2],
                     (__int64)&CpcResourcePrioritiesRegisterTable,
                     4u,
                     &v23);
          if ( inited < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_45;
            }
            v9 = 14;
            goto LABEL_14;
          }
        }
      }
      if ( !CpcRegisterIsSupportedEx(v8 + 440) || *(_BYTE *)v12 == 126 && !*(_QWORD *)(v8 + 444) )
      {
        v13 = *(_QWORD *)(v8 + 48);
        *(_OWORD *)v12 = *(_OWORD *)(v8 + 32);
        *(_QWORD *)(v12 + 16) = v13;
      }
      v14 = v23;
      if ( v23 )
      {
        inited = StartPccCommand(*(_QWORD *)(a1 + 256));
        if ( inited < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_45;
          }
          v9 = 15;
          goto LABEL_14;
        }
      }
      if ( CpcRegisterIsSupportedEx(v8 + 344) )
      {
        WriteGenAddrMaybeHiddenEx(a1, v15, 1uLL);
      }
      v16 = *(unsigned __int8 **)(v8 + 536);
      if ( v16 )
      {
        EnableCpcResourcePriorityRegisters(a1, v16);
      }
      if ( !v14 )
      {
        goto LABEL_40;
      }
      v17 = ExecutePccCommand(*(_QWORD *)(a1 + 256), 0LL);
      inited = 0;
      if ( v17 != -1073741435 )
      {
        inited = v17;
      }
      if ( inited >= 0 )
      {
LABEL_40:
        *(_QWORD *)(a1 + 384) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v8 + 8));
        *(_QWORD *)(a1 + 392) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v8 + 32));
        *(_QWORD *)(a1 + 400) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v8 + 56));
        if ( CpcRegisterIsSupportedEx(v8 + 488) )
        {
          *(_QWORD *)(a1 + 416) = ReadGenAddrMaybeHiddenEx(a1, v18);
        }
        v19 = *(_QWORD *)(a1 + 392);
        if ( *(_QWORD *)(a1 + 400) > v19 )
        {
          *(_QWORD *)(a1 + 400) = v19;
        }
        *(_QWORD *)(a1 + 408) = ReadGenAddrMaybeHiddenEx(a1, (unsigned __int8 *)(v8 + 80));
        goto LABEL_45;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = 16;
        goto LABEL_14;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 13;
LABEL_14:
      *(_DWORD *)v22 = inited;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        v9,
        (LPGUID)&WPP_19d60becd19e386f6c46d8a56e03e1f2_Traceguids,
        *(_DWORD *)v22);
    }
LABEL_45:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019308);
    goto LABEL_46;
  }
  if ( v4 != -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_46;
    }
    v7 = 11;
LABEL_7:
    *(_DWORD *)v21 = inited;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      v7,
      (LPGUID)&WPP_19d60becd19e386f6c46d8a56e03e1f2_Traceguids,
      *(_DWORD *)v21);
    goto LABEL_46;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      (ULONG)2,
      0xAu,
      (LPGUID)&WPP_19d60becd19e386f6c46d8a56e03e1f2_Traceguids);
  }
LABEL_46:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)inited;
}
