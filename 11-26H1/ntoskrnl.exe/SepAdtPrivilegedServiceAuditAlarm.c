/*
 * XREFs of SepAdtPrivilegedServiceAuditAlarm
 * Callers:
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCreateKeyBody
 *     NtPrivilegedServiceAuditAlarm
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObpAdjustCreatorAccessState
 *     ObpGrantAccess
 *     SeCheckAuditPrivilege
 *     SePrivilegedServiceAuditAlarm
 *     SeSinglePrivilegeCheck
 *     SeSinglePrivilegeCheckEx
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepAdtAuditThisEventWithContext
 *     SepAdtCheckPrivilegeForSensitivity
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepFilterPrivilegeAudits
 */

void __fastcall SepAdtPrivilegedServiceAuditAlarm(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        const int *a2,
        unsigned __int16 *a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        char a7)
{
  __int16 v9; // r14
  char v10; // r15
  char v11; // al
  char v12; // bl
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // edi
  const int *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r15
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rax
  unsigned int v21; // eax
  int v22; // eax
  int v23; // eax
  char v24; // [rsp+20h] [rbp-E0h] BYREF
  char v25[7]; // [rsp+21h] [rbp-DFh] BYREF
  PVOID P; // [rsp+28h] [rbp-D8h] BYREF
  const int *v27; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v28; // [rsp+38h] [rbp-C8h]
  struct _LIST_ENTRY *Flink; // [rsp+40h] [rbp-C0h]
  int Src; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+54h] [rbp-ACh]
  __int16 v32; // [rsp+60h] [rbp-A0h]
  __int16 v33; // [rsp+62h] [rbp-9Eh]
  int v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+6Ch] [rbp-94h]
  __int64 v36; // [rsp+80h] [rbp-80h]
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  const int *v39; // [rsp+A0h] [rbp-60h]
  int v40; // [rsp+A8h] [rbp-58h]
  int v41; // [rsp+ACh] [rbp-54h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  const int *v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  unsigned int *v51; // [rsp+120h] [rbp+20h]
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  struct _LIST_ENTRY *v54; // [rsp+130h] [rbp+30h]
  int v55; // [rsp+148h] [rbp+48h]
  int v56; // [rsp+14Ch] [rbp+4Ch]
  PVOID v57; // [rsp+160h] [rbp+60h]

  v28 = a3;
  v27 = a2;
  memset_0(&Src, 0, 0x418uLL);
  v9 = 131;
  P = 0LL;
  v24 = 0;
  v25[0] = 0;
  v10 = SepAdtAuditThisEventWithContext(0x83u, a7, a7 == 0, a1);
  v11 = SepAdtAuditThisEventWithContext(0x84u, a7, a7 == 0, a1);
  v12 = v11;
  if ( (v10 || v11) && SepFilterPrivilegeAudits(0, a6) )
  {
    if ( !v10 || !v12 || !a6 || !*a6 )
    {
      SepAdtCheckPrivilegeForSensitivity(a6, &v24, v25);
      if ( !v10 || !v24 )
      {
        if ( !v12 || !v25[0] )
        {
          return;
        }
        v9 = 132;
      }
    }
    CurrentThreadProcess = PsGetCurrentThreadProcess();
    Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
    AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
    if ( AllocatedFullProcessImageName >= 0 )
    {
      v15 = &SeSubsystemName;
      v16 = a4;
      if ( !a4 )
      {
        v16 = a5;
      }
      v17 = **(_QWORD **)(v16 + 152);
      if ( v27 )
      {
        v15 = v27;
      }
      memset_0(&Src, 0, 0x418uLL);
      Src = 4;
      v32 = v9;
      v31 = 4673LL;
      if ( a7 )
      {
        v33 = 8;
      }
      else
      {
        v33 = 16;
      }
      v18 = *(unsigned __int16 *)v15 + 16;
      v34 = 4;
      v19 = *(unsigned __int8 *)(v17 + 1);
      v36 = v17;
      v37 = 1;
      v38 = v18;
      v39 = v15;
      v35 = 4 * v19 + 8;
      v40 = 5;
      v41 = 8;
      if ( a4 )
      {
        v20 = *(_QWORD *)(a4 + 24);
      }
      else
      {
        v20 = *(_QWORD *)(a5 + 24);
      }
      v44 = v18;
      v42 = v20;
      v43 = 1;
      v45 = v15;
      if ( v28 )
      {
        v23 = *v28;
        v46 = 1;
        v47 = v23 + 16;
        v48 = v28;
      }
      if ( a6 )
      {
        v21 = *a6;
        if ( *a6 )
        {
          v49 = 8;
          v51 = a6;
          v50 = 12 * v21 + 8;
        }
      }
      v54 = Flink;
      HIDWORD(v31) = 7;
      v52 = 11;
      v53 = 8;
      v55 = 2;
      v22 = *(unsigned __int16 *)P + 16;
      v57 = P;
      v56 = v22;
      HIDWORD(v31) = 8;
      SepAdtLogAuditRecord(&Src);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( AllocatedFullProcessImageName < 0 )
    {
      SepAuditFailed(AllocatedFullProcessImageName);
    }
  }
}
