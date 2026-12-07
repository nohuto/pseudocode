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
  __int64 v38; // r8
  unsigned __int64 v39; // rbx
  __int64 *v40; // rbx
  __int16 *v41; // rsi
  __int16 *v42; // rbx
  void **v43; // rax
  __int16 *v44; // rax
  __int64 v45; // r8
  void *v46; // r8
  __int16 *v47; // r8
  unsigned int *v48; // rcx
  unsigned __int64 v49; // rbx
  unsigned __int64 v50; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v52; // rcx
  signed __int64 v53; // rcx
  unsigned __int64 v54; // rax
  bool v55; // cf
  PVOID *v56; // rcx
  unsigned __int8 v57; // dl
  _QWORD *v58; // rsi
  PVOID *v59; // rax
  _EX_RUNDOWN_REF *v60; // rdi
  __int64 v61; // rbx
  unsigned __int64 v62; // rtt
  char v63; // [rsp+20h] [rbp-E0h]
  char v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+54h] [rbp-ACh] BYREF
  char v66; // [rsp+58h] [rbp-A8h]
  __int16 *v67; // [rsp+60h] [rbp-A0h] BYREF
  PRKPROCESS PROCESS; // [rsp+68h] [rbp-98h]
  _QWORD *v69; // [rsp+70h] [rbp-90h]
  int v70; // [rsp+78h] [rbp-88h]
  unsigned int *v71; // [rsp+80h] [rbp-80h]
  _QWORD *v72; // [rsp+88h] [rbp-78h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _OBJECT_TYPE *v74; // [rsp+A0h] [rbp-60h]
  PSECURITY_DESCRIPTOR v75; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Object[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v77; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v78; // [rsp+D0h] [rbp-30h]
  int *v79; // [rsp+D8h] [rbp-28h]
  unsigned int *v80; // [rsp+E0h] [rbp-20h]
  __int128 v81; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v82; // [rsp+F8h] [rbp-8h]
  unsigned int v83; // [rsp+150h] [rbp+50h]

  v83 = a1;
  LODWORD(v67) = 0;
  HIDWORD(v67) = a9;
  v65 = 0;
  v14 = 0LL;
  *(_OWORD *)P = 0LL;
  CurrentThread = KeGetCurrentThread();
  v16 = 0LL;
  v17 = a6;
  v72 = 0LL;
  v69 = 0LL;
  v66 = 0;
  if ( (a6 & 0x200) != 0 )
  {
    KernelTime = (unsigned int *)ObpKernelHandleTable;
    PROCESS = PsInitialSystemProcess;
LABEL_8:
    v71 = KernelTime;
LABEL_9:
    if ( KernelTime == (unsigned int *)ObpKernelHandleTable )
    {
      v21 = 1;
      v70 = 1;
    }
    else
    {
      v21 = 0;
      v70 = 0;
    }
    v22 = a7;
    v64 = v21;
    if ( a4 && (!v21 || *(_DWORD *)(a4 + 24)) )
    {
      v20 = ObpGrantAccess(a1, a2, a4, a7, v17, &v65);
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
      v65 = a3;
    }
    v24 = a8;
    v75 = 0LL;
    if ( a8 )
    {
      v16 = *(void **)(a8 + 32);
      v75 = v16;
    }
    v20 = ObpIncrementHandleCountEx(v83, (__int64)&v65, PROCESS, (__int64)a2, v22, v17, (unsigned __int64)v16);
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
        v72 = (_QWORD *)((unsigned __int64)(a2 - 6) >> 8);
        v74 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8))];
        v65 &= v74->TypeInfo.ValidAccessMask | 0x1000000;
        if ( a4 )
        {
          v80 = (unsigned int *)ObpReferenceSecurityDescriptor((__int64)(a2 - 6));
          v25 = SeComputeCreatorDeniedRights((struct _SECURITY_SUBJECT_CONTEXT *)(a4 + 32), a4, v65, v80);
          if ( v80 )
          {
            ObpDereferenceSecurityDescriptorForObject((__int64)v80, (__int64)(a2 - 6));
          }
          v26 = *(_QWORD *)(a4 + 72);
          v65 &= ~v25;
          *(_DWORD *)(a4 + 20) = v65;
          LODWORD(v67) = *(_DWORD *)(v26 + 28);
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
        v29 = v74;
        if ( !v28 && !(_BYTE)a9 && v74 == ObpSymbolicLinkObjectType )
        {
          ObpCreateSymbolicLinkName((unsigned __int64)a2);
        }
        P[1] = P;
        P[0] = P;
        if ( (v29->TypeInfo.ObjectTypeFlags & 0x40) != 0 && v29->CallbackList.Flink != &v29->CallbackList )
        {
          v30 = v65;
          v31 = ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ (unsigned __int8)v72;
          v78 = 0LL;
          v82 = 0LL;
          *(_OWORD *)Object = 0LL;
          v77 = 0LL;
          v81 = 0LL;
          v32 = ObTypeIndexTable[v31];
          v33 = *(_DWORD *)(v32 + 96);
          v78 = (unsigned __int64)&v81;
          HIDWORD(Object[0]) = v70;
          LODWORD(Object[0]) = 1;
          Object[1] = a2;
          v77 = (unsigned __int64)v32;
          DWORD1(v81) = v65;
          LODWORD(v81) = v65;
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
          if ( v64 )
          {
            v27 = a5;
          }
          else
          {
            v34 = (v81 | v30 & v33) & v30;
            v27 = a5;
            v65 = v34;
            if ( a4 )
            {
              *(_DWORD *)(a4 + 20) = v34;
            }
          }
        }
        if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
        {
          ObfReferenceObjectWithTag(a2, 'nHbO');
          v69 = a2;
        }
        v71 = (unsigned int *)ExCreateHandleEx(v71, (__int64)(a2 - 6), v65, a6, &v67);
        v39 = (unsigned __int64)v71;
        if ( v71 )
        {
          if ( v27 )
          {
            ObRetagReferences((__int64)a2, v37, 1850237519LL);
          }
          if ( a4 )
          {
            v41 = 0LL;
            v67 = 0LL;
            v42 = 0LL;
            v43 = (void **)OBJECT_HEADER_TO_AUDIT_INFO((__int64)(a2 - 6), v37, v38);
            if ( v43 )
            {
              v44 = (__int16 *)*v43;
              if ( v44 )
              {
                v42 = v44;
              }
              else if ( v16 )
              {
                ObpSetObjectAuditInfo((__int64)(a2 - 6), &v75, 0);
              }
              else if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((_BYTE *)a2 - 24) ^ (unsigned __int8)v72)) != *((_BYTE *)IoFileObjectType + 40)
                     || (*(_DWORD *)(a2[1] + 52LL) & 0x10) == 0 )
              {
                v45 = *(_QWORD *)(a4 + 72);
                if ( v45 && (v46 = *(void **)(v45 + 56)) != 0LL )
                {
                  LOBYTE(v41) = 1;
                }
                else
                {
                  v46 = 0LL;
                }
                if ( (int)ObpAllocateAndQuerySecurityDescriptorInfo((__int64)a2, 0x20u, v46, &v67) >= 0 )
                {
                  v42 = v67;
                  ObpSetObjectAuditInfo((__int64)(a2 - 6), (PSECURITY_DESCRIPTOR *)&v67, (char)v41);
                }
                v41 = v67;
              }
            }
            else if ( v16 )
            {
              v42 = (__int16 *)v16;
            }
            v47 = v42;
            v39 = (unsigned __int64)v71;
            SeAuditHandleCreation(a4, v71, v47);
            if ( !v83 )
            {
              v48 = **(unsigned int ***)(a4 + 72);
              if ( v48 )
              {
                if ( *v48 > v83 && KeGetCurrentThread()->PreviousMode != (_BYTE)v83 )
                {
                  SepAdtPrivilegeObjectAuditAlarm(
                    &SeSubsystemName,
                    0LL,
                    0LL,
                    v39,
                    *(_QWORD *)(a4 + 32),
                    *(_QWORD *)(a4 + 48),
                    *(_QWORD *)(a4 + 56),
                    *(_DWORD *)(a4 + 20),
                    v48,
                    1);
                }
              }
            }
            if ( v41 )
            {
              ExFreePoolWithTag(v41, 0);
            }
            if ( !v83
              && (v74 == (struct _OBJECT_TYPE *)CmKeyObjectType || v74 == (struct _OBJECT_TYPE *)IoFileObjectType) )
            {
              v49 = *(_QWORD *)(a4 + 32);
              if ( v49 )
              {
                v50 = *(_QWORD *)(a4 + 48);
                SepAcquireOrderedReadLocks(v50, v49);
                if ( (*(_DWORD *)(v49 + 200) & 0x4000) != 0
                  && *(int *)(v49 + 196) >= 2
                  && !RtlEqualSid(**(PSID **)(v50 + 152), **(PSID **)(v49 + 152))
                  && (*((_BYTE *)a2 - 22) & 0x40) != 0
                  && *(_BYTE *)(*(_QWORD *)((char *)a2
                                          - (unsigned __int8)ObpInfoMaskToOffset[*((_BYTE *)a2 - 22) & 0x7F]
                                          - 48)
                              + 24LL)
                  && SepSidInTokenSidHash(
                       v50 + 808,
                       0LL,
                       (unsigned __int8 *)SeConstrainedImpersonationCapabilitySid,
                       0,
                       1,
                       0) )
                {
                  IsEnabledDeviceUsageNoInline = Feature_2259030329__private_IsEnabledDeviceUsageNoInline();
                  v52 = *(_QWORD *)(v49 + 216);
                  if ( IsEnabledDeviceUsageNoInline )
                  {
                    v53 = *(_QWORD *)(v52 + 184);
                  }
                  else
                  {
                    v53 = v52 + 136;
                  }
                  ObHandleRevocationBlockAddObject(v53, (__int64)a2);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v50 + 48));
                KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
                ExReleaseResourceLite(*(PERESOURCE *)(v49 + 48));
                KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
              }
              v39 = (unsigned __int64)v71;
            }
          }
          if ( v27 && a10 )
          {
            *a10 = a2;
          }
          v19 = PROCESS;
          v54 = v39 | 0xFFFFFFFF80000000uLL;
          if ( !v64 )
          {
            v54 = v39;
          }
          v55 = (_BYTE)a9 != 0;
          LOBYTE(a9) = -(char)a9;
          v40 = a11;
          v20 = v55 ? 0x40000000 : 0;
          *a11 = v54;
        }
        else
        {
          v19 = PROCESS;
          ObpDecrementHandleCount2(PROCESS, (__int64)(a2 - 6), 0LL);
          if ( v27 )
          {
            ObDereferenceObjectExWithTag((ULONG_PTR)a2, v27, 1850237519LL);
          }
          v40 = a11;
          v20 = -1073741670;
        }
        v56 = (PVOID *)P[0];
        if ( P[0] != P )
        {
          v57 = ObHeaderCookie ^ *((_BYTE *)a2 - 24) ^ (unsigned __int8)v72;
          v79 = &a6;
          HIDWORD(Object[0]) = v70;
          LODWORD(Object[0]) = 1;
          Object[1] = a2;
          v77 = (unsigned __int64)ObTypeIndexTable[v57];
          a6 = v65;
          v78 = (unsigned int)v20;
          v75 = 0LL;
          while ( v56 != P )
          {
            v58 = P[1];
            if ( *(PVOID **)P[1] != P || (v59 = (PVOID *)*((_QWORD *)P[1] + 1), *v59 != P[1]) )
            {
              __fastfail(3u);
            }
            P[1] = *((PVOID *)P[1] + 1);
            *v59 = P;
            v60 = (_EX_RUNDOWN_REF *)v58[2];
            *((_QWORD *)&v77 + 1) = v58[3];
            v61 = *(_QWORD *)(v60[3].Count + 8);
            KeCallbackValidationPrologue((__int64)&v75);
            guard_dispatch_icall_no_overrides(v61, Object);
            KeCallbackValidationEpilogue((__int64)&v75, v60[6].Count, 0x102u);
            _m_prefetchw(&v60[7]);
            v62 = v60[7].Count & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v62 != _InterlockedCompareExchange64((volatile signed __int64 *)&v60[7], v62 - 2, v62) )
            {
              ExfReleaseRundownProtection(v60 + 7);
            }
            ExFreePoolWithTag(v58, 0);
            v56 = (PVOID *)P[0];
          }
          ObfDereferenceObjectWithTag(Object[1], 'bCbO');
          KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
          v40 = a11;
        }
        if ( (xmmword_140FC1C10 & 0x40) != 0 && v20 >= 0 )
        {
          EtwpTraceHandle(4384, *v40, a2, (__int64)v74);
        }
LABEL_61:
        v16 = v69;
        goto LABEL_62;
      }
      v63 = v22;
      v19 = PROCESS;
      v20 = ObpInsertOrLocateNamedObject(PROCESS, (char *)a2, &v65, a4, v63, v24, (PVOID *)&v72);
      if ( v20 >= 0 )
      {
        v14 = v72;
        if ( v72 == a2 )
        {
          v14 = 0LL;
        }
        else
        {
          a2 = v72;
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
  v71 = KernelTime;
  if ( KernelTime )
  {
    a1 = v83;
    v66 = 1;
    goto LABEL_9;
  }
  v20 = -1073741558;
LABEL_62:
  if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() && v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'nHbO');
  }
  if ( v66 )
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
