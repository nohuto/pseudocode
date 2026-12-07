/*
 * XREFs of DxgkGetAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?SetAdapterLuidInRemoteSession@DXGSESSIONDATA@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetAdapter(_QWORD *a1, struct _LUID *a2, PDEVICE_OBJECT *a3, _QWORD *a4, _BYTE *a5)
{
  unsigned int *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  DXGPROCESS *Current; // rax
  unsigned __int8 IsRemoteConnection; // al
  unsigned int *v14; // rcx
  int DefaultRenderAdapterForSession; // ebx
  __int64 v16; // rcx
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v20; // rdx
  unsigned __int8 v22; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v23[12]; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h]
  _BYTE v25[24]; // [rsp+68h] [rbp-18h] BYREF

  *(_DWORD *)&v23[8] = 0;
  v22 = 0;
  *(_QWORD *)v23 = (unsigned int)PsGetCurrentProcessSessionId();
  v9 = 0LL;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  if ( Current )
  {
    IsRemoteConnection = DXGPROCESS::IsRemoteConnection(Current);
    v14 = (unsigned int *)v23;
    if ( !IsRemoteConnection )
    {
      v14 = 0LL;
    }
    v9 = v14;
  }
  DefaultRenderAdapterForSession = DxgkpFindDefaultRenderAdapterForSession(a2, (DXGADAPTER **)&v23[4], v9, (bool *)&v22);
  if ( DefaultRenderAdapterForSession < 0 )
  {
    goto LABEL_20;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v25,
    *(struct DXGADAPTER **)&v23[4],
    1);
  if ( *(_DWORD *)(*(_QWORD *)&v23[4] + 200LL) != 1
    || (v16 = *(_QWORD *)&v23[4], *(_BYTE *)(*(_QWORD *)&v23[4] + 3129LL)) )
  {
    DefaultRenderAdapterForSession = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4922;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkGetAdapter(): Aadapter found is not active, returning 0x%I64x.",
      -1073741275LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
LABEL_20:
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v23[4], 0LL);
    return (unsigned int)DefaultRenderAdapterForSession;
  }
  *a2 = *(struct _LUID *)(*(_QWORD *)&v23[4] + 412LL);
  if ( a1 )
  {
    if ( !a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4933;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(NULL != pReferenceCookie)", 4933LL, 0LL, 0LL, 0LL, 0LL);
      v16 = *(_QWORD *)&v23[4];
    }
    if ( !a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4934;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(NULL != ppPhysicalDeviceHandle)",
        4934LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v16 = *(_QWORD *)&v23[4];
    }
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v16 + 216));
    *a3 = DeviceAttachmentBaseRef;
    ObfDereferenceObject(DeviceAttachmentBaseRef);
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      DXGSESSIONDATA::SetAdapterLuidInRemoteSession(SessionData, *(struct DXGADAPTER **)&v23[4]);
    }
    v20 = *(_QWORD *)&v23[4];
    if ( a5 )
    {
      *a5 = *(_BYTE *)(*(_QWORD *)&v23[4] + 209LL);
    }
    *a4 = v24;
    *a1 = v20;
    *(_QWORD *)&v23[4] = 0LL;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v23[4], 0LL);
  return 0LL;
}
