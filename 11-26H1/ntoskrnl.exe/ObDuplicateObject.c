/*
 * XREFs of ObDuplicateObject
 * Callers:
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     DbgkpOpenHandles
 *     IoConvertFileHandleToKernelHandle
 *     MiInitializePartitionSpecialPurposeMemory
 *     NtDuplicateObject
 *     PspCopyAndFixupParameters
 *     PspPropagateHandle
 * Callees:
 *     __security_check_cookie
 *     EtwTraceDuplicateHandle
 *     ExCreateHandleEx
 *     ExfReleaseRundownProtection
 *     ExReleaseRundownProtection_0
 *     Feature_3357699384__private_IsEnabledDeviceUsageNoInline
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     NtClose
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_AUDIT_INFO
 *     ObpDecrementHandleCount2
 *     ObpFilterOperation
 *     ObpGrantAccess
 *     ObpIncrementHandleCountEx
 *     ObpPostInterceptHandleDuplicate
 *     ObpPreInterceptHandleDuplicate
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceProcessHandleTable
 *     SeAuditHandleCreation
 *     SeAuditHandleDuplication
 *     SeAuditingWithTokenForSubcategory
 *     SeCreateAccessState
 *     SeDeleteAccessState
 */

__int64 __fastcall ObDuplicateObject(
        __int64 BugCheckParameter1,
        void *a2,
        PEPROCESS a3,
        unsigned __int64 *a4,
        int a5,
        int a6,
        char a7,
        char a8)
{
  int v12; // edi
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  int v15; // r15d
  int v16; // r8d
  unsigned int v17; // ebx
  unsigned int *v19; // rax
  _QWORD *v20; // r13
  unsigned int v21; // ecx
  int v22; // r15d
  __int64 v23; // r12
  __int64 *v24; // rdi
  int v25; // ebx
  unsigned __int64 v26; // rtt
  unsigned __int64 v27; // rtt
  unsigned __int64 v28; // rtt
  unsigned __int64 v29; // rtt
  __int64 v30; // rdx
  unsigned __int64 v31; // r12
  __int16 **v32; // rax
  __int16 *v33; // r8
  void *v34; // rdx
  unsigned __int64 v35; // r15
  unsigned __int64 v36; // rtt
  unsigned __int64 v37; // rtt
  char v38; // [rsp+40h] [rbp-C0h]
  char v39; // [rsp+41h] [rbp-BFh]
  int v40; // [rsp+44h] [rbp-BCh] BYREF
  int v41; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h]
  __int128 v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h]
  unsigned int *v49; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v50; // [rsp+98h] [rbp-68h]
  __int64 v51; // [rsp+A0h] [rbp-60h]
  _OWORD v52[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v53; // [rsp+E0h] [rbp-20h] BYREF
  char v54; // [rsp+EAh] [rbp-16h] BYREF
  char v55; // [rsp+100h] [rbp+0h] BYREF
  char v56; // [rsp+110h] [rbp+10h] BYREF
  char v57; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v58[28]; // [rsp+180h] [rbp+80h] BYREF

  Handle = a2;
  v50 = a4;
  v41 = a6;
  memset(v52, 0, sizeof(v52));
  memset_0(v58, 0, sizeof(v58));
  v43 = 0LL;
  memset_0(&v53, 0, 0xA0uLL);
  v44 = 0LL;
  Object = 0LL;
  v46 = 0LL;
  v40 = 0;
  if ( (a6 & 0x200) != 0 && !a8 )
  {
    a3 = PsInitialSystemProcess;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v12 = a5;
  if ( (a7 & 2) == 0 && (a5 & 0xCE00000) != 0 )
  {
    return 3221225506LL;
  }
  v13 = *(_QWORD *)(BugCheckParameter1 + 368) & 1LL;
  if ( !a3 )
  {
    if ( !v13 )
    {
      goto LABEL_13;
    }
    return 3221225506LL;
  }
  if ( (v13 || (a3->SecureState.EntireField & 1) != 0)
    && ((_KPROCESS *)BugCheckParameter1 != KeGetCurrentThread()->ApcState.Process
     || a3 != KeGetCurrentThread()->ApcState.Process) )
  {
    return 3221225506LL;
  }
LABEL_13:
  v14 = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)BugCheckParameter1);
  if ( !v14 )
  {
    return 3221225738LL;
  }
  v15 = ObpReferenceProcessObjectByHandle(
          (unsigned __int64)a2,
          (struct _KTHREAD *)BugCheckParameter1,
          v14,
          a8,
          0x6E48624Fu,
          (struct _KTHREAD **)&Object,
          &v43,
          &v44);
  if ( v15 < 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    return (unsigned int)v15;
  }
  v16 = v44;
  v17 = v43;
  if ( (v43 & 4) == 0 )
  {
    v16 = 0;
  }
  LODWORD(v44) = v16;
  if ( !a3 )
  {
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v52);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64)v52, 0);
    }
    else
    {
      v15 = -1073741811;
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    ObfDereferenceObjectWithTag(Object, 'nHbO');
    return (unsigned int)v15;
  }
  v19 = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)a3);
  v49 = v19;
  if ( !v19 )
  {
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v52);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64)v52, 0);
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    ObfDereferenceObjectWithTag(Object, 'nHbO');
    return 3221225738LL;
  }
  v38 = v19 == (unsigned int *)ObpKernelHandleTable;
  v20 = Object;
  if ( (a7 & 2) != 0 )
  {
    v12 = HIDWORD(v43);
  }
  v21 = v41 & 0xFFFFFDFF | v17 & 0xC;
  if ( (a7 & 4) != 0 )
  {
    v21 = v17;
  }
  v22 = v21 | 8;
  if ( (a7 & 8) == 0 )
  {
    v22 = v21;
  }
  v23 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
  v51 = v23;
  if ( (v12 & 0xF0000000) != 0 )
  {
    if ( v12 < 0 )
    {
      v12 |= *(_DWORD *)(v23 + 76);
    }
    if ( (v12 & 0x40000000) != 0 )
    {
      v12 |= *(_DWORD *)(v23 + 80);
    }
    if ( (v12 & 0x20000000) != 0 )
    {
      v12 |= *(_DWORD *)(v23 + 84);
    }
    if ( (v12 & 0x10000000) != 0 )
    {
      v12 |= *(_DWORD *)(v23 + 88);
    }
    v12 &= 0xFFFFFFFu;
  }
  v39 = 0;
  v40 = v12 & (*(_DWORD *)(v23 + 92) | 0x1000000);
  if ( (~HIDWORD(v43) & v40) == 0 )
  {
    v24 = 0LL;
    v43 = 10LL;
    Object = (PVOID)72;
    v47 = 32LL;
    v48 = 48LL;
LABEL_54:
    v25 = ObpIncrementHandleCountEx(2u, (__int64)&v40, a3, (__int64)v20, a8, v22, 0LL);
    goto LABEL_55;
  }
  if ( (v17 & 8) != 0 || *(_UNKNOWN **)(v23 + 152) != &SeDefaultObjectMethod )
  {
    v24 = 0LL;
    v43 = 10LL;
    v25 = -1073741790;
    Object = (PVOID)72;
    v47 = 32LL;
    v48 = 48LL;
    goto LABEL_57;
  }
  if ( KeGetCurrentThread()->ApcState.Process != a3 )
  {
    KiStackAttachProcess(a3, 0, (__int64)v52);
    v39 = 1;
  }
  SeCreateAccessState(&v53, v58, v40, (_DWORD *)(v23 + 76));
  v24 = &v53;
  v25 = ObpGrantAccess(2, v20, (__int64)&v53, a8, v22, &v40);
  v43 = (__int64)&v54;
  Object = &v57;
  v47 = (__int64)&v55;
  v48 = (__int64)&v56;
  if ( v25 >= 0 )
  {
    goto LABEL_54;
  }
