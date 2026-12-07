/*
 * XREFs of SeReportLearningModeViolation
 * Callers:
 *     PsConvertToGuiThread
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     PsReferencePrimaryToken
 */

void __fastcall SeReportLearningModeViolation(PEPROCESS Process, int a2, int a3, unsigned __int8 a4)
{
  const CHAR *p_SecureState; // rbx
  __int64 v6; // rsi
  ULONG v7; // r14d
  __int64 v8; // rax
  ULONG v9; // eax
  const CHAR *v10; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int *v12; // rcx
  PACCESS_TOKEN v13; // rax
  void *v14; // rdi
  const WCHAR *v15; // rdx
  const WCHAR *v16; // rcx
  int v17; // r8d
  int v18; // eax
  unsigned __int8 v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  struct _LIST_ENTRY *Flink; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  struct _LIST_ENTRY **p_Flink; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  _QWORD *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  int *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  int *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  struct _EVENT_DATA_DESCRIPTOR v35; // [rsp+C0h] [rbp-40h] BYREF
  struct _LIST_ENTRY **v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  _QWORD *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  int *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  const WCHAR *v46; // [rsp+120h] [rbp+20h]
  int v47; // [rsp+128h] [rbp+28h]
  int v48; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v49; // [rsp+130h] [rbp+30h]
  int v50; // [rsp+138h] [rbp+38h]
  int v51; // [rsp+13Ch] [rbp+3Ch]
  int v52; // [rsp+198h] [rbp+98h] BYREF
  int v53; // [rsp+1A0h] [rbp+A0h] BYREF

  v53 = a3;
  v52 = a2;
  if ( EtwKernelProvRegHandle )
  {
    p_SecureState = (const CHAR *)&Process[1].SecureState;
    v6 = -1LL;
    v7 = 1;
    if ( Process == (PEPROCESS)-824LL )
    {
      v9 = 1;
      v10 = &File;
    }
    else
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( p_SecureState[v8] );
      v9 = v8 + 1;
      v10 = (const CHAR *)&Process[1].SecureState;
    }
    UserData.Size = v9;
    Flink = Process[1].Header.WaitListHead.Flink;
    p_Flink = &Flink;
    v22[0] = Process[3].CycleTime;
    v26 = v22;
    v28 = &v52;
    v30 = &v53;
    v20 = a4;
    UserData.Ptr = (ULONGLONG)v10;
    UserData.Reserved = 0;
    v25 = 8LL;
    v27 = 8LL;
    v29 = 4LL;
    v31 = 4LL;
    v19 = a4;
    IsEnabledDeviceUsageNoInline = Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline();
    v34 = 0;
    v12 = (int *)&v19;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v12 = &v20;
    }
    v32 = v12;
    v33 = IsEnabledDeviceUsageNoInline != 0 ? 4 : 1;
    EtwWriteEx(EtwKernelProvRegHandle, &LearningModeViolationLog, 0LL, 0, 0LL, 0LL, 6u, &UserData);
    if ( (unsigned int)Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = PsReferencePrimaryToken(Process);
      v14 = v13;
      if ( v13 )
      {
        v15 = (const WCHAR *)**((_QWORD **)v13 + 19);
        v16 = (const WCHAR *)*((_QWORD *)v13 + 98);
      }
      else
      {
        v15 = 0LL;
        v16 = 0LL;
      }
      v35.Reserved = 0;
      if ( p_SecureState )
      {
        do
        {
          ++v6;
        }
        while ( p_SecureState[v6] );
        v7 = v6 + 1;
      }
      else
      {
        p_SecureState = &File;
      }
      v35.Ptr = (ULONGLONG)p_SecureState;
      v36 = &Flink;
      v38 = v22;
      v40 = &v52;
      v42 = &v53;
      v44 = &v20;
      v17 = 2;
      v35.Size = v7;
      v37 = 8LL;
      v39 = 8LL;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      if ( v15 )
      {
        v18 = 4 * *((unsigned __int8 *)v15 + 1) + 8;
      }
      else
      {
        v18 = 2;
        v15 = &SourceString;
      }
      v46 = v15;
      v47 = v18;
      v48 = 0;
      if ( v16 )
      {
        v17 = 4 * *((unsigned __int8 *)v16 + 1) + 8;
      }
      else
      {
        v16 = &SourceString;
      }
      v49 = v16;
      v50 = v17;
      v51 = 0;
      EtwWriteEx(EtwKernelProvRegHandle, &LearningModeViolationLogV2, 0LL, 0, 0LL, 0LL, 8u, &v35);
      if ( v14 )
      {
        ObfDereferenceObjectWithTag(v14, 'tlfD');
      }
    }
  }
}
