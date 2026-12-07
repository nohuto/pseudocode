/*
 * XREFs of SmProcessCreateRequest
 * Callers:
 *     SmpDirtyStoreCreate
 *     SmSetStoreInformation
 * Callees:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStInitialize@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     KeGetIdealNodeNumberProcess
 *     memset_0
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 *     SmAllocEx
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmStoreDereference
 */

__int64 __fastcall SmProcessCreateRequest(struct _SM_PARTITION *a1, volatile void *a2, int a3, KPROCESSOR_MODE a4)
{
  __int64 v7; // rsi
  unsigned int LockNV; // r14d
  int TimeInit; // ebx
  unsigned __int16 IdealNodeNumberProcess; // ax
  unsigned int v11; // r8d
  PVOID v12; // rax
  _KPROCESS *v13; // rax
  signed __int32 v15[8]; // [rsp+0h] [rbp-138h] BYREF
  int v16; // [rsp+20h] [rbp-118h]
  int v17; // [rsp+24h] [rbp-114h]
  int v18; // [rsp+28h] [rbp-110h]
  _KPROCESS *Process; // [rsp+30h] [rbp-108h]
  volatile void *Address; // [rsp+40h] [rbp-F8h]
  int *v21; // [rsp+50h] [rbp-E8h] BYREF
  struct _SM_PARTITION *v22; // [rsp+58h] [rbp-E0h]
  _KPROCESS *v23; // [rsp+60h] [rbp-D8h]
  __int64 v24; // [rsp+68h] [rbp-D0h]
  int v25; // [rsp+70h] [rbp-C8h]
  char v26; // [rsp+74h] [rbp-C4h]
  _BYTE v27[11]; // [rsp+75h] [rbp-C3h] BYREF
  struct _SM_PARTITION *v28; // [rsp+80h] [rbp-B8h]
  unsigned int Destination; // [rsp+90h] [rbp-A8h] BYREF
  int v30; // [rsp+98h] [rbp-A0h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp-98h]
  unsigned int v32; // [rsp+A8h] [rbp-90h]

  Address = a2;
  v28 = a1;
  memset_0(&Destination, 0, 0x58uLL);
  v7 = 0LL;
  v16 = 0;
  LockNV = -1;
  v17 = -1;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a3 != 88 )
  {
    TimeInit = -1073741306;
    goto LABEL_37;
  }
  if ( a4 )
  {
    ProbeForWrite(Address, 0x58uLL, 8u);
    RtlCopyFromUser(&Destination, Address, 0x58uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Address, 0x58uLL);
  }
  v25 = 0;
  memset(v27, 0, 7);
  if ( (_BYTE)Destination != 6 || Destination >> 10 )
  {
    TimeInit = -1073741811;
  }
  else
  {
    if ( a4 && (Destination & 0x300) != 0 )
    {
      goto LABEL_17;
    }
    if ( (_BYTE)v30 )
    {
      goto LABEL_13;
    }
    if ( (v30 & 0x100) != 0 )
    {
      goto LABEL_13;
    }
    v21 = &v30;
    if ( (v30 & 0x20000) == 0 || (v30 & 0x300) != 0 )
    {
      goto LABEL_13;
    }
    if ( (v30 & 0x90000) != 0 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a4) )
    {
LABEL_17:
      TimeInit = -1073741790;
      goto LABEL_37;
    }
    if ( (v30 & 0x200FF) == 0x20000 && v31 > 0x20000 )
    {
LABEL_13:
      TimeInit = -1073741637;
      goto LABEL_37;
    }
    if ( (Destination & 0x200) != 0 )
    {
      v26 = BYTE6(Process[3].PerProcessorCycleTimes);
      IdealNodeNumberProcess = KeGetIdealNodeNumberProcess((__int64)Process);
      *(_DWORD *)&v27[3] = IdealNodeNumberProcess + 1;
      v11 = IdealNodeNumberProcess | 0x80000000;
    }
    else
    {
      v26 = -1;
      v11 = -1;
    }
    v12 = SmAllocEx(0xCA0uLL, 'tSms', v11);
    v7 = (__int64)v12;
    if ( v12 )
    {
      SMKM_STORE<SM_TRAITS>::SmStInitialize((__int64)v12);
      TimeInit = SmFirstTimeInit(a1, v31);
      if ( TimeInit >= 0 )
      {
        v22 = a1;
        v23 = (_KPROCESS *)*((_QWORD *)a1 + 285);
        v24 = *((_QWORD *)a1 + 284);
        *(_DWORD *)&v27[7] = *((_DWORD *)a1 + 564);
        TimeInit = SMKM_STORE<SM_TRAITS>::SmStStart(v7, (__int64 *)&v21);
        if ( TimeInit >= 0 )
        {
          v21 = &v30;
          v22 = *(struct _SM_PARTITION **)(v7 + 2632);
          v24 = v32;
          v13 = 0LL;
          if ( (Destination & 0x200) != 0 )
          {
            v13 = Process;
          }
          v23 = v13;
          Process = (_KPROCESS *)(v7 + 2464);
          TimeInit = SmKmStoreAdd((__int64)a1, v7, (__int64)&v21, (struct _KLOCK_ENTRIES *)(v7 + 2464));
          if ( TimeInit >= 0 )
          {
            LockNV = Process->Header.LockNV;
            v17 = Process->Header.LockNV;
            _InterlockedOr(v15, 0);
            *((_BYTE *)a1 + 2312) = 5;
            v7 = 0LL;
            v18 = 1;
            if ( a4 )
            {
              RtlWriteULongToUser((_DWORD *)Address + 20, LockNV);
            }
            else
            {
              *((_DWORD *)Address + 20) = LockNV;
            }
            if ( (Destination & 0x100) != 0 )
            {
              LockNV = -1;
            }
            TimeInit = 0;
            v16 = 0;
          }
        }
      }
    }
    else
    {
      TimeInit = -1073741670;
    }
  }
LABEL_37:
  if ( LockNV != -1 )
  {
    SmKmStoreDereference((__int64)a1, LockNV);
  }
  if ( v7 )
  {
    SMKM_STORE<SM_TRAITS>::SmStCleanup(v7);
    CmSiFreeMemory((PPRIVILEGE_SET)v7);
  }
  if ( v16 )
  {
    SmKmStoreDelete((__int64)a1, LockNV, a4);
  }
  return (unsigned int)TimeInit;
}
