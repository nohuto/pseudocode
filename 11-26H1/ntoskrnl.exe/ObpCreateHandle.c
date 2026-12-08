/*
 * XREFs of ObpCreateHandle
 * Callers:
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpTraceHandle
 *     ExCreateHandleEx
 *     ExFreePoolWithTag
 *     ExfReleaseRundownProtection
 *     ExReleaseResourceLite
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 *     KiLeaveCriticalRegionUnsafe
 *     ObDereferenceObjectExWithTag
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObHandleRevocationBlockAddObject
 *     OBJECT_HEADER_TO_AUDIT_INFO
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObpCallPreOperationCallbacks
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount2
 *     ObpDereferenceSecurityDescriptorForObject
 *     ObpGrantAccess
 *     ObpIncrementHandleCountEx
 *     ObpInsertOrLocateNamedObject
 *     ObpReferenceSecurityDescriptor
 *     ObpSetObjectAuditInfo
 *     ObReferenceObjectExWithTag
 *     ObReferenceProcessHandleTable
 *     ObRetagReferences
 *     RtlEqualSid
 *     SeAuditHandleCreation
 *     SeComputeCreatorDeniedRights
 *     SepAcquireOrderedReadLocks
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepSidInTokenSidHash
 */

__int64 __fastcall ObpCreateHandle(
        int a1,
        _QWORD *a2,
        signed int a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        char a7,
        __int64 a8,
        int a9,
        _QWORD *a10,
        __int64 *a11)
{
  PVOID v14; // rsi
  struct _KTHREAD *CurrentThread; // rax
  void *v16; // r13
  __int16 v17; // r15
  unsigned int *KernelTime; // rax
  PRKPROCESS v19; // r12
  int v20; // r15d
  char v21; // al
  unsigned __int8 v22; // r12
  _DWORD *v23; // rcx
  __int64 v24; // rbx
  int v25; // r15d
  __int64 v26; // rax
  int v27; // r15d
  bool v28; // zf
  struct _OBJECT_TYPE *v29; // rbx
  int v30; // ebx
  unsigned __int8 v31; // cl
  __int64 v32; // rcx
  int v33; // esi
  int v34; // ebx
  unsigned __int64 v35; // rtt
  __int64 v37; // rdx
  unsigned __int64 v38; // rbx
  __int64 *v39; // rbx
  __int16 *v40; // rsi
  __int16 *v41; // rbx
  void **v42; // rax
  __int16 *v43; // rax
  __int64 v44; // r8
  void *v45; // r8
  __int16 *v46; // r8
  unsigned int *v47; // rcx
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v51; // rcx
  signed __int64 v52; // rcx
  unsigned __int64 v53; // rax
  bool v54; // cf
  PVOID *v55; // rcx
  unsigned __int8 v56; // dl
  _QWORD *v57; // rsi
  PVOID *v58; // rax
  _EX_RUNDOWN_REF *v59; // rdi
  __int64 v60; // rbx
  unsigned __int64 v61; // rtt
  char v62; // [rsp+20h] [rbp-E0h]
  char v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+54h] [rbp-ACh] BYREF
  char v65; // [rsp+58h] [rbp-A8h]
  __int16 *v66; // [rsp+60h] [rbp-A0h] BYREF
  PRKPROCESS PROCESS; // [rsp+68h] [rbp-98h]
  _QWORD *v68; // [rsp+70h] [rbp-90h]
  int v69; // [rsp+78h] [rbp-88h]
  unsigned int *v70; // [rsp+80h] [rbp-80h]
  _QWORD *v71; // [rsp+88h] [rbp-78h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _OBJECT_TYPE *v73; // [rsp+A0h] [rbp-60h]
  PSECURITY_DESCRIPTOR v74; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Object[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v76; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v77; // [rsp+D0h] [rbp-30h]
  int *v78; // [rsp+D8h] [rbp-28h]
  unsigned int *v79; // [rsp+E0h] [rbp-20h]
  __int128 v80; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v81; // [rsp+F8h] [rbp-8h]
  unsigned int v82; // [rsp+150h] [rbp+50h]

  v82 = a1;
  LODWORD(v66) = 0;
  HIDWORD(v66) = a9;
  v64 = 0;
  v14 = 0LL;
  *(_OWORD *)P = 0LL;
  CurrentThread = KeGetCurrentThread();
  v16 = 0LL;
  v17 = a6;
  v71 = 0LL;
  v68 = 0LL;
  v65 = 0;
  if ( (a6 & 0x200) != 0 )
  {
    KernelTime = (unsigned int *)ObpKernelHandleTable;
    PROCESS = PsInitialSystemProcess;
LABEL_8:
    v70 = KernelTime;
LABEL_9:
    if ( KernelTime == (unsigned int *)ObpKernelHandleTable )
    {
      v21 = 1;
      v69 = 1;
    }
    else
    {
      v21 = 0;
      v69 = 0;
    }
    v22 = a7;
    v63 = v21;
    if ( a4 && (!v21 || *(_DWORD *)(a4 + 24)) )
    {
      v20 = ObpGrantAccess(a1, a2, a4, a7, v17, &v64);
      if ( v20 < 0 )
      {
        v19 = PROCESS;
        goto LABEL_62;
      }
      v17 = a6;
    }
    else
    {
      if ( (a3 & 0x2000000) != 0 )
      {
        a3 = a3 & 0xEDFFFFFF | 0x10000000;
      }
      if ( (a3 & 0xF0000000) != 0 )
      {
        v23 = (_DWORD *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8))];
        if ( a3 < 0 )
        {
          a3 |= v23[19];
        }
        if ( (a3 & 0x40000000) != 0 )
        {
          a3 |= v23[20];
        }
        if ( (a3 & 0x20000000) != 0 )
        {
          a3 |= v23[21];
        }
        if ( (a3 & 0x10000000) != 0 )
        {
          a3 |= v23[22];
        }
        a3 &= 0xFFFFFFFu;
      }
      v64 = a3;
    }
    v24 = a8;
    v74 = 0LL;
    if ( a8 )
    {
      v16 = *(void **)(a8 + 32);
      v74 = v16;
    }
    v20 = ObpIncrementHandleCountEx(v82, (__int64)&v64, PROCESS, (__int64)a2, v22, v17, (unsigned __int64)v16);
    if ( v20 < 0 )
    {
      v19 = PROCESS;
    }
    else
    {
      LOBYTE(a9) = 0;
      if ( !a4 )
      {
        goto LABEL_41;
      }
      if ( !v24 )
      {
LABEL_39:
        if ( *(_BYTE *)(a4 + 10) )
        {
          a6 |= 4u;
        }
LABEL_41:
        v71 = (_QWORD *)((unsigned __int64)(a2 - 6) >> 8);
        v73 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8))];
        v64 &= v73->TypeInfo.ValidAccessMask | 0x1000000;
        if ( a4 )
        {
          v79 = (unsigned int *)ObpReferenceSecurityDescriptor((__int64)(a2 - 6));
          v25 = SeComputeCreatorDeniedRights((struct _SECURITY_SUBJECT_CONTEXT *)(a4 + 32), a4, v64, v79);
          if ( v79 )
          {
            ObpDereferenceSecurityDescriptorForObject((__int64)v79, (__int64)(a2 - 6));
          }
          v26 = *(_QWORD *)(a4 + 72);
          v64 &= ~v25;
          *(_DWORD *)(a4 + 20) = v64;
          LODWORD(v66) = *(_DWORD *)(v26 + 28);
        }
        v27 = a5;
        if ( a5 )
        {
          ObReferenceObjectExWithTag((ULONG_PTR)a2, a5, 1953261124LL);
        }
        if ( v14 )
        {
          ObfDereferenceObject(v14);
        }
        v28 = v24 == 0;
        v29 = v73;
        if ( !v28 && !(_BYTE)a9 && v73 == ObpSymbolicLinkObjectType )
        {
          ObpCreateSymbolicLinkName((unsigned __int64)a2);
        }
        P[1] = P;
        P[0] = P;
        if ( (v29->TypeInfo.ObjectTypeFlags & 0x40) != 0 && v29->CallbackList.Flink != &v29->CallbackList )
        {
          v30 = v64;
          v31 = ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ (unsigned __int8)v71;
          v77 = 0LL;
          v81 = 0LL;
          *(_OWORD *)Object = 0LL;
          v76 = 0LL;
          v80 = 0LL;
          v32 = ObTypeIndexTable[v31];
          v33 = *(_DWORD *)(v32 + 96);
          v77 = (unsigned __int64)&v80;
          HIDWORD(Object[0]) = v69;
          LODWORD(Object[0]) = 1;
          Object[1] = a2;
          v76 = (unsigned __int64)v32;
          DWORD1(v80) = v64;
          LODWORD(v80) = v64;
          v20 = ObpCallPreOperationCallbacks(v32, (__int64)Object, P);
          if ( v20 < 0 )
          {
            v19 = PROCESS;
            ObpDecrementHandleCount2(PROCESS, (__int64)(a2 - 6), 0LL);
            if ( a5 )
            {
              ObDereferenceObjectExWithTag((ULONG_PTR)a2, a5, 1953261124LL);
            }
            goto LABEL_61;
          }
          if ( v63 )
          {
            v27 = a5;
          }
          else
          {
            v34 = (v80 | v30 & v33) & v30;
            v27 = a5;
            v64 = v34;
            if ( a4 )
            {
              *(_DWORD *)(a4 + 20) = v34;
            }
          }
        }
        if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
        {
          ObfReferenceObjectWithTag(a2, 'nHbO');
          v68 = a2;
        }
        v70 = (unsigned int *)ExCreateHandleEx(v70, (__int64)(a2 - 6), v64, a6, &v66);
        v38 = (unsigned __int64)v70;
        if ( v70 )
        {
          if ( v27 )
          {
            ObRetagReferences((__int64)a2, v37, 1850237519LL);
          }
          if ( a4 )
          {
            v40 = 0LL;
            v66 = 0LL;
            v41 = 0LL;
            v42 = (void **)OBJECT_HEADER_TO_AUDIT_INFO((__int64)(a2 - 6));
            if ( v42 )
            {
              v43 = (__int16 *)*v42;
              if ( v43 )
              {
                v41 = v43;
              }
              else if ( v16 )
              {
                ObpSetObjectAuditInfo((__int64)(a2 - 6), &v74, 0);
              }
              else if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((_BYTE *)a2 - 24) ^ (unsigned __int8)v71)) != *((_BYTE *)IoFileObjectType + 40)
                     || (*(_DWORD *)(a2[1] + 52LL) & 0x10) == 0 )
              {
                v44 = *(_QWORD *)(a4 + 72);
                if ( v44 && (v45 = *(void **)(v44 + 56)) != 0LL )
                {
                  LOBYTE(v40) = 1;
                }
                else
                {
                  v45 = 0LL;
                }
                if ( (int)ObpAllocateAndQuerySecurityDescriptorInfo((__int64)a2, 0x20u, v45, &v66) >= 0 )
                {
                  v41 = v66;
                  ObpSetObjectAuditInfo((__int64)(a2 - 6), (PSECURITY_DESCRIPTOR *)&v66, (char)v40);
                }
                v40 = v66;
              }
            }
            else if ( v16 )
            {
              v41 = (__int16 *)v16;
            }
            v46 = v41;
            v38 = (unsigned __int64)v70;
            SeAuditHandleCreation(a4, v70, v46);
            if ( !v82 )
            {
              v47 = **(unsigned int ***)(a4 + 72);
              if ( v47 )
              {
                if ( *v47 > v82 && KeGetCurrentThread()->PreviousMode != (_BYTE)v82 )
                {
                  SepAdtPrivilegeObjectAuditAlarm(
                    &SeSubsystemName,
                    0LL,
                    0LL,
                    v38,
                    *(_QWORD *)(a4 + 32),
                    *(_QWORD *)(a4 + 48),
                    *(_QWORD *)(a4 + 56),
                    *(_DWORD *)(a4 + 20),
                    v47,
                    1);
                }
              }
            }
            if ( v40 )
            {
              ExFreePoolWithTag(v40, 0);
            }
            if ( !v82
              && (v73 == (struct _OBJECT_TYPE *)CmKeyObjectType || v73 == (struct _OBJECT_TYPE *)IoFileObjectType) )
            {
              v48 = *(_QWORD *)(a4 + 32);
              if ( v48 )
              {
                v49 = *(_QWORD *)(a4 + 48);
                SepAcquireOrderedReadLocks(v49, v48);
                if ( (*(_DWORD *)(v48 + 200) & 0x4000) != 0
                  && *(int *)(v48 + 196) >= 2
                  && !RtlEqualSid(**(PSID **)(v49 + 152), **(PSID **)(v48 + 152))
                  && (*((_BYTE *)a2 - 22) & 0x40) != 0
                  && *(_BYTE *)(*(_QWORD *)((char *)a2
                                          - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)a2 - 22) & 0x7F]
                                          - 48)
                              + 24LL)
                  && SepSidInTokenSidHash(
                       v49 + 808,
                       0LL,
                       (unsigned __int8 *)SeConstrainedImpersonationCapabilitySid,
                       0,
                       1,
                       0) )
                {
                  IsEnabledDeviceUsageNoInline = Feature_2259030329__private_IsEnabledDeviceUsageNoInline();
                  v51 = *(_QWORD *)(v48 + 216);
                  if ( IsEnabledDeviceUsageNoInline )
                  {
                    v52 = *(_QWORD *)(v51 + 184);
                  }
                  else
                  {
                    v52 = v51 + 136;
                  }
                  ObHandleRevocationBlockAddObject(v52, (__int64)a2);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v49 + 48));
                KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
                ExReleaseResourceLite(*(PERESOURCE *)(v48 + 48));
                KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
              }
              v38 = (unsigned __int64)v70;
            }
          }
          if ( v27 && a10 )
          {
            *a10 = a2;
          }
          v19 = PROCESS;
          v53 = v38 | 0xFFFFFFFF80000000uLL;
          if ( !v63 )
          {
            v53 = v38;
          }
          v54 = (_BYTE)a9 != 0;
          LOBYTE(a9) = -(char)a9;
          v39 = a11;
          v20 = v54 ? 0x40000000 : 0;
          *a11 = v53;
        }
        else
        {
          v19 = PROCESS;
          ObpDecrementHandleCount2(PROCESS, (__int64)(a2 - 6), 0LL);
          if ( v27 )
          {
            ObDereferenceObjectExWithTag((ULONG_PTR)a2, v27, 1850237519LL);
          }
          v39 = a11;
          v20 = -1073741670;
        }
        v55 = (PVOID *)P[0];
        if ( P[0] != P )
        {
          v56 = ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ (unsigned __int8)v71;
          v78 = &a6;
          HIDWORD(Object[0]) = v69;
          LODWORD(Object[0]) = 1;
          Object[1] = a2;
          v76 = (unsigned __int64)ObTypeIndexTable[v56];
          a6 = v64;
          v77 = (unsigned int)v20;
          v74 = 0LL;
          while ( v55 != P )
          {
            v57 = P[1];
            if ( *(PVOID **)P[1] != P || (v58 = (PVOID *)*((_QWORD *)P[1] + 1), *v58 != P[1]) )
            {
              __fastfail(3u);
            }
            P[1] = *((PVOID *)P[1] + 1);
            *v58 = P;
            v59 = (_EX_RUNDOWN_REF *)v57[2];
            *((_QWORD *)&v76 + 1) = v57[3];
            v60 = *(_QWORD *)(v59[3].Count + 8);
            KeCallbackValidationPrologue((__int64)&v74);
            guard_dispatch_icall_no_overrides(v60, Object);
            KeCallbackValidationEpilogue((__int64)&v74, v59[6].Count, 0x102u);
            _m_prefetchw(&v59[7]);
            v61 = v59[7].Count & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v61 != _InterlockedCompareExchange64((volatile signed __int64 *)&v59[7], v61 - 2, v61) )
            {
              ExfReleaseRundownProtection(v59 + 7);
            }
            ExFreePoolWithTag(v57, 0);
            v55 = (PVOID *)P[0];
          }
          ObfDereferenceObjectWithTag(Object[1], 'bCbO');
          KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
          v39 = a11;
        }
        if ( (xmmword_140FC1C10 & 0x40) != 0 && v20 >= 0 )
        {
          EtwpTraceHandle(4384, *v39, a2, (__int64)v73);
        }
