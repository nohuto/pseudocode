/*
 * XREFs of CmpLinkHiveToMaster
 * Callers:
 *     CmInitSystem1
 *     CmpFinishSystemHivesLoad
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpEtwDumpKcb
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeKcbCache
 *     CmpInitializeParseContext
 *     CmpLockRegistry
 *     CmpLogHiveLinkEvent
 *     CmpRecordUnloadEventForHive
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRemoveHiveFromNamespace
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     KeResetEvent
 *     memset_0
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 *     RtlUnicodeStringCopy
 *     SetFailureLocation
 *     ZwClose
 */

__int64 __fastcall CmpLinkHiveToMaster(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        char a6,
        PRKEVENT Event,
        __int64 a8,
        void *a9,
        __int64 a10,
        char a11,
        _OWORD *a12)
{
  unsigned __int16 *v13; // r12
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  POBJECT_TYPE *v19; // rbx
  _EJOB *CurrentSilo; // rax
  int v21; // eax
  __int64 *v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // r8
  UNICODE_STRING *v25; // r14
  PVOID Pool2; // rax
  _QWORD *v27; // rbx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  char v33; // [rsp+40h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h]
  __int64 v38; // [rsp+68h] [rbp-98h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  __int128 v40; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v41[48]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v42[10]; // [rsp+C0h] [rbp-40h] BYREF
  int v43; // [rsp+E8h] [rbp-18h]
  __int64 v44; // [rsp+F0h] [rbp-10h]
  PVOID v45; // [rsp+110h] [rbp+10h]
  __int128 v46; // [rsp+240h] [rbp+140h]
  __int128 v47; // [rsp+250h] [rbp+150h]
  __int128 v48; // [rsp+260h] [rbp+160h]
  __int128 v49; // [rsp+270h] [rbp+170h]
  __int128 v50; // [rsp+280h] [rbp+180h]
  _KAPC_STATE ApcState; // [rsp+290h] [rbp+190h] BYREF

  v13 = a1;
  v38 = a8;
  Object = a9;
  v39 = a10;
  v37 = a2;
  memset(v41, 0, 44);
  memset_0(v42, 0, 0x1D0uLL);
  Handle = 0LL;
  v33 = 0;
  v40 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeParseContext((__int64)v42);
  CmpInitializeDelayDerefContext(&v40);
  v15 = *(_DWORD *)(a3 + 160);
  if ( (v15 & 0x20) == 0 )
  {
    v33 = 1;
    *(_DWORD *)(a3 + 160) = v15 | 0x20;
    *(_QWORD *)(a3 + 4176) = KeGetCurrentThread();
  }
  v16 = CmpInitializeKcbCache(a3, a5);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v18 = 67;
    v44 = a3;
    if ( a6 )
    {
      v18 = 2115;
    }
    v42[0] = v18;
    if ( a4 )
    {
      v43 = -1;
    }
    else
    {
      v43 = *(_DWORD *)(*(_QWORD *)(a3 + 64) + 36LL);
    }
    v19 = CmKeyObjectType;
    v45 = Object;
    *(_QWORD *)&v41[8] = v37;
    *(_QWORD *)&v41[16] = a1;
    *(_OWORD *)&v41[32] = (unsigned __int64)v38;
    *(_DWORD *)v41 = 48;
    *(_DWORD *)&v41[24] = 576;
    CurrentSilo = PsGetCurrentSilo();
    v21 = ObOpenObjectByNameEx(v41, (__int64)v19, 0, 0LL, 131103, (__int64)v42, CurrentSilo, &Handle);
    v17 = v21;
    if ( v21 < 0 )
    {
      SetFailureLocation((__int64)a12, 0, 30, v21, 32);
      v28 = v47;
      a12[22] = v46;
      v29 = v48;
      a12[23] = v28;
      v30 = v49;
      a12[24] = v29;
      v31 = v50;
      a12[25] = v30;
      a12[26] = v31;
LABEL_34:
      v13 = a1;
      goto LABEL_35;
    }
    Object = 0LL;
    ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
    v22 = (__int64 *)Object;
    ZwClose(Handle);
    CmpAttachToRegistryProcess(&ApcState);
    if ( !a11 )
    {
      CmpLockRegistry();
    }
    v25 = (UNICODE_STRING *)CmpConstructName(v22[1], v23, v24);
    if ( !a11 )
    {
      CmpUnlockRegistry();
    }
    if ( v25 && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v25->Length, 'phMC'), (*(_QWORD *)(a3 + 1872) = Pool2) != 0LL) )
    {
      *(_WORD *)(a3 + 1864) = 0;
      *(_WORD *)(a3 + 1866) = v25->Length;
      RtlUnicodeStringCopy((PUNICODE_STRING)(a3 + 1864), v25);
      *(_BYTE *)(a3 + 141) = 0;
      *(_DWORD *)(a3 + 1676) = _InterlockedIncrement(&CmHiveIdentity);
      if ( !a11 )
      {
        CmpLockRegistry();
      }
      if ( a6 )
      {
        CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v22[1]);
        *(_QWORD *)(a3 + 2944) = v22[1];
        if ( Event )
        {
          KeResetEvent(Event);
          CmpRecordUnloadEventForHive(a3, Event);
        }
      }
      if ( CmpTraceRoutine )
      {
        CmpEtwDumpKcb(v22[1], 0x21u);
      }
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      if ( !a11 )
      {
        CmpUnlockRegistry();
      }
      v27 = (_QWORD *)v39;
      if ( v39 )
      {
        CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v22[1]);
        *v27 = v22[1];
      }
      ObfDereferenceObject(v22);
      if ( a6 )
      {
        *(_BYTE *)(a3 + 2952) = 1;
      }
      v17 = 0;
      v22 = 0LL;
    }
    else
    {
      v17 = -1073741670;
      if ( !a11 )
      {
        CmpLockRegistry();
      }
      CmpRemoveHiveFromNamespace(a3, v22[1], (__int64)&v40);
      CmpDrainDelayDerefContext(&v40, 0);
      if ( !a11 )
      {
        CmpUnlockRegistry();
      }
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      if ( !v25 )
      {
        goto LABEL_32;
      }
    }
    CmpFreeTransientPoolWithTag(v25, 0x624E4D43u);
LABEL_32:
    if ( v22 )
    {
      ObfDereferenceObject(v22);
    }
    goto LABEL_34;
  }
  SetFailureLocation((__int64)a12, 0, 30, v16, 16);
LABEL_35:
  if ( v33 )
  {
    *(_DWORD *)(a3 + 160) &= ~0x20u;
    *(_QWORD *)(a3 + 4176) = 0LL;
  }
  if ( v17 >= 0 && (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    CmpLogHiveLinkEvent(a3, v13);
  }
  CmpCleanupParseContext((__int64)v42, a11);
  return (unsigned int)v17;
}
