/*
 * XREFs of ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 * Callers:
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkOpmCreateHandle
 *     DxgkOpmGetRedirectionInfo
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 */

__int64 __fastcall CreateProtectedOutputIndirectDisplay(
        struct _FDO_CONTEXT *a1,
        struct _FDO_CONTEXT *a2,
        unsigned int a3,
        unsigned int a4,
        void **a5,
        void **a6)
{
  bool v6; // cf
  __int64 v10; // r14
  unsigned int RedirectionInfo; // ebx
  int v12; // eax
  ADAPTER_DISPLAY **v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  void *v20; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-41h] BYREF
  _OWORD v22[3]; // [rsp+50h] [rbp-39h] BYREF

  v6 = *((_DWORD *)a1 + 788) < 2u;
  v10 = a4;
  v20 = 0LL;
  v21 = 0LL;
  if ( !v6 )
  {
    v12 = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)a2 + 3), 0);
    RedirectionInfo = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(3LL, v12);
      WdLogGlobalForLineNumber = 77;
      return RedirectionInfo;
    }
    v13 = (ADAPTER_DISPLAY **)*((_QWORD *)a2 + 504);
    memset(v22, 0, 44);
    RedirectionInfo = DxgkOpmGetRedirectionInfo(v13, v10, &v21, (__int64)v22);
    DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)a2 + 3), 0, v14);
    if ( (RedirectionInfo & 0x80000000) != 0 )
    {
      WdLogSingleEntry1(3LL, (int)RedirectionInfo);
      WdLogGlobalForLineNumber = 88;
      return RedirectionInfo;
    }
    if ( !v21 )
    {
      RedirectionInfo = -1073741637;
      WdLogSingleEntry1(3LL, -1073741637LL);
      WdLogGlobalForLineNumber = 96;
      return RedirectionInfo;
    }
    v15 = DpiAcquireCoreSyncAccessSafe(*((PDEVICE_OBJECT *)a1 + 3), 0);
    RedirectionInfo = v15;
    if ( v15 < 0 )
    {
      WdLogSingleEntry1(3LL, v15);
      WdLogGlobalForLineNumber = 106;
      return RedirectionInfo;
    }
    DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)a1 + 504));
    DxgkAcquireAdapterDdiSync(*((_QWORD *)a1 + 504), 1);
    v16 = *((_DWORD *)a1 + 788);
    if ( v16 == 2 )
    {
      v17 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _OWORD *, _DWORD, void **))a1 + 409))(
              *((_QWORD *)a1 + 6),
              a3,
              v21,
              v22,
              v10,
              &v20);
    }
    else
    {
      if ( v16 != 3 )
      {
        RedirectionInfo = -1073741637;
LABEL_20:
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)a1 + 504));
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)a1 + 504));
        DpiReleaseCoreSyncAccessSafe(*((PDEVICE_OBJECT *)a1 + 3), 0, v18);
        return RedirectionInfo;
      }
      v17 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _OWORD *, __int64, int, void **))a1 + 408))(
              *((_QWORD *)a1 + 6),
              a3,
              v21,
              v22,
              v10,
              15,
              &v20);
    }
    RedirectionInfo = v17;
    if ( v17 >= 0 )
    {
      RedirectionInfo = DxgkOpmCreateHandle(*((ADAPTER_DISPLAY ***)a1 + 504), v20, a5);
      if ( (RedirectionInfo & 0x80000000) != 0 )
      {
        (*((void (__fastcall **)(_QWORD, void *))a1 + 407))(*((_QWORD *)a1 + 6), v20);
      }
      else
      {
        *a6 = v20;
      }
    }
    goto LABEL_20;
  }
  RedirectionInfo = -1073741637;
  WdLogSingleEntry1(3LL, -1073741637LL);
  WdLogGlobalForLineNumber = 67;
  return RedirectionInfo;
}
