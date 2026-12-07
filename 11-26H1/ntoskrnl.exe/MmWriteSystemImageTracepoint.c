/*
 * XREFs of MmWriteSystemImageTracepoint
 * Callers:
 *     KiTpWriteBreakpoint
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDriverPatchState
 *     MiLockDriverPageRange
 *     MiLockLoadedDataTableEntry
 *     MiPrepareDriverPatchState
 *     MiUnlockDriverPages
 *     MiUnlockLoadedDataTableEntry
 *     RtlLookupFunctionEntry
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MmWriteSystemImageTracepoint(DWORD64 ControlPc, char a2, char a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rsi
  __int64 *v7; // r14
  __int64 *v8; // r13
  __int64 *v9; // rax
  int v10; // ebx
  char v11; // r12
  char *AnyMultiplexedVm; // rbx
  unsigned int v13; // r14d
  unsigned int BeginAddress; // edi
  PRUNTIME_FUNCTION v15; // rax
  unsigned int v17; // eax
  __int64 *v21; // [rsp+40h] [rbp-C0h]
  unsigned __int64 ImageBase; // [rsp+48h] [rbp-B8h] BYREF
  char *i; // [rsp+50h] [rbp-B0h]
  _RTL_BITMAP_EX v24[7]; // [rsp+60h] [rbp-A0h] BYREF
  char v25[8]; // [rsp+D0h] [rbp-30h] BYREF
  DWORD64 v26; // [rsp+D8h] [rbp-28h]
  unsigned int v27; // [rsp+E0h] [rbp-20h]
  unsigned int v28; // [rsp+E4h] [rbp-1Ch]
  char v29; // [rsp+E8h] [rbp-18h]

  v4 = ControlPc;
  memset_0(v24, 0, 0x68uLL);
  ImageBase = 0LL;
  if ( a4 )
  {
    v6 = a4;
    v7 = (__int64 *)a4;
    v8 = (__int64 *)a4;
  }
  else
  {
    v9 = MiLockLoadedDataTableEntry(v4, 1);
    v6 = (__int64)v9;
    if ( !v9 )
    {
      return (unsigned int)-1073741811;
    }
    v7 = v9;
    v8 = v9;
  }
  v11 = 0;
  v21 = v7;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  for ( i = AnyMultiplexedVm; ; AnyMultiplexedVm = i )
  {
    MiInitializeDriverPatchState(v6, (__int64)v24);
    v10 = MiPrepareDriverPatchState((__int64 *)v24, (__int64)AnyMultiplexedVm);
    if ( v10 < 0 )
    {
      break;
    }
    if ( v11 )
    {
      v13 = *((_DWORD *)v8 + 16);
      BeginAddress = 0;
    }
    else
    {
      if ( !a2 )
      {
        BeginAddress = v4 - *((_DWORD *)v7 + 12);
        v13 = 1;
        goto LABEL_20;
      }
      v15 = RtlLookupFunctionEntry(v4, &ImageBase, 0LL);
      if ( !v15 )
      {
        goto LABEL_14;
      }
      BeginAddress = v15->BeginAddress;
      v13 = v15->EndAddress - v15->BeginAddress;
    }
    if ( !v13 )
    {
      goto LABEL_14;
    }
LABEL_20:
    v17 = *((_DWORD *)v8 + 16);
    if ( BeginAddress >= v17 || v17 - BeginAddress < v13 )
    {
LABEL_14:
      v10 = -1073741811;
      break;
    }
    v10 = MiLockDriverPageRange((__int64)v24, BeginAddress >> 12, (v13 + BeginAddress - 1) >> 12, (2 * v11) | 1u, 0LL);
    if ( v10 < 0 )
    {
      break;
    }
    memset_0(v25, 0, 0x68uLL);
    v29 = a3;
    v26 = ControlPc;
    v27 = BeginAddress;
    v28 = v13;
    v10 = VslpEnterIumSecureMode(2u, 89, 0, (__int64)v25);
    if ( v10 != -1073741267 )
    {
      break;
    }
    if ( v11 )
    {
      v10 = -1073741637;
      break;
    }
    MiUnlockDriverPages(v24);
    v4 = ControlPc;
    v11 = 1;
    v7 = v21;
  }
  MiUnlockDriverPages(v24);
  if ( !a4 && v6 )
  {
    MiUnlockLoadedDataTableEntry(v6, 1);
  }
  return (unsigned int)v10;
}
