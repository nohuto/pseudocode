/*
 * XREFs of SeOpenObjectAuditAlarmForNonObObject
 * Callers:
 *     <none>
 * Callees:
 *     SeExamineGlobalSacl
 *     SeExamineSacl
 *     SepAdtAuditThisEventWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 */

void SeOpenObjectAuditAlarmForNonObObject(
        UNICODE_STRING *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _WORD *a5,
        struct _SECURITY_SUBJECT_CONTEXT *a6,
        unsigned int a7,
        int a8,
        int *a9,
        ...)
{
  char AccessGranted; // bp
  __int64 *v10; // rdi
  char v12; // al
  int *v13; // r14
  unsigned int v14; // r13d
  char v15; // si
  unsigned __int16 *v16; // rbx
  unsigned __int16 *v17; // r15
  void *v18; // r8
  _WORD *v19; // rbx
  __int16 v20; // ax
  ACL *v21; // rdx
  ACL *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r15d
  ACCESS_MASK v26; // esi
  void *v27; // r8
  ACL *v28; // rdx
  __int16 v29; // ax
  __int64 v30; // rax
  __int16 *GenerateAudit; // [rsp+28h] [rbp-C0h]
  unsigned int v32; // [rsp+48h] [rbp-A0h]
  BOOLEAN GenerateAlarm[72]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v34; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int16 *v35; // [rsp+100h] [rbp+18h]
  __int64 v36; // [rsp+108h] [rbp+20h]
  __int64 v37; // [rsp+138h] [rbp+50h] BYREF
  va_list va; // [rsp+138h] [rbp+50h]
  _BYTE *v39; // [rsp+140h] [rbp+58h]
  va_list va1; // [rsp+148h] [rbp+60h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  v37 = va_arg(va1, _QWORD);
  v39 = va_arg(va1, _BYTE *);
  v36 = a4;
  v35 = a3;
  v34 = a2;
  AccessGranted = v37;
  v10 = (__int64 *)a6;
  GenerateAlarm[0] = 0;
  v12 = SepAdtAuditThisEventWithContext(0x77u, v37, (_BYTE)v37 == 0, a6);
  v13 = a9;
  v14 = a7;
  v15 = v12;
  LOBYTE(v37) = v12;
  if ( !v12 )
  {
    v16 = (unsigned __int16 *)v36;
    v17 = v35;
    goto LABEL_3;
  }
  v18 = (void *)*v10;
  if ( !*v10 )
  {
    v18 = (void *)v10[2];
  }
  v19 = a5;
  v20 = a5[1];
  if ( (v20 & 0x10) == 0 )
  {
    v21 = 0LL;
LABEL_11:
    v22 = 0LL;
    goto LABEL_21;
  }
  if ( v20 >= 0 )
  {
    v21 = (ACL *)*((_QWORD *)a5 + 3);
  }
  else
  {
    v23 = *((unsigned int *)a5 + 3);
    if ( (_DWORD)v23 )
    {
      v21 = (ACL *)((char *)a5 + v23);
    }
    else
    {
      v21 = 0LL;
    }
  }
  if ( v20 >= 0 )
  {
    v22 = (ACL *)*((_QWORD *)a5 + 3);
  }
  else
  {
    v24 = *((unsigned int *)a5 + 3);
    if ( !(_DWORD)v24 )
    {
      goto LABEL_11;
    }
    v22 = (ACL *)((char *)a5 + v24);
  }
LABEL_21:
  v25 = a8;
  v26 = a8 | a7;
  SeExamineSacl(v22, v21, v18, a8 | a7, AccessGranted, (PBOOLEAN)va, GenerateAlarm);
  v27 = (void *)*v10;
  v28 = 0LL;
  if ( !*v10 )
  {
    v27 = (void *)v10[2];
  }
  v29 = v19[1];
  if ( (v29 & 0x10) != 0 )
  {
    if ( v29 >= 0 )
    {
      v28 = (ACL *)*((_QWORD *)v19 + 3);
    }
    else
    {
      v30 = *((unsigned int *)v19 + 3);
      if ( (_DWORD)v30 )
      {
        v28 = (ACL *)((char *)v19 + v30);
      }
    }
  }
  SeExamineGlobalSacl(a1, v28, v27, v26, AccessGranted, (PBOOLEAN)va, GenerateAlarm);
  v15 = v37;
  if ( (_BYTE)v37 )
  {
    v32 = v25;
    v17 = v35;
    GenerateAudit = v19;
    v16 = (unsigned __int16 *)v36;
    SepAdtOpenObjectAuditAlarm(
      0x77u,
      (const int *)a1,
      &v34,
      v35,
      (unsigned __int16 *)v36,
      GenerateAudit,
      (_QWORD *)*v10,
      (_QWORD *)v10[2],
      v14,
      v32,
      v13,
      AccessGranted,
      (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
      2,
      0LL,
      0,
      0LL,
      0LL,
      0LL);
    *v39 = 1;
LABEL_3:
    if ( v15 )
    {
      return;
    }
    goto LABEL_5;
  }
  v16 = (unsigned __int16 *)v36;
  v17 = v35;
LABEL_5:
  if ( v13 )
  {
    if ( AccessGranted )
    {
      SepAdtPrivilegeObjectAuditAlarm(
        (const int *)a1,
        v17,
        v16,
        v34,
        *v10,
        v10[2],
        (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
        v14,
        (unsigned int *)v13,
        AccessGranted);
    }
  }
}
