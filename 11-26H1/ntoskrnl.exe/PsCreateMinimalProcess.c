/*
 * XREFs of PsCreateMinimalProcess
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     CmpInitializeRegistryProcess
 *     PspCreatePartitionSystemProcess
 *     PspCreatePicoProcess
 *     PspCreateProcess
 *     PspCreateSecureSystemProcess
 *     VmCreateMemoryProcess
 * Callees:
 *     __security_check_cookie
 *     DbgkpSendApiMessage
 *     KeKvaShadowingActive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MmSynchronizeAddressPolicy
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsAssignProcessToJobObject
 *     PspAllocateProcess
 *     PspBuildCreateProcessContext
 *     PspCreateObjectHandle
 *     PspDeleteCpuAndMemoryPartitionContext
 *     PspDeleteCreateProcessContext
 *     PspGetCpuAndMemoryPartitionContext
 *     PspInsertProcess
 *     PspRundownSingleProcess
 *     PspSetMinimalProcessName
 *     PsReferencePrimaryTokenWithTag
 *     PsTerminateMinimalProcess
 *     PsTerminateProcess
 *     SeDeleteAccessState
 */

__int64 __fastcall PsCreateMinimalProcess(
        ULONG_PTR a1,
        const void **a2,
        __int64 a3,
        char a4,
        void *a5,
        int a6,
        char a7,
        __int64 a8,
        _EJOB *a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  unsigned int v12; // ebx
  __int64 v13; // rsi
  void *v15; // r12
  void *v16; // r14
  int v17; // r13d
  int ProcessContext; // esi
  int v19; // r14d
  int CpuAndMemoryPartitionContext; // eax
  void *v21; // rcx
  _BYTE *v22; // rdi
  char v23; // al
  PVOID v24; // rbx
  int ObjectHandle; // eax
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  __int16 v28; // [rsp+88h] [rbp-78h] BYREF
  void *v29; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  ULONG_PTR v32; // [rsp+A0h] [rbp-60h]
  void *v33; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v34; // [rsp+B0h] [rbp-50h]
  _EJOB *v35; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  const void **v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  _QWORD *v39; // [rsp+D8h] [rbp-28h]
  _DWORD v40[24]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v41[176]; // [rsp+140h] [rbp+40h] BYREF
  struct _ACCESS_STATE AccessState; // [rsp+1F0h] [rbp+F0h] BYREF
  int v43; // [rsp+370h] [rbp+270h]
  __int64 v44; // [rsp+378h] [rbp+278h]
  __int128 Source; // [rsp+380h] [rbp+280h] BYREF
  __int128 v46; // [rsp+390h] [rbp+290h]
  __int64 v47; // [rsp+3A0h] [rbp+2A0h]
  _OWORD v48[3]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _BYTE v49[616]; // [rsp+3D8h] [rbp+2D8h] BYREF

  v12 = (unsigned int)a5;
  v13 = a1;
  v36 = a10;
  v39 = a12;
  v38 = a3;
  v37 = a2;
  v32 = a1;
  v28 = 0;
  v47 = 0LL;
  v34 = a5;
  v35 = a9;
  Source = 0LL;
  v46 = 0LL;
  memset(v48, 0, sizeof(v48));
  memset_0(&AccessState, 0, 0x190uLL);
  v15 = 0LL;
  v16 = 0LL;
  v33 = 0LL;
  v29 = 0LL;
  Object = 0LL;
  memset_0(v49, 0, sizeof(v49));
  if ( a5 )
  {
    v12 = 1;
    v31 = 7;
    v17 = 5;
    v30 = 3;
  }
  else
  {
    v34 = (PVOID)PsReferencePrimaryTokenWithTag(v13, 0x746C6644u);
    v17 = 4;
    v31 = 6;
    v30 = 2;
  }
  if ( a11 )
  {
    *((_QWORD *)&v46 + 1) = a11;
    *((_QWORD *)&Source + 1) = 131085LL;
    *(_QWORD *)&v46 = 2LL;
    v47 = 0LL;
    *(_QWORD *)&Source = 40LL;
    ProcessContext = PspBuildCreateProcessContext((char *)&Source, 0, 0, (__int64)v49);
    if ( ProcessContext < 0 )
    {
      goto LABEL_13;
    }
    v13 = v32;
  }
  v19 = a6 | 0x800;
  CpuAndMemoryPartitionContext = PspGetCpuAndMemoryPartitionContext(
                                   v13,
                                   a6 | 0x800u,
                                   (__int64)&v35,
                                   a9 != 0LL,
                                   &v33,
                                   &v29);
  v15 = v33;
  ProcessContext = CpuAndMemoryPartitionContext;
  if ( CpuAndMemoryPartitionContext < 0 )
  {
    goto LABEL_12;
  }
  v21 = (void *)v36;
  if ( v33 )
  {
    v21 = v33;
  }
  ProcessContext = PspAllocateProcess(
                     v32,
                     0,
                     0LL,
                     a4,
                     0,
                     0,
                     0LL,
                     v34,
                     v19,
                     a7,
                     v49,
                     v12,
                     v21,
                     (__int64)v29,
                     &v28,
                     &Object);
  if ( ProcessContext < 0 )
  {
    Object = 0LL;
LABEL_12:
    v16 = v29;
    goto LABEL_13;
  }
  if ( a8 )
  {
    *((_QWORD *)Object + 200) = a8;
  }
  v22 = Object;
  if ( (*((_DWORD *)Object + 383) & 1) != 0 && !*((_QWORD *)Object + 200) && (unsigned int)KeKvaShadowingActive() )
  {
    v22[352] = 1;
    if ( !_interlockedbittestandset((volatile signed __int32 *)Object + 383, 0xEu) )
    {
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v48);
      MmSynchronizeAddressPolicy((struct _KPROCESS *)Object);
      KiUnstackDetachProcess((__int64)v48, 0);
    }
    v22 = Object;
  }
  if ( v37 )
  {
    PspSetMinimalProcessName((__int64)v22, v37);
    v22 = Object;
  }
  memset_0(&AccessState, 0, 0x190uLL);
  v23 = 1;
  if ( (_BYTE)v28 )
  {
    v23 = 3;
  }
  ProcessContext = PspInsertProcess(v22, v32, 0x2000000, v19, 0LL, v23, (unsigned __int16 *)v38, &AccessState);
  if ( ProcessContext < 0 )
  {
    PspRundownSingleProcess((PRKPROCESS)Object, 0);
    goto LABEL_12;
  }
  if ( a9 )
  {
    ProcessContext = PsAssignProcessToJobObject(a9, (PEPROCESS)Object, 0LL);
    if ( ProcessContext < 0 )
    {
      v12 = v17;
      goto LABEL_12;
    }
  }
  v24 = Object;
  memset_0(v41, 0, sizeof(v41));
  _InterlockedOr((volatile signed __int32 *)v24 + 125, 0x400001u);
  if ( *((_QWORD *)v24 + 97) )
  {
    memset_0(v40, 0, sizeof(v40));
    v40[0] = 6291512;
    v40[1] = 8;
    v40[10] = 2;
    DbgkpSendApiMessage((_KPROCESS *)v24, 0, (__int64)v40);
  }
  v43 |= 0x200u;
  ObjectHandle = PspCreateObjectHandle(Object, (__int64)&AccessState, (struct _OBJECT_TYPE *)PsProcessType);
  v16 = v29;
  ProcessContext = ObjectHandle;
  if ( ObjectHandle < 0 )
  {
    v12 = v31;
  }
  else
  {
    v12 = v30;
    *v39 = v44;
  }
LABEL_13:
  if ( (v12 & 2) != 0 )
  {
    SeDeleteAccessState((__int64)&AccessState);
  }
  if ( Object )
  {
    if ( v12 >= 4 )
    {
      if ( *((_QWORD *)Object + 200) )
      {
        PsTerminateProcess((_KPROCESS *)Object, ProcessContext);
      }
      else
      {
        PsTerminateMinimalProcess((PRKPROCESS)Object, ProcessContext);
      }
    }
    ObfDereferenceObjectWithTag(Object, 'rCsP');
  }
  PspDeleteCpuAndMemoryPartitionContext(v15, v16);
  PspDeleteCreateProcessContext((__int64)v49);
  if ( (v12 & 1) == 0 )
  {
    ObfDereferenceObject(v34);
  }
  return (unsigned int)ProcessContext;
}
