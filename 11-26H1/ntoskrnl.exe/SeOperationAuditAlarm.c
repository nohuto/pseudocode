/*
 * XREFs of SeOperationAuditAlarm
 * Callers:
 *     ObpAuditObjectAccess
 *     ObpReferenceObjectByHandleWithTag
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SeCaptureSubjectContext
 *     SepAdtClassifyObjectIntoSubCategory
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepCheckAndCopySelfRelativeSD
 *     SepQueryNameString
 *     SepSecurityDescriptorStrictLength
 *     SeReleaseSubjectContext
 */

void __fastcall SeOperationAuditAlarm(
        __int64 a1,
        volatile signed __int64 *a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int a6,
        void *a7)
{
  void *v7; // rbx
  int v11; // esi
  _KPROCESS *CurrentThreadProcess; // rax
  struct _LIST_ENTRY *Flink; // r13
  signed int AllocatedFullProcessImageName; // edi
  _QWORD *ClientToken; // r8
  _QWORD *PrimaryToken; // r9
  _QWORD **v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r14
  unsigned __int16 *v21; // rdx
  unsigned __int64 v22; // rax
  int v23; // r11d
  int v24; // r9d
  unsigned __int16 *v25; // rdx
  int v26; // r10d
  int v27; // ecx
  int v28; // eax
  PVOID v29; // rcx
  int v30; // eax
  unsigned int v31; // [rsp+20h] [rbp-E0h] BYREF
  ULONG v32; // [rsp+24h] [rbp-DCh] BYREF
  PVOID v33; // [rsp+28h] [rbp-D8h] BYREF
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  PVOID v35; // [rsp+38h] [rbp-C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+40h] [rbp-C0h] BYREF
  int Src; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+64h] [rbp-9Ch]
  __int16 v39; // [rsp+70h] [rbp-90h]
  __int16 v40; // [rsp+72h] [rbp-8Eh]
  _DWORD v41[258]; // [rsp+78h] [rbp-88h]

  v7 = a7;
  v33 = a7;
  memset_0(&Src, 0, 0x418uLL);
  P = 0LL;
  v35 = 0LL;
  LOBYTE(v31) = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v11 = (unsigned __int16)SepAdtClassifyObjectIntoSubCategory((__int64)a2, a4, 1, 0, v31);
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
  if ( AllocatedFullProcessImageName < 0 )
  {
LABEL_24:
    SepAuditFailed(AllocatedFullProcessImageName);
    goto LABEL_18;
  }
  memset_0(&Src, 0, 0x418uLL);
  Src = 3;
  v40 = 8;
  v39 = v11;
  v38 = 4663LL;
  SeCaptureSubjectContext(&SubjectContext);
  ClientToken = SubjectContext.ClientToken;
  PrimaryToken = SubjectContext.PrimaryToken;
  v17 = (_QWORD **)SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    v17 = (_QWORD **)SubjectContext.ClientToken;
  }
  v18 = *v17[19];
  v41[8 * HIDWORD(v38)] = 4;
  v41[8 * HIDWORD(v38) + 1] = 4 * *(unsigned __int8 *)(v18 + 1) + 8;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 6] = v18;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 1;
  v41[8 * HIDWORD(v38) + 1] = 32;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 6] = &SeSubsystemName;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 5;
  v41[8 * HIDWORD(v38) + 1] = 8;
  if ( ClientToken )
  {
    v19 = ClientToken[3];
  }
  else
  {
    v19 = PrimaryToken[3];
  }
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 2] = v19;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 1;
  v41[8 * HIDWORD(v38) + 1] = 32;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 6] = &SeSubsystemName;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 1;
  v41[8 * HIDWORD(v38) + 1] = *a4 + 16;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 6] = a4;
  v20 = HIDWORD(v38);
  ++HIDWORD(v38);
  SepQueryNameString(a2, &v35);
  v21 = (unsigned __int16 *)v35;
  if ( v35 )
  {
    if ( (_WORD)v11 == 117 || (_WORD)v11 == 129 )
    {
      v41[8 * HIDWORD(v38)] = 2;
    }
    else
    {
      v41[8 * HIDWORD(v38)] = 1;
    }
    v41[8 * HIDWORD(v38) + 1] = *v21 + 16;
    *(_QWORD *)&v41[8 * HIDWORD(v38) + 6] = v21;
  }
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 11;
  v41[8 * HIDWORD(v38) + 1] = 8;
  v22 = ObNormalizeHandleValue(a3);
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 2] = v22;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 7;
  v41[8 * HIDWORD(v38) + 1] = v24 - 7;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 2] = a5;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 4] = v20;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 10;
  v41[8 * HIDWORD(v38) + 1] = v24 - 7;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 2] = a5;
  v25 = (unsigned __int16 *)P;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = v24;
  v41[8 * HIDWORD(v38) + 1] = v26;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 2] = Flink;
  ++HIDWORD(v38);
  v41[8 * HIDWORD(v38)] = 2;
  v41[8 * HIDWORD(v38) + 1] = *v25 + 16;
  *(_QWORD *)&v41[8 * HIDWORD(v38) + 6] = v25;
  v27 = ++HIDWORD(v38);
  if ( v11 != v23 && v11 - v23 != 12 || !a7 )
  {
    goto LABEL_15;
  }
  v28 = SepCheckAndCopySelfRelativeSD((__int16 *)a7, &v33, &v32, &v31);
  v7 = v33;
  AllocatedFullProcessImageName = v28;
  if ( v28 >= 0 )
  {
    v29 = v33;
    v41[8 * HIDWORD(v38)] = 31;
    v30 = SepSecurityDescriptorStrictLength((__int64)v29);
    v41[8 * HIDWORD(v38) + 1] = v30;
    *(_QWORD *)&v41[8 * HIDWORD(v38) + 6] = v7;
    *(_QWORD *)&v41[8 * HIDWORD(v38) + 2] = 32LL;
    *(_QWORD *)&v41[8 * HIDWORD(v38) + 4] = 0LL;
    v27 = HIDWORD(v38);
LABEL_15:
    HIDWORD(v38) = v27 + 1;
    SepAdtLogAuditRecord(&Src);
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( (_BYTE)v31 && v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( AllocatedFullProcessImageName < 0 )
  {
    goto LABEL_24;
  }
LABEL_18:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
  }
}
