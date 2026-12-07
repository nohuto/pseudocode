/*
 * XREFs of EQoSpProcessPolicyChange
 * Callers:
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     EQoSpReadAndEstablishPolicyTable
 *     EQoSProcessGlobalSettings
 *     EQoSpTrimUserPolicyList
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     WPP_SF_qD
 *     WPP_SF_qZD
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid2, char a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  HANDLE v10; // rax
  __int64 Logger; // rdi
  HANDLE CurrentProcessId; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  PVOID *i; // rbx
  int v16; // eax
  unsigned int v17; // ebx
  PVOID v18; // rcx
  KIRQL v19; // dl
  int v20; // edi
  __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-58h]
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( WPP_GLOBAL_Control->Level >= 5u && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
  {
    if ( Sid2 )
    {
      UnicodeString = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid2, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x12u) )
        {
          Logger = WPP_GLOBAL_Control->Logger;
          CurrentProcessId = PsGetCurrentProcessId();
          WPP_SF_qZD(Logger, v13, v14, CurrentProcessId, &UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v8 = WPP_GLOBAL_Control->Logger;
      v9 = a2 & 1;
      v10 = PsGetCurrentProcessId();
      WPP_SF_qD(v8, (_WORD)Sid2 + 18, (__int64)&WPP_714794c21a4a3831b4a190373b774195_Traceguids, v10, v9);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  if ( Sid2 )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v18 = i[4];
      if ( !v18 )
      {
        break;
      }
      if ( RtlEqualSid(v18, Sid2) )
      {
        goto LABEL_23;
      }
    }
  }
  else
  {
    i = (PVOID *)qword_140233088;
    if ( (PVOID *)qword_140233088 != &EQoSPolicyTableList && !*(_QWORD *)(qword_140233088 + 32) )
    {
LABEL_23:
      if ( i && (a2 & 1) != 0 )
      {
        v19 = NewIrql;
        i[2] = *(PVOID *)&SharedUserData.SystemTime.LowPart;
        RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v19);
        v17 = 0;
        goto LABEL_28;
      }
    }
  }
  _InterlockedDecrement(&dword_140233098);
  KeLowerIrql(NewIrql);
  v16 = EQoSpReadAndEstablishPolicyTable(Sid2, a3, a4);
  v17 = v16;
  if ( v16 < 0 )
  {
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
    {
      LODWORD(v22) = v16;
      McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid2 == 0LL, v22);
    }
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid2 == 0LL);
  }
LABEL_28:
  if ( Sid2 )
  {
    return v17;
  }
  v20 = v17;
  v17 = EQoSProcessGlobalSettings(a2);
  if ( (v17 & 0x80000000) != 0 )
  {
    return v17;
  }
  result = (unsigned int)v20;
  if ( v20 >= 0 )
  {
    return v17;
  }
  return result;
}
