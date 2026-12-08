/*
 * XREFs of MiLogHotPatchOperationStatus
 * Callers:
 *     MiApplyHotPatchToDriver
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 *     MiInjectThreadForHotPatch
 *     MiLoadHotPatch
 *     MmRegisterHotPatches
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiFillLogProcessInfo
 *     PsGetProcessId
 *     RtlInitUnicodeString
 */

char __fastcall MiLogHotPatchOperationStatus(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        unsigned int a5,
        int a6)
{
  UNICODE_STRING *p_DestinationString; // rdi
  char result; // al
  _KPROCESS *Process; // rsi
  __int64 v11; // r15
  __int64 v12; // r8
  _KPROCESS *v13; // r13
  __int64 v14; // r15
  __int64 v15; // r8
  unsigned __int8 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // r11d
  __int64 v20; // r15
  struct _KPROCESS *v21; // r10
  __int64 v22; // r8
  char v23; // r9
  int v24; // r11d
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  ULONG v27; // [rsp+30h] [rbp-D0h]
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v29; // [rsp+44h] [rbp-BCh] BYREF
  const CHAR *v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int ProcessId; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v37[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int *p_ProcessId; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  unsigned int *v40; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-38h]
  unsigned int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  __int64 *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  unsigned int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h] BYREF
  __int64 *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  __int64 *Buffer; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h] BYREF
  __int64 *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  __int64 *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]

  v31 = a2;
  v30 = 0LL;
  p_DestinationString = a4;
  DestinationString = 0LL;
  if ( !a4 )
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
    p_DestinationString = &DestinationString;
  }
  result = a6;
  switch ( a6 )
  {
    case 0:
      Process = KeGetCurrentThread()->ApcState.Process;
      result = MiFillLogProcessInfo((__int64)&Process[2].ReadyListHead.Blink, &v28, &v30);
      v11 = *(_QWORD *)&qword_140E369A0;
      if ( **(_DWORD **)&qword_140E369A0 > 5u )
      {
        result = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL);
        if ( result )
        {
          ProcessId = (unsigned int)PsGetProcessId(Process);
          v39 = 4LL;
          p_ProcessId = &ProcessId;
          tlgCreate1Sz_char((__int64)&v40, v30);
          v42 = &v31;
          v31 = a5;
          v44 = (__int64 *)&v30;
          v43 = 4LL;
          v46 = &v29;
          LODWORD(v30) = a2;
          v48 = &v51;
          Buffer = (__int64 *)p_DestinationString->Buffer;
          LODWORD(v51) = p_DestinationString->Length;
          LOWORD(v28) = WORD2(Process[3].PerProcessorCycleTimes);
          v52 = (__int64 *)&v28;
          v32 = 2164260864LL;
          v54 = &v32;
          v45 = 4LL;
          v29 = a3;
          v47 = 4LL;
          v49 = 2LL;
          HIDWORD(v51) = v12;
          v53 = 2LL;
          v55 = 8LL;
          return tlgWriteEx_EtwWriteEx(v11, (unsigned __int8 *)&unk_14005B738, v12, v12 + 1, v25, v26, 0xBu, v37);
        }
      }
      return result;
    case 1:
    case 6:
      if ( **(_DWORD **)&qword_140E369A0 <= 5u )
      {
        return result;
      }
      result = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL);
      if ( !result )
      {
        return result;
      }
      v45 = 2LL;
      v16 = (unsigned __int8 *)&byte_14005B6AF;
      goto LABEL_28;
    case 2:
    case 5:
      if ( **(_DWORD **)&qword_140E369A0 <= 5u )
      {
        return result;
      }
      result = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL);
      if ( !result )
      {
        return result;
      }
      v45 = 2LL;
      v16 = (unsigned __int8 *)&unk_14005B880;
