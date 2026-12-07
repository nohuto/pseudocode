/*
 * XREFs of ?DxgkpCreateSharedVmObjectsForExistingResource@@YAJPEAVDXGPROCESSVMWP@@PEAXPEAU_DXGSHAREDALLOCOBJECT@@PEAPEAVDXGSHAREDVMOBJECT@@PEAI@Z
 * Callers:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkpCreateSharedVmObjectsForExistingResource(
        struct DXGPROCESSVMWP *a1,
        __int64 a2,
        struct _DXGSHAREDALLOCOBJECT *a3,
        struct DXGSHAREDVMOBJECT **a4,
        unsigned int *a5)
{
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 CurrentProcess; // rax
  int v12; // eax
  unsigned int v13; // edi
  DXGSHAREDVMOBJECT *v14; // rax
  DXGSHAREDVMOBJECT *v15; // rbx
  unsigned int *v16; // rax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  _BYTE v22[32]; // [rsp+50h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+8h] BYREF

  Handle = 0LL;
  v9 = 0;
  if ( !*((_QWORD *)a3 + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3111;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSharedObject->pSharedResource != nullptr",
      3111LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 74) + 280LL);
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  LOBYTE(v21) = 0;
  LODWORD(v20) = 6;
  LODWORD(v19) = 512;
  LODWORD(v18) = 0;
  v12 = ObDuplicateObject(CurrentProcess, a2, v10, (__int64)&Handle, v18, v19, v20, v21);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry1(3LL, v12);
    WdLogGlobalForLineNumber = 3126;
    goto LABEL_10;
  }
  v14 = (DXGSHAREDVMOBJECT *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v15 = v14;
  if ( !v14 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 3133;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGSHAREDVMOBJECT",
      3133LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v13 = -1073741801;
LABEL_10:
    if ( Handle )
    {
      ObCloseHandle(Handle, 0);
    }
    goto LABEL_12;
  }
  *((_DWORD *)v14 + 6) = 1;
  *(_DWORD *)v14 = 4;
  *((_QWORD *)v14 + 1) = a3;
  *((_QWORD *)v14 + 2) = Handle;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v22, (struct _KTHREAD **)a1);
  v9 = HMGRTABLE::AllocHandle((unsigned int *)a1 + 70, (__int64)v15, 13, 0, 0);
  if ( !v9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3154;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate NT shared object handle",
      3154LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
    DXGSHAREDVMOBJECT::ReleaseReference(v15);
    v13 = -1073741801;
LABEL_12:
    v15 = 0LL;
    goto LABEL_13;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
LABEL_13:
  v16 = a5;
  *a4 = v15;
  *v16 = v9;
  return v13;
}
