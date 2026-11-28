/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805931E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800C16B4 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  __int64 v8; // rax
  void **GITSitePtr; // rax
  unsigned int Service; // ebx
  void *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority;
  if ( !v5 )
    return (**(this - 4))((char *)this - 32, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority;
  if ( v8 )
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(this - 4), v12);
    Service = IUnknown_QueryService((IUnknown *)*GITSitePtr, a2, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v12);
  }
  else
  {
    return (**(this - 4))((char *)this - 32, a3, a4);
  }
  return Service;
}
