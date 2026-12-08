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
  unsigned __int64 v30; // r12
  __int16 **v31; // rax
  __int16 *v32; // r8
  void *v33; // rdx
  unsigned __int64 v34; // r15
  unsigned __int64 v35; // rtt
  unsigned __int64 v36; // rtt
  char v37; // [rsp+40h] [rbp-C0h]
  char v38; // [rsp+41h] [rbp-BFh]
  int v39; // [rsp+44h] [rbp-BCh] BYREF
  int v40; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h]
  __int128 v45; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  unsigned int *v48; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v49; // [rsp+98h] [rbp-68h]
  __int64 v50; // [rsp+A0h] [rbp-60h]
  _OWORD v51[3]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-20h] BYREF
  char v53; // [rsp+EAh] [rbp-16h] BYREF
  char v54; // [rsp+100h] [rbp+0h] BYREF
  char v55; // [rsp+110h] [rbp+10h] BYREF
  char v56; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v57[28]; // [rsp+180h] [rbp+80h] BYREF

  Handle = a2;
  v49 = a4;
  v40 = a6;
  memset(v51, 0, sizeof(v51));
  memset_0(v57, 0, sizeof(v57));
  v42 = 0LL;
  memset_0(&v52, 0, 0xA0uLL);
  v43 = 0LL;
  Object = 0LL;
  v45 = 0LL;
  v39 = 0;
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
          &v42,
          &v43);
  if ( v15 < 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    return (unsigned int)v15;
  }
  v16 = v43;
  v17 = v42;
  if ( (v42 & 4) == 0 )
  {
    v16 = 0;
  }
  LODWORD(v43) = v16;
  if ( !a3 )
  {
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v51);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64)v51, 0);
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
  v48 = v19;
  if ( !v19 )
  {
    if ( (a7 & 1) != 0 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v51);
      NtClose(Handle);
      KiUnstackDetachProcess((__int64)v51, 0);
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
    ObfDereferenceObjectWithTag(Object, 'nHbO');
    return 3221225738LL;
  }
  v37 = v19 == (unsigned int *)ObpKernelHandleTable;
  v20 = Object;
  if ( (a7 & 2) != 0 )
  {
    v12 = HIDWORD(v42);
  }
  v21 = v40 & 0xFFFFFDFF | v17 & 0xC;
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
  v50 = v23;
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
  v38 = 0;
  v39 = v12 & (*(_DWORD *)(v23 + 92) | 0x1000000);
  if ( (~HIDWORD(v42) & v39) == 0 )
  {
    v24 = 0LL;
    v42 = 10LL;
    Object = (PVOID)72;
    v46 = 32LL;
    v47 = 48LL;
LABEL_54:
    v25 = ObpIncrementHandleCountEx(2u, (__int64)&v39, a3, (__int64)v20, a8, v22, 0LL);
    goto LABEL_55;
  }
  if ( (v17 & 8) != 0
    || *(__int64 (__fastcall **)(__int64, int, ULONG *, struct _KLOCK_ENTRIES *, ULONG *, __int64 *, int, __int64))(v23 + 152) != SeDefaultObjectMethod )
  {
    v24 = 0LL;
    v42 = 10LL;
    v25 = -1073741790;
    Object = (PVOID)72;
    v46 = 32LL;
    v47 = 48LL;
    goto LABEL_57;
  }
  if ( KeGetCurrentThread()->ApcState.Process != a3 )
  {
    KiStackAttachProcess(a3, 0, (__int64)v51);
    v38 = 1;
  }
  SeCreateAccessState(&v52, v57, v39, (_DWORD *)(v23 + 76));
  v24 = &v52;
  v25 = ObpGrantAccess(2, v20, (__int64)&v52, a8, v22, &v39);
  v42 = (__int64)&v53;
  Object = &v56;
  v46 = (__int64)&v54;
  v47 = (__int64)&v55;
  if ( v25 >= 0 )
  {
    goto LABEL_54;
  }
