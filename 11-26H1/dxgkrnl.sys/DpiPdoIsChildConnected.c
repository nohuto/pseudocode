/*
 * XREFs of DpiPdoIsChildConnected
 * Callers:
 *     DpiFdoHandleDisplayDetectControl
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiDxgkDdiQueryChildStatus
 *     DpiFdoGetChildDescriptor
 *     DpiFdoPendingCreatePdoCompletion
 *     DxgkAcquireAdapterCoreSync
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseAdapterDdiSync
 *     memset
 */

__int64 __fastcall DpiPdoIsChildConnected(__int64 a1, int a2, char a3, unsigned __int8 a4, char *a5, bool *a6)
{
  __int64 ChildStatus; // r15
  __int64 v7; // r14
  __int64 v10; // r13
  _QWORD *ChildDescriptor; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  char v14; // dl
  int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 v18; // r8
  char v19; // al
  unsigned int v20; // eax
  _DWORD v25[2]; // [rsp+48h] [rbp-61h] BYREF
  __int64 v26; // [rsp+50h] [rbp-59h]
  _OWORD v27[5]; // [rsp+60h] [rbp-49h] BYREF

  LODWORD(ChildStatus) = 0;
  v7 = *(_QWORD *)(a1 + 64);
  v10 = a1;
  *a5 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(v7 + 3440), 1u);
  ChildDescriptor = DpiFdoGetChildDescriptor(v7, a2);
  v13 = (__int64)ChildDescriptor;
  if ( !ChildDescriptor )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 6150;
    v15 = a2;
    goto LABEL_14;
  }
  v14 = 0;
  if ( *(_DWORD *)ChildDescriptor == 1
    && (*((_DWORD *)ChildDescriptor + 1) == 15 || (unsigned int)(*((_DWORD *)ChildDescriptor + 1) - 16) <= 1) )
  {
    v14 = 1;
  }
  if ( *((_DWORD *)ChildDescriptor + 4) == 1 )
  {
    *a5 = 1;
    v15 = a2;
  }
  else
  {
    if ( *((_DWORD *)ChildDescriptor + 4) == 3 )
    {
LABEL_8:
      v15 = a2;
      v16 = *(_QWORD *)(v7 + 4032);
      v17 = *(_QWORD *)(v7 + 40);
      v26 = 0LL;
      v25[1] = a2;
      v25[0] = v14 != 0 ? 3 : 1;
      DxgkAcquireAdapterCoreSync(v16, 1, v12);
      KeWaitForSingleObject(*(PVOID *)(v13 + 72), Executive, 0, 0, 0LL);
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v7 + 4032), 1);
      ChildStatus = (int)DpiDxgkDdiQueryChildStatus(v17, *(_QWORD *)(v7 + 48), (__int64)v25, a4);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v7 + 4032));
      KeReleaseMutex(*(PRKMUTEX *)(v13 + 72), 0);
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v7 + 4032), 1, v18);
      if ( (int)ChildStatus < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v17 + 208), ChildStatus);
        WdLogGlobalForLineNumber = 6242;
        goto LABEL_14;
      }
      v10 = a1;
      *a5 = v26;
      goto LABEL_10;
    }
    if ( *((_DWORD *)ChildDescriptor + 4) == 4 )
    {
      if ( (!v14 || *((_DWORD *)ChildDescriptor + 1) != 15 || *(_QWORD *)(v7 + 3368)) && a3 )
      {
        goto LABEL_8;
      }
      *a5 = *((_BYTE *)ChildDescriptor + 65);
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 6261;
    }
    v15 = a2;
  }
LABEL_10:
  v19 = *a5;
  if ( !*a5 && *(_BYTE *)(v13 + 64) == 1 )
  {
    KeWaitForSingleObject((PVOID)(v7 + 3544), Executive, 0, 0, 0LL);
    DpiFdoPendingCreatePdoCompletion(v10, v13);
    KeReleaseMutex((PRKMUTEX)(v7 + 3544), 0);
    v19 = *a5;
  }
  *a6 = v19 == (*(_QWORD *)(v13 + 48) == 0LL);
LABEL_14:
  ExReleaseResourceLite((PERESOURCE)(v7 + 3440));
  KeLeaveCriticalRegion();
  memset(v27, 0, 0x48uLL);
  v20 = (unsigned __int8)*a5;
  *(_QWORD *)&v27[4] = *(_QWORD *)(v7 + 2696);
  v27[0] = 0x480000001EuLL;
  memset(&v27[1], 0, 28);
  LODWORD(v27[3]) = 38;
  DWORD1(v27[3]) = v15;
  *((_QWORD *)&v27[3] + 1) = __PAIR64__(v20, ChildStatus);
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v27, *(_QWORD *)(v7 + 5896));
  return (unsigned int)ChildStatus;
}
