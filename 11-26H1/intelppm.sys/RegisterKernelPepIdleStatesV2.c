/*
 * XREFs of RegisterKernelPepIdleStatesV2
 * Callers:
 *     RegisterKernelIdleStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DecodeAcpi2CState
 *     HviIsAnyHypervisorPresent
 */

__int64 __fastcall RegisterKernelPepIdleStatesV2(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // r15
  unsigned int v7; // edi
  bool v8; // zf
  unsigned int (__fastcall *v9)(__int64, __int64); // rax
  bool IsAnyHypervisorPresent; // al
  void *v11; // rcx
  __int64 v12; // rcx
  void *v13; // rax
  void *v14; // rax
  unsigned int v15; // r9d
  unsigned __int8 v16; // r10
  __int64 v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // r12
  unsigned int v20; // r8d
  __int128 *v21; // r15
  int v22; // r8d
  __int64 v23; // r9
  __int128 *v24; // rdx
  unsigned int *v25; // rcx
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  int v31; // ecx
  int v32; // ecx
  unsigned int v33; // ebx
  char v35[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-4Ch]
  unsigned int v37; // [rsp+38h] [rbp-48h]
  unsigned int *v38; // [rsp+40h] [rbp-40h]
  _DWORD *v39; // [rsp+48h] [rbp-38h]
  unsigned __int64 v40; // [rsp+50h] [rbp-30h] BYREF
  __int128 v41; // [rsp+58h] [rbp-28h] BYREF
  int v42; // [rsp+68h] [rbp-18h]

  v3 = *(unsigned int **)(a1 + 1144);
  v42 = 0;
  v39 = *(_DWORD **)(a1 + 528);
  v41 = 0LL;
  v35[0] = 0;
  v40 = 0LL;
  v7 = *v3;
  *(_WORD *)(a2 + 18) = 257;
  v8 = (*(_DWORD *)(a1 + 280) & 0x7F277) == 0LL;
  v38 = v3;
  v9 = AcpiCStatePreselect;
  v37 = v7;
  if ( v8 )
  {
    v9 = PepIdlePreselect;
  }
  *(_QWORD *)(a2 + 24) = v9;
  IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
  v11 = PepIdleVmTest;
  if ( !IsAnyHypervisorPresent )
  {
    v11 = PepIdleTest;
  }
  *(_QWORD *)(a2 + 32) = v11;
  *(_QWORD *)(a2 + 40) = PepIdleAvailabilityCheck;
  *(_QWORD *)(a2 + 48) = PepIdlePreExecuteV2;
  *(_QWORD *)(a2 + 64) = PepIdleExecute;
  *(_QWORD *)(a2 + 72) = PepIdleCompleteV2;
  v12 = *(_QWORD *)(a1 + 280) & 0x2000007F000LL;
  v13 = PepIsHalted;
  if ( v12 )
  {
    v13 = AcpiMwaitStateIsHalted;
  }
  *(_QWORD *)(a2 + 80) = v13;
  v14 = PepInitiateWake;
  if ( v12 )
  {
    v14 = AcpiWaitStateInitiateWake;
  }
  *(_QWORD *)(a2 + 88) = v14;
  *(_BYTE *)(a2 + 16) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_140019318,
    0LL);
  *(_BYTE *)(a1 + 1169) = 0;
  v41 = 0LL;
  LOBYTE(v41) = 127;
  v15 = 0;
  BYTE12(v41) = 1;
  HIWORD(v41) = 0;
  v42 = 0;
  while ( 1 )
  {
    v36 = v15;
    if ( v15 >= v7 )
    {
      break;
    }
    v16 = 0;
    v17 = 32LL * v15;
    v18 = 88LL * v15;
    *(_OWORD *)(a2 + v17 + 120) = *(_OWORD *)(*(_QWORD *)(a1 + 1152) + 16LL * v15);
    v35[0] = 0;
    v19 = 3LL * v15;
    v20 = v3[3 * v15 + 1];
    if ( (v20 & 0x78) != 0 )
    {
      if ( !v39 || !*v39 )
      {
        goto LABEL_32;
      }
      v21 = &v41;
      v22 = (v20 >> 3) & 0xF;
      v23 = 0LL;
      do
      {
        v24 = (__int128 *)&v39[5 * v23 + 1];
        if ( LOBYTE(v39[5 * v23 + 4]) != v22 )
        {
          v24 = v21;
        }
        v23 = (unsigned int)(v23 + 1);
        v21 = v24;
      }
      while ( (unsigned int)v23 < *v39 );
      if ( v24 != &v41 )
      {
        *(_QWORD *)(a3 + v18 + 56) = v24;
      }
      if ( (int)DecodeAcpi2CState(a1, (__int64)v24, &v40, v35, v18 + a3 + 56) < 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
LABEL_32:
        v33 = -1073741823;
        goto LABEL_34;
      }
      v25 = v38;
      if ( !*(_QWORD *)(a3 + v18 + 56) && (v38[v19 + 1] & 0x78) > 8 )
      {
        *(_DWORD *)(a2 + v17 + 104) |= 0x40000000u;
        *(_QWORD *)(a3 + v18 + 72) = 0LL;
        *(_QWORD *)(a3 + v18 + 80) = 0LL;
      }
      v26 = v25[v19 + 2];
      if ( v26 == -1 )
      {
        v26 = 10 * *((unsigned __int16 *)v21 + 7);
      }
      v16 = v35[0];
      v3 = v38;
      v15 = v36;
    }
    else
    {
      v26 = v3[3 * v15 + 2];
    }
    *(_DWORD *)(a2 + v17 + 108) = v26;
    *(_BYTE *)(a3 + v18 + 137) = (v3[v19 + 1] & 0x200) != 0;
    v27 = *(_DWORD *)(a2 + v17 + 104) ^ (v3[v19 + 1] ^ *(_DWORD *)(a2 + v17 + 104)) & 0x78;
    *(_DWORD *)(a2 + v17 + 104) = v27;
    *(_DWORD *)(a2 + v17 + 112) = v3[v19 + 3];
    v28 = v27 ^ (v3[v19 + 1] ^ v27) & 0x80;
    *(_DWORD *)(a2 + v17 + 104) = v28;
    v29 = v28 ^ (v3[v19 + 1] ^ v28) & 0x100;
    *(_DWORD *)(a2 + v17 + 104) = v29;
    v30 = v29 ^ (v3[v19 + 1] ^ v29) & 1;
    *(_DWORD *)(a2 + v17 + 104) = v30;
    v31 = v30 ^ (v3[v19 + 1] ^ v30) & 2;
    *(_DWORD *)(a2 + v17 + 104) = v31;
    v32 = (v31 ^ (v3[v19 + 1] ^ v31) & 4) & 0x7FFFFFFF | (v16 << 31);
    *(_DWORD *)(a2 + v17 + 104) = v32;
    *(_DWORD *)(a2 + v17 + 104) = v32 ^ ((unsigned __int16)v32 ^ (unsigned __int16)(*(unsigned __int8 *)(a3 + v18 + 138) << 9)) & 0x200;
    if ( *(_BYTE *)(a3 + v18 + 138) )
    {
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + v18 + 96);
    }
    v7 = v37;
    ++v15;
  }
  v33 = 0;
LABEL_34:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019318);
  return v33;
}
