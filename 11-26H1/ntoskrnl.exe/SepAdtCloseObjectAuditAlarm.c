/*
 * XREFs of SepAdtCloseObjectAuditAlarm
 * Callers:
 *     NtCloseObjectAuditAlarm
 *     ObCloseHandleTableEntry2
 *     SeCloseObjectAuditAlarm
 *     SeCloseObjectAuditAlarmForNonObObject
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 */

void __fastcall SepAdtCloseObjectAuditAlarm(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        __int64 a4,
        char a5)
{
  _KPROCESS *CurrentThreadProcess; // rax
  struct _LIST_ENTRY *Flink; // rsi
  signed int AllocatedFullProcessImageName; // eax
  unsigned __int16 *v11; // r8
  _QWORD **ClientToken; // rdx
  _QWORD **PrimaryToken; // rax
  _QWORD *v14; // rax
  __int64 *v15; // rax
  int v16; // ecx
  _QWORD *v17; // rax
  int v18; // r9d
  int v19; // eax
  int v20; // r10d
  struct _SECURITY_SUBJECT_CONTEXT Src; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v22; // [rsp+60h] [rbp-A0h]
  __int16 v23; // [rsp+62h] [rbp-9Eh]
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+6Ch] [rbp-94h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+88h] [rbp-78h]
  int v28; // [rsp+8Ch] [rbp-74h]
  unsigned __int16 *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  _QWORD *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  unsigned __int64 v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+108h] [rbp+8h]
  int v40; // [rsp+10Ch] [rbp+Ch]
  struct _LIST_ENTRY *v41; // [rsp+110h] [rbp+10h]
  int v42; // [rsp+128h] [rbp+28h]
  int v43; // [rsp+12Ch] [rbp+2Ch]
  __int64 v44; // [rsp+140h] [rbp+40h]

  *(_QWORD *)&Src.ImpersonationLevel = 0LL;
  LOWORD(Src.ClientToken) = 0;
  if ( SepAdtAuditObjectAccessWithContext(a4, a1, 1, 0, a3, a5, &Src)
    && SepAdtAuditThisEventWithContext(0x7Cu, 1, 0, a3) )
  {
    CurrentThreadProcess = PsGetCurrentThreadProcess();
    Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
    AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx(
                                      (__int64)CurrentThreadProcess,
                                      &Src.ImpersonationLevel);
    if ( AllocatedFullProcessImageName < 0 )
    {
      SepAuditFailed(AllocatedFullProcessImageName);
    }
    else
    {
      memset_0(&Src.PrimaryToken, 0, 0x418uLL);
      v11 = (unsigned __int16 *)&SeSubsystemName;
      ClientToken = (_QWORD **)a3->ClientToken;
      v22 = (__int16)Src.ClientToken;
      if ( a1 )
      {
        v11 = a1;
      }
      Src.PrimaryToken = (PACCESS_TOKEN)0x123200000003LL;
      PrimaryToken = ClientToken;
      v23 = 8;
      v24 = 4;
      if ( !ClientToken )
      {
        PrimaryToken = (_QWORD **)a3->PrimaryToken;
      }
      v25 = 4 * *(unsigned __int8 *)(*PrimaryToken[19] + 1LL) + 8;
      v14 = ClientToken;
      if ( !ClientToken )
      {
        v14 = a3->PrimaryToken;
      }
      v15 = (__int64 *)v14[19];
      v27 = 1;
      v29 = v11;
      v30 = 5;
      v26 = *v15;
      v16 = *v11 + 16;
      v31 = 8;
      v28 = v16;
      if ( !ClientToken )
      {
        ClientToken = (_QWORD **)a3->PrimaryToken;
      }
      v17 = ClientToken[3];
      v34 = v16;
      v32 = v17;
      v36 = 11;
      v33 = 1;
      v35 = v11;
      v37 = 8;
      v38 = ObNormalizeHandleValue(a2);
      v44 = *(_QWORD *)&Src.ImpersonationLevel;
      v39 = v18;
      v19 = (unsigned __int16)**(_WORD **)&Src.ImpersonationLevel + 16;
      v40 = v20;
      v43 = v19;
      v41 = Flink;
      v42 = 2;
      LODWORD(Src.ProcessAuditId) = 7;
      SepAdtLogAuditRecord(&Src.PrimaryToken);
    }
    if ( *(_QWORD *)&Src.ImpersonationLevel )
    {
      ExFreePoolWithTag(*(PVOID *)&Src.ImpersonationLevel, 0);
    }
  }
}
