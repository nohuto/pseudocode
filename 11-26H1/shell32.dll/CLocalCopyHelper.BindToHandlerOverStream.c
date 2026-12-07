/*
 * XREFs of ?BindToHandlerOverStream@CLocalCopyHelper@@UEAAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAUIStream@@1PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLocalCopyHelper::BindToHandlerOverStream(
        CLocalCopyHelper *this,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        struct IStream **a4,
        const struct _GUID *a5,
        void **a6)
{
  int RemoteStream; // ebx
  __int64 v11; // r8
  struct IStream *v12; // rax
  IStream *pstm; // [rsp+30h] [rbp-D0h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  struct _FILETIME v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v18[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a4 = 0LL;
  *a6 = 0LL;
  ppbc = 0LL;
  RemoteStream = CreateBindCtx(0, &ppbc);
  if ( RemoteStream >= 0 )
  {
    v17 = 0LL;
    pstm = 0LL;
    RemoteStream = CLocalCopyHelper::_GetRemoteStream((__int64)this - 8, 0, v11, ppbc, &pstm, &v17);
    if ( RemoteStream >= 0 )
    {
      IStream_Reset(pstm);
      RemoteStream = (*(__int64 (__fastcall **)(_QWORD, struct IBindCtx *, const struct _GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 3) + 24LL))(
                       *((_QWORD *)this + 3),
                       a2,
                       a3,
                       a5,
                       a6);
      if ( RemoteStream == -2147467262 )
      {
        v16 = 0LL;
        RemoteStream = _BindCtx_GetValue<unsigned short *>(ppbc, L"MimeType", (PWSTR *)&v16);
        if ( RemoteStream >= 0 )
        {
          if ( (unsigned int)MIME_GetExtensionW(v16, (__int64)v18, 260LL) )
          {
            RemoteStream = BindToHandlerWithExtensionAndStream(v18, pstm, a2, a3, a5, a6);
          }
          else
          {
            RemoteStream = -2147467259;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v16);
      }
      if ( RemoteStream >= 0 )
      {
        v12 = pstm;
        pstm = 0LL;
        *a4 = v12;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pstm);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppbc);
  return (unsigned int)RemoteStream;
}
