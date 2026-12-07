/*
 * XREFs of ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?HandleMenuMsg2@OOPContextMenuWrapper@@UEAAJI_K_JPEA_J@Z
 *     ?HandleMenuMsg@OOPContextMenuWrapper@@UEAAJI_K_J@Z
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ
 *     _lambda_9f73f5a64daa7079b3401012a73618da_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AgileRef::InternalResolve(
        Microsoft::WRL::AgileRef *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v3 + 24LL))(v3, a2);
  }
  else
  {
    return 0LL;
  }
}
