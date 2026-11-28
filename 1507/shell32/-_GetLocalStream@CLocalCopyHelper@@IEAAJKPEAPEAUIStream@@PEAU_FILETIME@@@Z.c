/*
 * XREFs of ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802BCC98
 * Callers:
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x1802BC0A0 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1802BCB84 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802BCD7C (-_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x1802BCF9C (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 */

__int64 __fastcall CLocalCopyHelper::_GetLocalStream(WCHAR *this, DWORD a2, struct IStream **a3, struct _FILETIME *a4)
{
  int inited; // ebx
  LPBC v10; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)this);
  if ( inited >= 0 )
  {
    if ( *((_BYTE *)this + 98) )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
      inited = BindCtx_SetMode(0LL, a2, &v10);
      if ( inited >= 0 )
        inited = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IStream **))(**((_QWORD **)this + 4)
                                                                                                  + 24LL))(
                   *((_QWORD *)this + 4),
                   v10,
                   &BHID_Stream,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   a3);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
    }
    else
    {
      inited = SHCreateStreamOnFileW(this + 50, a2, a3);
    }
    if ( inited >= 0 )
      _GetMTime(*a3, a4);
  }
  return (unsigned int)inited;
}
