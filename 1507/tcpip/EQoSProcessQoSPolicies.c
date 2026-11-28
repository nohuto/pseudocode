/*
 * XREFs of EQoSProcessQoSPolicies @ 0x1C01EA758
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C01E913C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_qq @ 0x1C012B8C8 (Template_qq.c)
 *     WPP_SF_ld @ 0x1C0153DD8 (WPP_SF_ld.c)
 *     WPP_SF_ldS @ 0x1C0153E28 (WPP_SF_ldS.c)
 *     EQoSpBuildFinalTables @ 0x1C01EACC8 (EQoSpBuildFinalTables.c)
 *     EQoSpCleanupScratchTable @ 0x1C01EB10C (EQoSpCleanupScratchTable.c)
 *     EQoSpProcessOnePolicy @ 0x1C01ED238 (EQoSpProcessOnePolicy.c)
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *a2, __int64 a3, int a4)
{
  BOOL v6; // edi
  ULONG v7; // r14d
  WCHAR *PoolWithTag; // rax
  WCHAR *v9; // rsi
  NTSTATUS v10; // ebx
  __int64 v11; // r8
  unsigned __int16 v12; // r12
  NTSTATUS v13; // eax
  __int64 v14; // r8
  HANDLE v15; // rcx
  __int64 v16; // r8
  __int64 Length; // [rsp+28h] [rbp-89h]
  ULONG ResultLength; // [rsp+48h] [rbp-69h] BYREF
  HANDLE KeyHandlea; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v21[5]; // [rsp+58h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-1h] BYREF

  KeyHandlea = 0LL;
  memset(&v21[1], 0, 0x20uLL);
  v21[1] = v21;
  v21[0] = v21;
  v21[4] = &v21[3];
  v6 = a2 == 0LL;
  v21[3] = &v21[3];
  v7 = 0;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1012uLL, 0x73505145u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1012uLL);
    ResultLength = 0;
    v10 = ZwEnumerateKey(KeyHandle, 0, KeyBasicInformation, v9, 0x1010u, &ResultLength);
    if ( v10 == -2147483622 )
    {
LABEL_42:
      v10 = EQoSpBuildFinalTables(a2);
    }
    else
    {
      while ( 1 )
      {
        if ( v10 == -2147483643 || v10 == -1073741789 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(Length) = v7;
            WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x56u, v11, v6, Length);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v7;
            Template_qq(Microsoft_Windows_EQoSHandle, &PolicyKeynameTooLongError, 0LL, v6, Length);
          }
          v10 = -1073741492;
        }
        if ( v10 < 0 )
          break;
        v12 = v9[6];
        if ( (v12 & 0xFFFEu) > 0x1000 )
        {
          v10 = -1073741492;
          break;
        }
        v9[((unsigned __int64)v12 >> 1) + 8] = 0;
        if ( !v12 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            LODWORD(Length) = v7;
            WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x57u, v11, v6, Length);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v7;
            Template_qq(Microsoft_Windows_EQoSHandle, &PolicyKeynameSizeZeroError, 0LL, v6, Length);
          }
          v10 = -1073741492;
          break;
        }
        KeyHandlea = 0LL;
        RtlInitUnicodeString(&DestinationString, v9 + 8);
        memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Attributes = 576;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v13 = ZwOpenKey(&KeyHandlea, 0x20019u, &ObjectAttributes);
        v15 = KeyHandlea;
        v10 = v13;
        if ( v13 < 0 )
          v15 = 0LL;
        KeyHandlea = v15;
        if ( v13 < 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x58u, v14, v6, v13, (const wchar_t *)v9 + 8);
          }
          if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
          {
            LODWORD(Length) = v7;
            Template_qq(Microsoft_Windows_EQoSHandle, &OpeningPolicySubkeyError, 0LL, v6, Length);
          }
          break;
        }
        v10 = EQoSpProcessOnePolicy((_DWORD)v15, (int)v9 + 16, v12, v6, a3, a4, (__int64)v21);
        ZwClose(KeyHandlea);
        if ( v10 < 0 )
        {
          if ( v10 == -1073741756 )
            goto LABEL_42;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x59u, v16, v6, v10, (const wchar_t *)v9 + 8);
          }
          break;
        }
        ++v7;
        memset(v9, 0, 0x1012uLL);
        ResultLength = 0;
        v10 = ZwEnumerateKey(KeyHandle, v7, KeyBasicInformation, v9, 0x1010u, &ResultLength);
        if ( v10 == -2147483622 )
          goto LABEL_42;
      }
    }
  }
  else
  {
    v10 = -1073741801;
  }
  EQoSpCleanupScratchTable(v21);
  if ( v9 )
    ExFreePoolWithTag(v9, 0x73505145u);
  return (unsigned int)v10;
}
