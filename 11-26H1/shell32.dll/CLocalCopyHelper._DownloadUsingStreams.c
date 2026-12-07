/*
 * XREFs of ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLocalCopyHelper::_DownloadUsingStreams(__int64 a1, char a2, IBindCtx *a3, __int64 a4)
{
  int LocalStream; // ebx
  __int64 v9; // r8
  IStream *v11; // [rsp+38h] [rbp-40h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-38h] BYREF

  pstm = 0LL;
  LocalStream = CLocalCopyHelper::_GetLocalStream((WCHAR *)a1, 1LL, &pstm, (struct _FILETIME *)(a1 + 72));
  if ( LocalStream >= 0 )
  {
    v11 = 0LL;
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a1, a2, v9, a3, &v11, (struct _FILETIME *)(a1 + 64));
    if ( LocalStream >= 0 )
    {
      IStream_Reset(pstm);
      IStream_Reset(v11);
      LocalStream = SHCopyStreamWithProgress((__int64)v11, (__int64)pstm, a4, 0LL, 0LL);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pstm);
  return (unsigned int)LocalStream;
}
