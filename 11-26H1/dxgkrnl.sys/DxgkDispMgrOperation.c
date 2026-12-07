/*
 * XREFs of DxgkDispMgrOperation
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$NT_OBJECT_REFERENCE@PEAUDXGSWAPCHAIN_CONTAINER@@@@QEAA@XZ
 *     ?ConnectSessionDisplayBroker@DXGSESSIONDATA@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkDispMgrOperation(volatile void *Source)
{
  NTSTATUS v1; // ebx
  __int64 v3; // rdi
  NTSTATUS v4; // eax
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // eax
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  __int128 v20; // [rsp+60h] [rbp-18h]
  PVOID v21; // [rsp+88h] [rbp+10h] BYREF
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  RtlCopyFromUser(&v19, Source, 0x20uLL);
  Object = 0LL;
  v1 = ObReferenceObjectByHandleWithTag(
         *((HANDLE *)&v19 + 1),
         0x20000u,
         g_pDxgkDisplayManagerObjectType,
         1,
         'KgxD',
         &Object,
         0LL);
  if ( v1 < 0 )
  {
    WdLogSingleEntry1(3LL, *((__int64 *)&v19 + 1));
    WdLogGlobalForLineNumber = 1062;
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'KgxD');
    }
    return (unsigned int)v1;
  }
  if ( !*(_QWORD *)Object )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1068;
    LODWORD(v3) = -1073741811;
LABEL_19:
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&Object);
    return (unsigned int)v3;
  }
  if ( (_DWORD)v19 != 1 )
  {
    LODWORD(v3) = -1073741811;
LABEL_28:
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'KgxD');
    }
    return (unsigned int)v3;
  }
  v21 = 0LL;
  v4 = ObReferenceObjectByHandleWithTag((HANDLE)v20, 0x1F0001u, LpcPortObjectType, 1, 'KgxD', &v21, 0LL);
  LODWORD(v3) = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry2(3LL, v20, v4);
    WdLogGlobalForLineNumber = 1080;
LABEL_18:
    NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>::~NT_OBJECT_REFERENCE<DXGSWAPCHAIN_CONTAINER *>(&v21);
    goto LABEL_19;
  }
  if ( !DWORD2(v20) )
  {
LABEL_26:
    if ( v21 )
    {
      ObfDereferenceObjectWithTag(v21, 'KgxD');
    }
    goto LABEL_28;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( Current && SessionData && ((*((_DWORD *)Current + 102) & 4) != 0 || *((_BYTE *)SessionData + 18500)) )
  {
    v10 = DXGSESSIONDATA::ConnectSessionDisplayBroker(SessionData);
    v3 = v10;
    if ( v10 < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v12, v11);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry2(2LL, v3, ProcessSessionId);
      WdLogGlobalForLineNumber = 1100;
      v17 = PsGetCurrentProcess(v16, v15);
      v18 = PsGetProcessSessionId(v17);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to connect to session broker with status 0x%I64x in session 0x%I64x",
        v3,
        v18,
        0LL,
        0LL,
        0LL);
      goto LABEL_18;
    }
    goto LABEL_26;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 1092;
  if ( v21 )
  {
    ObfDereferenceObjectWithTag(v21, 'KgxD');
    v21 = 0LL;
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'KgxD');
  }
  return 3221225506LL;
}