LABEL_55:
  if ( v38 )
  {
    KiUnstackDetachProcess((__int64)v51, 0);
  }
LABEL_57:
  if ( (a7 & 1) != 0 )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v51);
    NtClose(Handle);
    KiUnstackDetachProcess((__int64)v51, 0);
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
  if ( v24 && *(_BYTE *)v42 )
  {
    v22 |= 4u;
    LODWORD(v43) = *(_DWORD *)(*(_QWORD *)Object + 28LL);
  }
  *((_QWORD *)&v45 + 1) = &v45;
  *(_QWORD *)&v45 = &v45;
  if ( ObpFilterOperation(v23) )
  {
    v40 = v39;
    v25 = ObpPreInterceptHandleDuplicate((__int64)v20, v37, &v40, BugCheckParameter1, (__int64)a3, &v45);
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
    if ( !v37 )
    {
      v39 = v40;
    }
  }
  if ( (unsigned int)Feature_3357699384__private_IsEnabledDeviceUsageNoInline() )
  {
    ObfReferenceObjectWithTag(v20, 'nHbO');
  }
  v30 = ExCreateHandleEx(v48, (__int64)(v20 - 6), v39, v22, &v43);
  if ( v30 )
  {
    if ( v24 )
    {
      v31 = (__int16 **)OBJECT_HEADER_TO_AUDIT_INFO((__int64)(v20 - 6));
      if ( v31 )
      {
        v32 = *v31;
      }
      SeAuditHandleCreation((__int64)v24, (void *)v30, v32);
    }
    if ( (v22 & 4) != 0 )
    {
      if ( v24 )
      {
        v33 = *(void **)v46;
        if ( !*(_QWORD *)v46 )
        {
          v33 = *(void **)v47;
        }
      }
      else
      {
        v33 = 0LL;
      }
      if ( SeAuditingWithTokenForSubcategory(124, v33) )
      {
        SeAuditHandleDuplication((unsigned __int64)Handle, v30, BugCheckParameter1, (__int64)a3);
      }
    }
  }
  else
  {
    ObpDecrementHandleCount2(a3, (__int64)(v20 - 6), 0LL);
    ObfDereferenceObjectWithTag(v20, 'nHbO');
    v25 = -1073741670;
  }
  v34 = v30 | 0xFFFFFFFF80000000uLL;
  if ( !v37 )
  {
    v34 = v30;
  }
  if ( v49 )
  {
    *v49 = v34;
  }
  if ( v24 )
  {
    SeDeleteAccessState((__int64)v24);
  }
  _m_prefetchw((const void *)(BugCheckParameter1 + 488));
  v35 = *(_QWORD *)(BugCheckParameter1 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v35 != _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter1 + 488), v35 - 2, v35) )
  {
    ExfReleaseRundownProtection((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
  }
  _m_prefetchw(&a3[1].ProfileListHead.Blink);
  v36 = (unsigned __int64)a3[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v36 != _InterlockedCompareExchange64((volatile signed __int64 *)&a3[1].ProfileListHead.Blink, v36 - 2, v36) )
  {
    ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&a3[1].ProfileListHead.Blink);
  }
  if ( (__int128 *)v45 != &v45 )
  {
    ObpPostInterceptHandleDuplicate((__int64)v20, v37, v25, v39, &v45);
  }
  if ( (xmmword_140FC1C10 & 0x40) != 0 && v25 >= 0 )
  {
    EtwTraceDuplicateHandle(
      (__int64)Handle,
      v34,
      (__int64)v20,
      *(_DWORD *)(BugCheckParameter1 + 464),
      (int)a3[1].Header.WaitListHead.Flink,
      v50);
  }
  if ( (unsigned int)Feature_3357699384__private_IsEnabledDeviceUsageNoInline() )
  {
    ObfDereferenceObjectWithTag(v20, 'nHbO');
  }
  return (unsigned int)v25;
}