LABEL_61:
        v16 = v68;
        goto LABEL_62;
      }
      v62 = v22;
      v19 = PROCESS;
      v20 = ObpInsertOrLocateNamedObject(PROCESS, (char *)a2, &v64, a4, v62, v24, (PVOID *)&v71);
      if ( v20 >= 0 )
      {
        v14 = v71;
        if ( v71 == a2 )
        {
          v14 = 0LL;
        }
        else
        {
          a2 = v71;
          LOBYTE(a9) = 1;
        }
        goto LABEL_39;
      }
    }
    v16 = 0LL;
    goto LABEL_62;
  }
  v19 = CurrentThread->ApcState.Process;
  PROCESS = v19;
  if ( KeGetCurrentThread()->ApcStateIndex != 1 )
  {
    KernelTime = (unsigned int *)KeGetCurrentThread()->ApcState.Process[1].KernelTime;
    goto LABEL_8;
  }
  KernelTime = (unsigned int *)ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)v19);
  v70 = KernelTime;
  if ( KernelTime )
  {
    a1 = v82;
    v65 = 1;
    goto LABEL_9;
  }
  v20 = -1073741558;
LABEL_62:
  if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() && v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'nHbO');
  }
  if ( v65 )
  {
    _m_prefetchw(&v19[1].ProfileListHead.Blink);
    v35 = (unsigned __int64)v19[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v35 != _InterlockedCompareExchange64((volatile signed __int64 *)&v19[1].ProfileListHead.Blink, v35 - 2, v35) )
    {
      ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&v19[1].ProfileListHead.Blink);
    }
  }
  return (unsigned int)v20;
}
