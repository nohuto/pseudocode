/*
 * XREFs of RegisterKernelLpiStates
 * Callers:
 *     RegisterKernelIdleStates
 * Callees:
 *     _guard_dispatch_icall
 *     DecodeAcpiIdleState
 */

__int64 __fastcall RegisterKernelLpiStates(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebp
  void *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rax
  void *v12; // rax
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // r15
  int v16; // eax
  int v17; // r9d
  int v18; // ecx
  int v19; // eax
  unsigned __int64 v21[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int8 v22; // [rsp+90h] [rbp+8h] BYREF
  char v23; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 544);
  v4 = 0;
  v23 = 0;
  v22 = 0;
  v21[0] = 0LL;
  if ( !v3 || !*(_DWORD *)(v3 + 16) )
  {
    return 3221225473LL;
  }
  *(_BYTE *)(a2 + 19) = 1;
  *(_QWORD *)(a2 + 40) = PepIdleAvailabilityCheck;
  *(_QWORD *)(a2 + 24) = PepIdlePreselect;
  *(_QWORD *)(a2 + 64) = LpiIdleExecute;
  if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
  {
    *(_QWORD *)(a2 + 48) = PepNotifyLpiPreExecute;
    v8 = PepNotifyLpiComplete;
  }
  else
  {
    v8 = AcpiCStateIdleComplete;
  }
  *(_QWORD *)(a2 + 72) = v8;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019318,
    0LL);
  v9 = *(_QWORD *)(a1 + 280);
  *(_BYTE *)(a1 + 1169) = 0;
  v10 = v9 & 0x2000007F000LL;
  v11 = AcpiCStateIsHalted;
  if ( v10 )
  {
    v11 = AcpiMwaitStateIsHalted;
  }
  *(_QWORD *)(a2 + 80) = v11;
  v12 = AcpiCStateIsHalted;
  if ( v10 )
  {
    v12 = AcpiWaitStateInitiateWake;
  }
  *(_QWORD *)(a2 + 88) = v12;
  *(_BYTE *)(a2 + 16) = 1;
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(v3 + 8);
  if ( *(_DWORD *)(v3 + 16) )
  {
    while ( 1 )
    {
      v13 = 88LL * v4;
      v14 = 80LL * v4;
      v15 = 32LL * v4;
      *(_DWORD *)(a2 + v15 + 108) = 10 * *(_DWORD *)(v3 + v14 + 28);
      v16 = *(_DWORD *)(v3 + v14 + 24);
      *(_DWORD *)(a2 + v15 + 104) |= 0x81u;
      *(_DWORD *)(a2 + v15 + 112) = 10 * v16;
      *(_OWORD *)(a2 + v15 + 120) = *(_OWORD *)(v3 + v14 + 88);
      v17 = DecodeAcpiIdleState(
              a1,
              (__int64 *)(v14 + v3 + 48),
              0xFFFFFFFF,
              *(unsigned int *)(v3 + v14 + 36),
              v21,
              (char *)&v22,
              &v23,
              v13 + a3 + 56);
      if ( v17 < 0 )
      {
        break;
      }
      v18 = (*(_DWORD *)(a2 + v15 + 104) & 0x7FFFFFFF | (v22 << 31)) ^ (*(_BYTE *)(a2 + v15 + 104) ^ (unsigned __int8)(2 * v23)) & 2 ^ (*(_BYTE *)(a2 + v15 + 104) ^ (*(_BYTE *)(a2 + v15 + 104) ^ (unsigned __int8)(2 * v23)) & 2 ^ (unsigned __int8)(4 * v23)) & 4;
      *(_DWORD *)(a2 + v15 + 104) = v18;
      *(_DWORD *)(a2 + v15 + 104) = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(*(unsigned __int8 *)(v13 + a3 + 138) << 9)) & 0x200;
      if ( *(_BYTE *)(v13 + a3 + 138) )
      {
        *(_QWORD *)(a3 + 40) = *(_QWORD *)(v13 + a3 + 96);
      }
      if ( byte_140019C32 )
      {
        v19 = v4 + 1;
        if ( v4 >= 3 )
        {
          v19 = 3;
        }
        *(_DWORD *)(v13 + a3 + 96) = v19;
LABEL_19:
        if ( byte_140019C32 )
        {
          goto LABEL_21;
        }
      }
      *(_QWORD *)(v13 + a3 + 112) = *(_QWORD *)(v3 + v14 + 52);
LABEL_21:
      if ( v17 < 0 || (*(_DWORD *)(v3 + v14 + 32) & 1) == 0 )
      {
        *(_DWORD *)(a2 + v15 + 104) |= 0x40000000u;
      }
      if ( ++v4 >= *(_DWORD *)(v3 + 16) )
      {
        goto LABEL_25;
      }
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
    goto LABEL_19;
  }
LABEL_25:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019318);
  return 0LL;
}
