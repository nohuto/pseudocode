/*
 * XREFs of EQoSpProcessPolicyChange @ 0x1401516F0
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x14025BADC (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     EQoSpTrimUserPolicyList @ 0x140151958 (EQoSpTrimUserPolicyList.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     WPP_SF_qZD @ 0x14018244C (WPP_SF_qZD.c)
 *     EQoSProcessGlobalSettings @ 0x14025CC20 (EQoSProcessGlobalSettings.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1402662D0 (EQoSpReadAndEstablishPolicyTable.c)
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid2, unsigned int a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  HANDLE v6; // rax
  __int64 v7; // rdi
  unsigned int CurrentProcessId; // eax
  int v9; // edx
  int v10; // r8d
  PVOID *i; // rbx
  int v12; // eax
  unsigned int v13; // ebx
  PVOID v14; // rcx
  KIRQL v15; // dl
  int v16; // edi
  __int64 result; // rax
  __int64 v18; // [rsp+20h] [rbp-58h]
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
  {
    if ( Sid2 )
    {
      UnicodeString = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid2, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x12u) )
        {
          v7 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          WPP_SF_qZD(v7, v9, v10, CurrentProcessId, (__int64)&UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      v4 = *((_QWORD *)WPP_GLOBAL_Control + 3);
      v5 = a2 & 1;
      v6 = PsGetCurrentProcessId();
      WPP_SF_qD(v4, (unsigned int)((_DWORD)Sid2 + 18), &WPP_714794c21a4a3831b4a190373b774195_Traceguids, v6, v5);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  if ( Sid2 )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v14 = i[4];
      if ( !v14 )
        break;
      if ( RtlEqualSid(v14, Sid2) )
        goto LABEL_23;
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
        v15 = NewIrql;
        i[2] = (PVOID)MEMORY[0xFFFFF78000000014];
        RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v15);
        v13 = 0;
        goto LABEL_28;
      }
    }
  }
  _InterlockedDecrement(&dword_140233098);
  KeLowerIrql(NewIrql);
  v12 = EQoSpReadAndEstablishPolicyTable(Sid2);
  v13 = v12;
  if ( v12 < 0 )
  {
    if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
    {
      LODWORD(v18) = v12;
      McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid2 == 0LL, v18);
    }
  }
  else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &PolicyRefreshWithChangeInfo, 0LL, Sid2 == 0LL);
  }
LABEL_28:
  if ( Sid2 )
    return v13;
  v16 = v13;
  v13 = EQoSProcessGlobalSettings(a2);
  if ( (v13 & 0x80000000) != 0 )
    return v13;
  result = (unsigned int)v16;
  if ( v16 >= 0 )
    return v13;
  return result;
}
