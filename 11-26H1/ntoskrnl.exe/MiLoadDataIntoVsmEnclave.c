/*
 * XREFs of MiLoadDataIntoVsmEnclave
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCommitExistingVad
 *     MiComputePageCommitment
 *     MiDecommitRegion
 *     MiMakeProtectionMask
 *     MiModeCopyExceptionFilterEx
 *     MiProbeAndLockPages
 *     MmGetCurrentProcessorColor
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     ProbeForRead
 *     PsLoadVsmEnclaveData
 */

__int64 __fastcall MiLoadDataIntoVsmEnclave(
        ULONG_PTR a1,
        __int64 a2,
        char a3,
        unsigned __int64 a4,
        int a5,
        unsigned int *a6,
        unsigned __int64 Base,
        __int64 a8,
        unsigned int a9,
        _QWORD *a10)
{
  _QWORD *v12; // r12
  __int64 result; // rax
  unsigned int ProtectionMask; // eax
  __int64 v15; // r9
  int VsmEnclaveData; // edi
  __int64 v17; // rsi
  __int64 v18; // rcx
  int CurrentProcessorColor; // eax
  __int64 v20; // rdx
  _WORD *PoolMm; // rax
  __int64 v22; // r12
  __int64 v23; // r14
  char v24; // al
  _WORD v25[2]; // [rsp+50h] [rbp-D8h] BYREF
  int v26; // [rsp+54h] [rbp-D4h] BYREF
  __int64 v27; // [rsp+58h] [rbp-D0h]
  __int128 v28; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD *v29; // [rsp+70h] [rbp-B8h]
  unsigned int *v30; // [rsp+78h] [rbp-B0h]
  ULONG_PTR BugCheckParameter1; // [rsp+80h] [rbp-A8h]
  _WORD *v32; // [rsp+88h] [rbp-A0h]
  __int64 v33; // [rsp+98h] [rbp-90h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-88h]
  __int64 v35; // [rsp+A8h] [rbp-80h]
  _BYTE v36[48]; // [rsp+B0h] [rbp-78h] BYREF

  v27 = a2;
  BugCheckParameter1 = a1;
  v30 = a6;
  *(_QWORD *)&v28 = a6;
  v33 = a2;
  v34 = a4;
  v12 = a10;
  v29 = a10;
  v25[0] = 0;
  v26 = 0;
  memset(v36, 0, sizeof(v36));
  *a10 = 0LL;
  if ( a8 != 4096 )
  {
    return 3221225714LL;
  }
  if ( a5 != 4 )
  {
    return 3221225476LL;
  }
  if ( *a6 != 1 && *a6 != 2 )
  {
    if ( *a6 == 3 )
    {
      goto LABEL_11;
    }
    if ( *a6 != 4 )
    {
      if ( *a6 != 5 )
      {
        return 3221225485LL;
      }
LABEL_11:
      if ( Base )
      {
        return 3221225713LL;
      }
      goto LABEL_15;
    }
  }
  if ( !Base )
  {
    return 3221225477LL;
  }
LABEL_15:
  ProtectionMask = MiMakeProtectionMask(a9 & 0x5FFFFFFF);
  if ( (ProtectionMask & 7) == 0 || ProtectionMask > 7 || (ProtectionMask & 5) == 5 )
  {
    return 3221225541LL;
  }
  if ( (ProtectionMask & 2) != 0
    && ((__int64)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink & 0x100) != 0
    && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x40000) == 0 )
  {
    return 3221227012LL;
  }
  v35 = v15 + 4095;
  if ( MiComputePageCommitment(a4, v15 + 4095, a2, 0LL, 0LL) )
  {
    return 3221225505LL;
  }
  v26 = 0;
  result = MiCommitExistingVad(a2, a4, 4096LL, a9, 0LL, 0, 0, 0LL, (__int64)&v26, v25);
  VsmEnclaveData = result;
  if ( (int)result >= 0 )
  {
    v17 = 0LL;
    if ( Base )
    {
      MmSizeOfMdl((PVOID)Base, 0x1000uLL);
      CurrentProcessorColor = MmGetCurrentProcessorColor(v18);
      PoolMm = ExAllocatePoolMm(64LL, v20, 1818520909LL, CurrentProcessorColor | 0x80000000);
      v22 = (__int64)PoolMm;
      v17 = (__int64)PoolMm;
      v32 = PoolMm;
      if ( !PoolMm )
      {
        VsmEnclaveData = -1073741670;
        v23 = v27;
        goto LABEL_37;
      }
      *(_QWORD *)PoolMm = 0LL;
      PoolMm[4] = 8 * ((unsigned __int16)((Base & 0xFFF | 0x1000) + 4095) >> 12) + 48;
      PoolMm[5] = 0;
      *((_QWORD *)PoolMm + 4) = Base & 0xFFFFFFFFFFFFF000uLL;
      *((_DWORD *)PoolMm + 11) = Base & 0xFFF;
      *((_DWORD *)PoolMm + 10) = 4096;
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v36);
      v24 = a3;
      if ( a3 == 1 )
      {
        ProbeForRead((volatile void *)Base, 0x1000uLL, 1u);
        v23 = v27;
        v24 = 1;
      }
      else
      {
        v23 = v27;
      }
      if ( VsmEnclaveData >= 0 )
      {
        v28 = v24 & 1;
        VsmEnclaveData = MiProbeAndLockPages(v22, &v28);
      }
      KiUnstackDetachProcess((__int64)v36, 0);
      if ( VsmEnclaveData < 0 )
      {
        goto LABEL_37;
      }
      v12 = v29;
    }
    else
    {
      v23 = v27;
    }
    VsmEnclaveData = PsLoadVsmEnclaveData(*(_QWORD *)(v23 + 80), a4, *v30, a9, v17);
    if ( VsmEnclaveData >= 0 )
    {
      *v12 = 4096LL;
LABEL_38:
      if ( v17 )
      {
        if ( (*(_BYTE *)(v17 + 10) & 2) != 0 )
        {
          MmUnlockPages((PMDL)v17);
        }
        ExFreePoolWithTag((PVOID)v17, 0);
      }
      return (unsigned int)VsmEnclaveData;
    }
LABEL_37:
    MiDecommitRegion(v23, a4, v35);
    goto LABEL_38;
  }
  return result;
}