LABEL_55:
  if ( v39 )
  {
    KiUnstackDetachProcess((__int64)v52, 0);
  }
LABEL_57:
  if ( (a7 & 1) != 0 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v52);
    NtClose(Handle);
    KiUnstackDetachProcess((__int64)v52, 0);
  }
  if ( v25 < 0 )
  {
    if ( v24 )
    {
      SeDeleteAccessState((__int64)v24);
    }
    _m_prefetchw((const void *)(BugCheckParameter1 + 488));
    v26 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v26 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter1 + 488), v26 - 2, v26) )
    {
      ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    }
    _m_prefetchw(&a3[1].ProfileListHead.Blink);
    v27 = (unsigned __int64)a3[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v27 != _InterlockedCompareExchange64((volatile signed __int64 *)&a3[1].ProfileListHead.Blink, v27 - 2, v27) )
    {
      ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&a3[1].ProfileListHead.Blink);
    }
LABEL_66:
    ObfDereferenceObjectWithTag(v20, 'nHbO');
    return (unsigned int)v25;
  }
  if ( v24 && *(_BYTE *)v43 )
  {
    v22 |= 4u;
    LODWORD(v44) = *(_DWORD *)(*(_QWORD *)Object + 28LL);
  }
  *((_QWORD *)&v46 + 1) = &v46;
  *(_QWORD *)&v46 = &v46;
  if ( ObpFilterOperation(v23) )
  {
    v41 = v40;
    v25 = ObpPreInterceptHandleDuplicate((__int64)v20, v38, &v41, BugCheckParameter1, (__int64)a3, &v46);
    if ( v25 < 0 )
    {
      ObpDecrementHandleCount2(a3, (__int64)(v20 - 6), 0LL);
      if ( v24 )
      {
        SeDeleteAccessState((__int64)v24);
      }
      _m_prefetchw((const void *)(BugCheckParameter1 + 488));
      v28 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter1 + 488), v28 - 2, v28) )
      {
        ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
      }
      _m_prefetchw(&a3[1].ProfileListHead.Blink);
      v29 = (unsigned __int64)a3[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v29 != _InterlockedCompareExchange64((volatile signed __int64 *)&a3[1].ProfileListHead.Blink, v29 - 2, v29) )
      {
        ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&a3[1].ProfileListHead.Blink);
      }
      goto LABEL_66;
    }
    if ( !v38 )
    {
      v40 = v41;
    }
  }
  if ( (unsigned int)Feature_3357699384__private_IsEnabledDeviceUsageNoInline() )
  {
    ObfReferenceObjectWithTag(v20, 'nHbO');
  }
  v31 = ExCreateHandleEx(v49, (__int64)(v20 - 6), v40, v22, &v44);
  if ( v31 )
  {
    if ( v24 )
    {
      v32 = (__int16 **)OBJECT_HEADER_TO_AUDIT_INFO((__int64)(v20 - 6), v30, 0LL);
      if ( v32 )
      {
        v33 = *v32;
      }
      SeAuditHandleCreation((__int64)v24, (void *)v31, v33);
    }
    if ( (v22 & 4) != 0 )
    {
      if ( v24 )
      {
        v34 = *(void **)v47;
        if ( !*(_QWORD *)v47 )
        {
          v34 = *(void **)v48;
        }
      }
      else
      {
        v34 = 0LL;
      }
      if ( SeAuditingWithTokenForSubcategory(124, v34) )
      {
        SeAuditHandleDuplication((unsigned __int64)Handle, v31, BugCheckParameter1, (__int64)a3);
      }
    }
  }
  else
  {
    ObpDecrementHandleCount2(a3, (__int64)(v20 - 6), 0LL);
    ObfDereferenceObjectWithTag(v20, 'nHbO');
    v25 = -1073741670;
  }
  v35 = v31 | 0xFFFFFFFF80000000uLL;
  if ( !v38 )
  {
    v35 = v31;
  }
  if ( v50 )
  {
    *v50 = v35;
  }
  if ( v24 )
  {
    SeDeleteAccessState((__int64)v24);
  }
  _m_prefetchw((const void *)(BugCheckParameter1 + 488));
  v36 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v36 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter1 + 488), v36 - 2, v36) )
  {
    ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
  }
  _m_prefetchw(&a3[1].ProfileListHead.Blink);
  v37 = (unsigned __int64)a3[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v37 != _InterlockedCompareExchange64((volatile signed __int64 *)&a3[1].ProfileListHead.Blink, v37 - 2, v37) )
  {
    ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&a3[1].ProfileListHead.Blink);
  }
  if ( (__int128 *)v46 != &v46 )
  {
    ObpPostInterceptHandleDuplicate((__int64)v20, v38, v25, v40, &v46);
  }
  if ( (xmmword_140FC1C10 & 0x40) != 0 && v25 >= 0 )
  {
    EtwTraceDuplicateHandle(
      (__int64)Handle,
      v35,
      (__int64)v20,
      *(_DWORD *)(BugCheckParameter1 + 464),
      (int)a3[1].Header.WaitListHead.Flink,
      v51);
  }
  if ( (unsigned int)Feature_3357699384__private_IsEnabledDeviceUsageNoInline() )
  {
    ObfDereferenceObjectWithTag(v20, 'nHbO');
  }
  return (unsigned int)v25;
}
