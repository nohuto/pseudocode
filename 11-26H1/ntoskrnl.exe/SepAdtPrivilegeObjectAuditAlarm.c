/*
 * XREFs of SepAdtPrivilegeObjectAuditAlarm
 * Callers:
 *     NtOpenObjectAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     ObpCreateHandle
 *     PspCreateObjectHandle
 *     SeAuditHandleCreation
 *     SeOpenObjectAuditAlarmForNonObObject
 *     SepAccessCheckAndAuditAlarm
 *     SePrivilegeObjectAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     RtlEqualSid
 *     SepAdtAuditThisEventWithContext
 *     SepAdtCheckPrivilegeForSensitivity
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepFilterPrivilegeAudits
 */

char __fastcall SepAdtPrivilegeObjectAuditAlarm(
        const int *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        unsigned int *a9,
        char a10)
{
  __int16 v12; // si
  char v13; // r14
  char v14; // al
  char v15; // bl
  __int64 v17; // rax
  unsigned __int8 *v18; // r14
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // eax
  const int *v21; // rcx
  int v22; // eax
  int v23; // edx
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // r9d
  unsigned int v28; // eax
  int v29; // eax
  char v30; // [rsp+20h] [rbp-E0h] BYREF
  char v31[7]; // [rsp+21h] [rbp-DFh] BYREF
  PVOID P; // [rsp+28h] [rbp-D8h] BYREF
  const int *v33; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v34; // [rsp+38h] [rbp-C8h]
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+44h] [rbp-BCh]
  __int16 v37; // [rsp+50h] [rbp-B0h]
  __int16 v38; // [rsp+52h] [rbp-AEh]
  int v39; // [rsp+58h] [rbp-A8h]
  int v40; // [rsp+5Ch] [rbp-A4h]
  unsigned __int8 *v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  const int *v44; // [rsp+90h] [rbp-70h]
  int v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+9Ch] [rbp-64h]
  __int64 v47; // [rsp+A0h] [rbp-60h]
  int v48; // [rsp+B8h] [rbp-48h]
  int v49; // [rsp+BCh] [rbp-44h]
  const int *v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+D8h] [rbp-28h]
  int v52; // [rsp+DCh] [rbp-24h]
  unsigned __int16 *v53; // [rsp+F0h] [rbp-10h]
  int v54; // [rsp+F8h] [rbp-8h]
  int v55; // [rsp+FCh] [rbp-4h]
  unsigned __int16 *v56; // [rsp+110h] [rbp+10h]
  int v57; // [rsp+118h] [rbp+18h]
  int v58; // [rsp+11Ch] [rbp+1Ch]
  unsigned __int64 v59; // [rsp+120h] [rbp+20h]
  int v60; // [rsp+138h] [rbp+38h]
  int v61; // [rsp+13Ch] [rbp+3Ch]
  __int64 v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  int v64; // [rsp+158h] [rbp+58h]
  int v65; // [rsp+15Ch] [rbp+5Ch]
  unsigned int *v66; // [rsp+170h] [rbp+70h]
  int v67; // [rsp+178h] [rbp+78h]
  int v68; // [rsp+17Ch] [rbp+7Ch]
  __int64 v69; // [rsp+180h] [rbp+80h]
  int v70; // [rsp+198h] [rbp+98h]
  int v71; // [rsp+19Ch] [rbp+9Ch]
  PVOID v72; // [rsp+1B0h] [rbp+B0h]

  v33 = a1;
  v34 = a4;
  memset_0(&Src, 0, 0x418uLL);
  v12 = 131;
  P = 0LL;
  v30 = 0;
  v31[0] = 0;
  v13 = SepAdtAuditThisEventWithContext(0x83u, a10, a10 == 0, 0LL);
  v14 = SepAdtAuditThisEventWithContext(0x84u, a10, a10 == 0, 0LL);
  v15 = v14;
  if ( !v13 && !v14 || !SepFilterPrivilegeAudits(0, a9) )
  {
    return 0;
  }
  if ( !v13 || !v15 || !a9 || !*a9 )
  {
    SepAdtCheckPrivilegeForSensitivity(a9, &v30, v31);
    if ( !v13 || !v30 )
    {
      if ( !v15 || !v31[0] )
      {
        return 0;
      }
      v12 = 132;
    }
  }
  v17 = a5;
  if ( !a5 )
  {
    v17 = a6;
  }
  v18 = **(unsigned __int8 ***)(v17 + 152);
  if ( RtlEqualSid(SeLocalSystemSid, v18) )
  {
    return 0;
  }
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
  if ( AllocatedFullProcessImageName < 0 )
  {
    SepAuditFailed(AllocatedFullProcessImageName);
    return 0;
  }
  v21 = &SeSubsystemName;
  if ( v33 )
  {
    v21 = v33;
  }
  v33 = v21;
  memset_0(&Src, 0, 0x418uLL);
  Src = 4;
  v37 = v12;
  v36 = 4674LL;
  if ( a10 )
  {
    v38 = 8;
  }
  else
  {
    v38 = 16;
  }
  v39 = 4;
  v22 = v18[1];
  v41 = v18;
  v23 = *(unsigned __int16 *)v33 + 16;
  v42 = 1;
  v43 = v23;
  v40 = 4 * v22 + 8;
  v44 = v33;
  v45 = 5;
  v46 = 8;
  if ( a5 )
  {
    v24 = *(_QWORD *)(a5 + 24);
  }
  else
  {
    v24 = *(_QWORD *)(a6 + 24);
  }
  v47 = v24;
  v48 = 1;
  v49 = v23;
  v50 = v33;
  if ( a2 )
  {
    v25 = *a2;
    v51 = 1;
    v52 = v25 + 16;
    v53 = a2;
  }
  if ( a3 )
  {
    v26 = *a3;
    v54 = 2;
    v55 = v26 + 16;
    v56 = a3;
  }
  v57 = 11;
  v58 = 8;
  v59 = ObNormalizeHandleValue(v34);
  v62 = a8;
  v61 = 4;
  if ( a2 )
  {
    v60 = 7;
    v63 = 4LL;
  }
  else
  {
    v60 = 3;
  }
  if ( a9 )
  {
    v28 = *a9;
    if ( *a9 )
    {
      v64 = v27;
      v66 = a9;
      v65 = 12 * v28 + 8;
    }
  }
  v69 = a7;
  HIDWORD(v36) = 10;
  v67 = 11;
  v68 = v27;
  v70 = 2;
  v29 = *(unsigned __int16 *)P + 16;
  v72 = P;
  v71 = v29;
  HIDWORD(v36) = 11;
  SepAdtLogAuditRecord(&Src);
  ExFreePoolWithTag(P, 0);
  return 1;
}
