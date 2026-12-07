/*
 * XREFs of ?LinkTrainingTimeoutWorkItem@DMMVIDEOPRESENTTARGET@@SAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?HandleLinkTrainingTimeout@VIDPN_MGR@@QEAAXIEPEAE0@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     __security_check_cookie
 *     DpiPollSingleDisplayChild
 */

void __fastcall DMMVIDEOPRESENTTARGET::LinkTrainingTimeoutWorkItem(
        PVOID IoObject,
        PVOID Context,
        PIO_WORKITEM IoWorkItem)
{
  unsigned __int8 v3; // bl
  signed __int32 v5; // eax
  __int64 v6; // r15
  void *v7; // rsi
  unsigned int v8; // r12d
  __int64 v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // r14d
  DMMVIDEOPRESENTTARGETSET **v12; // rbx
  __int64 v13; // rax
  __int128 *v14; // rbx
  _IO_WORKITEM *v15; // rcx
  unsigned __int8 v16; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int8 v17[7]; // [rsp+31h] [rbp-88h] BYREF
  __int64 v18[3]; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v19[144]; // [rsp+50h] [rbp-69h] BYREF

  v3 = 0;
  v17[0] = 0;
  v5 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 38, 0, 5);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( v5 != -1 )
    {
      if ( v5 != 5 )
      {
        WdLogSingleEntry2(7LL, *(_QWORD *)Context, v5);
        WdLogGlobalForLineNumber = 252;
      }
      return;
    }
    goto LABEL_24;
  }
  v6 = *(_QWORD *)Context;
  v7 = 0LL;
  v8 = 0;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v19, *(struct DXGADAPTER *const *)Context, 0LL);
  v9 = (int)COREADAPTERACCESS::AcquireExclusive((__int64)v19, 2, 0);
  v10 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 38, 0, 5);
  v11 = v10;
  if ( ((v10 - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( v10 != -1 && v10 != 5 )
    {
      WdLogSingleEntry2(7LL, v6, v10);
      WdLogGlobalForLineNumber = 288;
    }
  }
  else if ( (int)v9 >= 0 )
  {
    v12 = *(DMMVIDEOPRESENTTARGETSET ***)(*(_QWORD *)(v6 + 3232) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(v18, (__int64)v12);
    v13 = *((_QWORD *)Context + 1);
    v16 = 0;
    v8 = *(_DWORD *)(v13 + 24);
    VIDPN_MGR::HandleLinkTrainingTimeout(v12, v8, v11 == 2, &v16, v17);
    if ( v16 )
    {
      if ( v11 != 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 318;
      }
      DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(*((DMMVIDEOPRESENTTARGET **)Context + 1), 0);
    }
    v7 = *(void **)(v6 + 216);
    if ( v7 )
    {
      ObfReferenceObject(*(PVOID *)(v6 + 216));
      v3 = v17[0];
    }
    else
    {
      WdLogSingleEntry0(1LL);
      v3 = 0;
      WdLogGlobalForLineNumber = 329;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v18[0] + 40));
  }
  else
  {
    WdLogSingleEntry2(2LL, v6, v9);
    WdLogGlobalForLineNumber = 298;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v19);
  if ( v3 )
  {
    LOBYTE(v18[0]) = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v18, 0LL, 0x40u, 0);
    v14 = (__int128 *)v18[1];
    WdLogSingleEntry2(7LL, v8, *(_QWORD *)Context);
    WdLogGlobalForLineNumber = 349;
    DpiPollSingleDisplayChild((__int64)v7, v8, v14);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v18);
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( v11 == -1 )
  {
LABEL_24:
    if ( *(_QWORD *)Context )
    {
      DXGADAPTER::ReleaseReferenceNoTracking(*(DXGADAPTER **)Context);
    }
    v15 = (_IO_WORKITEM *)*((_QWORD *)Context + 18);
    if ( v15 )
    {
      IoFreeWorkItem(v15);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Context);
  }
}
