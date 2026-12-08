/*
 * XREFs of SepAdtDeleteObjectAuditAlarm
 * Callers:
 *     NtDeleteObjectAuditAlarm
 *     SeDeleteObjectAuditAlarmWithTransaction
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 */

void __fastcall SepAdtDeleteObjectAuditAlarm(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int128 *a5,
        char a6)
{
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // eax
  __int128 *v11; // rsi
  unsigned __int16 *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rax
  int v17; // ecx
  __int64 v18; // rax
  int v19; // r9d
  _KPROCESS *v20; // rax
  struct _SECURITY_SUBJECT_CONTEXT Src; // [rsp+40h] [rbp-C0h] BYREF
  __int16 ClientToken; // [rsp+60h] [rbp-A0h]
  __int16 v23; // [rsp+62h] [rbp-9Eh]
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+6Ch] [rbp-94h]
  __int64 v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+88h] [rbp-78h]
  int v28; // [rsp+8Ch] [rbp-74h]
  unsigned __int16 *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  unsigned __int64 v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+108h] [rbp+8h]
  int v40; // [rsp+10Ch] [rbp+Ch]
  struct _LIST_ENTRY *Flink; // [rsp+110h] [rbp+10h]
  int v42; // [rsp+128h] [rbp+28h]
  int v43; // [rsp+12Ch] [rbp+2Ch]
  __int64 v44; // [rsp+140h] [rbp+40h]
  int v45; // [rsp+148h] [rbp+48h]
  int v46; // [rsp+14Ch] [rbp+4Ch]
  __int128 *v47; // [rsp+160h] [rbp+60h]
  __int128 v48; // [rsp+470h] [rbp+370h] BYREF

  *(_QWORD *)&Src.ImpersonationLevel = 0LL;
  LOWORD(Src.ClientToken) = 0;
  v48 = 0LL;
  if ( SepAdtAuditObjectAccessWithContext(a4, a1, 1, 0, 0LL, a6, &Src) )
  {
    CurrentThreadProcess = PsGetCurrentThreadProcess();
    AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx(
                                      (__int64)CurrentThreadProcess,
                                      &Src.ImpersonationLevel);
    if ( AllocatedFullProcessImageName < 0 )
    {
      SepAuditFailed(AllocatedFullProcessImageName);
    }
    else
    {
      v11 = &v48;
      if ( a5 )
      {
        v11 = a5;
      }
      memset_0(&Src.PrimaryToken, 0, 0x418uLL);
      v12 = (unsigned __int16 *)&SeSubsystemName;
      v13 = *a3;
      ClientToken = (__int16)Src.ClientToken;
      if ( a1 )
      {
        v12 = a1;
      }
      Src.PrimaryToken = (PACCESS_TOKEN)0x123400000003LL;
      v14 = v13;
      v23 = 8;
      v24 = 4;
      if ( !v13 )
      {
        v14 = a3[2];
      }
      v25 = 4 * *(unsigned __int8 *)(**(_QWORD **)(v14 + 152) + 1LL) + 8;
      v15 = v13;
      if ( !v13 )
      {
        v15 = a3[2];
      }
      v16 = *(__int64 **)(v15 + 152);
      v27 = 1;
      v29 = v12;
      v30 = 5;
      v26 = *v16;
      v17 = *v12 + 16;
      v31 = 8;
      v28 = v17;
      if ( !v13 )
      {
        v13 = a3[2];
      }
      v18 = *(_QWORD *)(v13 + 24);
      v34 = v17;
      v32 = v18;
      v36 = 11;
      v33 = 1;
      v35 = v12;
      v37 = 8;
      v38 = ObNormalizeHandleValue(a2);
      v39 = v19;
      v40 = 8;
      v20 = PsGetCurrentThreadProcess();
      v42 = 2;
      v45 = 13;
      v46 = 16;
      Flink = v20[1].Header.WaitListHead.Flink;
      v44 = *(_QWORD *)&Src.ImpersonationLevel;
      v47 = v11;
      LODWORD(Src.ProcessAuditId) = 8;
      v43 = (unsigned __int16)**(_WORD **)&Src.ImpersonationLevel + 16;
      SepAdtLogAuditRecord(&Src.PrimaryToken);
    }
    if ( *(_QWORD *)&Src.ImpersonationLevel )
    {
      ExFreePoolWithTag(*(PVOID *)&Src.ImpersonationLevel, 0);
    }
  }
}
