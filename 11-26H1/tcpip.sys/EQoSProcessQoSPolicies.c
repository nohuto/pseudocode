/*
 * XREFs of EQoSProcessQoSPolicies
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable
 * Callees:
 *     EQoSOpenOnePolicyKey
 *     EQoSpBuildFinalTables
 *     EQoSpCleanupScratchTable
 *     EQoSpProcessOnePolicy
 *     McTemplateK0qq_EtwWriteTransfer
 *     memset
 *     WPP_SF_ld
 *     WPP_SF_ldS
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *Src, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  HANDLE v7; // rbx
  BOOL v8; // esi
  char *Pool2; // rax
  _WORD *v10; // r14
  int v11; // ebx
  ULONG v12; // edi
  const WCHAR *v13; // r12
  NTSTATUS v14; // eax
  __int64 v15; // r8
  unsigned __int16 v16; // r15
  __int64 v17; // r8
  __int64 v18; // r8
  const EVENT_DESCRIPTOR *v19; // rdx
  __int64 Length; // [rsp+20h] [rbp-58h]
  HANDLE Handle; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v23[3]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v24[3]; // [rsp+60h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v27; // [rsp+D0h] [rbp+58h]
  int v28; // [rsp+D8h] [rbp+60h]

  v28 = a4;
  v27 = a3;
  v23[1] = v23;
  Handle = 0LL;
  v23[0] = v23;
  ResultLength = 0;
  v24[1] = v24;
  v7 = KeyHandle;
  v23[2] = 0LL;
  v24[0] = v24;
  v8 = Src == 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1012uLL, 'sPQE');
  v10 = Pool2;
  if ( Pool2 )
  {
    v12 = 0;
    v13 = (const WCHAR *)(Pool2 + 16);
    while ( 1 )
    {
      memset(v10, 0, 0x1012uLL);
      ResultLength = 0;
      v14 = ZwEnumerateKey(v7, v12, KeyBasicInformation, v10, 0x1010u, &ResultLength);
      v11 = v14;
      if ( v14 == STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_38;
      }
      if ( v14 == STATUS_BUFFER_OVERFLOW || v14 == STATUS_BUFFER_TOO_SMALL )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Length) = v12;
          WPP_SF_ld(WPP_GLOBAL_Control->Logger, 0x56u, v15, v8, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v19 = (const EVENT_DESCRIPTOR *)&PolicyKeynameTooLongError;
LABEL_30:
          LODWORD(Length) = v12;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, v19, 0LL, v8, Length);
        }
LABEL_31:
        v11 = -1073741492;
        goto LABEL_39;
      }
      if ( v14 < 0 )
      {
        goto LABEL_39;
      }
      v16 = v10[6];
      if ( (unsigned __int16)(v16 >> 1) > 0x800u )
      {
        goto LABEL_31;
      }
      v10[((unsigned __int64)(unsigned __int16)v10[6] >> 1) + 8] = 0;
      if ( !v16 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Length) = v12;
          WPP_SF_ld(WPP_GLOBAL_Control->Logger, 0x57u, v15, v8, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v19 = (const EVENT_DESCRIPTOR *)&PolicyKeynameSizeZeroError;
          goto LABEL_30;
        }
        goto LABEL_31;
      }
      Handle = 0LL;
      v11 = EQoSOpenOnePolicyKey(&Handle, KeyHandle, v13);
      if ( v11 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_ldS(WPP_GLOBAL_Control->Logger, 0x58u, v17, v8, v11, v13);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          LODWORD(Length) = v12;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &OpeningPolicySubkeyError, 0LL, v8, Length);
        }
        goto LABEL_39;
      }
      v11 = EQoSpProcessOnePolicy((const WCHAR *)Handle, v13, v16, v8, v27, v28, v23);
      ZwClose(Handle);
      if ( v11 < 0 )
      {
        break;
      }
      v7 = KeyHandle;
      ++v12;
    }
    if ( v11 == -1073741756 )
    {
LABEL_38:
      v11 = EQoSpBuildFinalTables(Src, v23, a5, a6);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 3u
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_ldS(WPP_GLOBAL_Control->Logger, 0x59u, v18, v8, v11, v13);
    }
  }
  else
  {
    v11 = -1073741801;
  }
LABEL_39:
  EQoSpCleanupScratchTable(v23);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'sPQE');
  }
  return (unsigned int)v11;
}