LABEL_28:
      v17 = v15;
      LODWORD(v32) = a5;
      p_ProcessId = (unsigned int *)&v32;
      v40 = &v29;
      v42 = (unsigned int *)&v30;
      v44 = &v47;
      v46 = (unsigned int *)p_DestinationString->Buffer;
      LODWORD(v47) = p_DestinationString->Length;
      v48 = (__int64 *)&v28;
      v33 = 2164260864LL;
      Buffer = &v33;
      v27 = 9;
      LODWORD(v30) = a3;
      v41 = 4LL;
      v29 = a2;
      v39 = 4LL;
      v51 = 8LL;
      v49 = 1LL;
      LOBYTE(v28) = v23;
      HIDWORD(v47) = v24;
      goto LABEL_29;
    case 3:
      v13 = KeGetCurrentThread()->ApcState.Process;
      result = MiFillLogProcessInfo((__int64)&v13[2].ReadyListHead.Blink, &v28, &v30);
      v14 = *(_QWORD *)&qword_140E369A0;
      if ( **(_DWORD **)&qword_140E369A0 <= 5u )
      {
        return result;
      }
      result = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL);
      if ( !result )
      {
        return result;
      }
      v29 = (unsigned int)PsGetProcessId(v13);
      p_ProcessId = &v29;
      v39 = 4LL;
      tlgCreate1Sz_char((__int64)&v40, v30);
      v42 = (unsigned int *)&v30;
      v16 = (unsigned __int8 *)&unk_14005B7D8;
      ProcessId = v31;
      v44 = (__int64 *)&ProcessId;
      v46 = (unsigned int *)&v32;
      v48 = &v35;
      LOWORD(v28) = WORD2(v13[3].PerProcessorCycleTimes);
      Buffer = (__int64 *)&v28;
      v33 = 2164260864LL;
      v52 = &v33;
      LODWORD(v30) = a5;
      v17 = v14;
      v27 = 10;
      v45 = 4LL;
      LODWORD(v32) = a3;
      v47 = 4LL;
      v35 = (__int64)p_DestinationString;
      v49 = 8LL;
      v51 = 2LL;
      v53 = 8LL;
LABEL_29:
      v43 = 4LL;
      return tlgWriteEx_EtwWriteEx(v17, v16, v15, 1u, v25, v26, v27, v37);
    case 4:
      if ( **(_DWORD **)&qword_140E369A0 > 5u )
      {
        result = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL);
        if ( result )
        {
          LODWORD(v32) = a5;
          v39 = 4LL;
          p_ProcessId = (unsigned int *)&v32;
          v40 = &v29;
          v42 = (unsigned int *)&v30;
          v44 = &v47;
          v46 = (unsigned int *)p_DestinationString->Buffer;
          LODWORD(v47) = p_DestinationString->Length;
          v33 = 2164260864LL;
          v48 = &v33;
          v29 = a2;
          v41 = 4LL;
          LODWORD(v30) = a3;
          v43 = 4LL;
          v45 = 2LL;
          HIDWORD(v47) = v19;
          v49 = 8LL;
          return tlgWriteEx_EtwWriteEx(v18, (unsigned __int8 *)&dword_14005BA2C, v18, 1u, v25, v26, 8u, v37);
        }
      }
      break;
    default:
      v33 = (__int64)KeGetCurrentThread()->ApcState.Process;
      result = MiFillLogProcessInfo(v33 + 1024, &v28, &v30);
      v20 = *(_QWORD *)&qword_140E369A0;
      if ( **(_DWORD **)&qword_140E369A0 > 5u )
      {
        result = tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL);
        if ( result )
        {
          LODWORD(v32) = (unsigned int)PsGetProcessId(v21);
          v39 = 4LL;
          p_ProcessId = (unsigned int *)&v32;
          tlgCreate1Sz_char((__int64)&v40, v30);
          v42 = &v29;
          v29 = a5;
          v44 = (__int64 *)&v30;
          v43 = 4LL;
          v46 = &v31;
          v48 = &v51;
          Buffer = (__int64 *)p_DestinationString->Buffer;
          LODWORD(v51) = p_DestinationString->Length;
          LODWORD(v30) = a2;
          v45 = 4LL;
          v31 = a3;
          LOWORD(v28) = *(_WORD *)(v33 + 1772);
          v52 = (__int64 *)&v28;
          v35 = 2164260864LL;
          v54 = &v35;
          v47 = 4LL;
          v49 = 2LL;
          HIDWORD(v51) = v22;
          v53 = 2LL;
          v55 = 8LL;
          return tlgWriteEx_EtwWriteEx(v20, (unsigned __int8 *)byte_14005B97F, v22, 1u, v25, v26, 0xBu, v37);
        }
      }
      break;
  }
  return result;
}
