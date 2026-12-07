/*
 * XREFs of ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ
 *     ??1HostProbeResult@CReadingPaneHostUpdateWorkItem@@QEAA@XZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z
 *     _CPreviewHost::LoadWithPreparedHandler_::_1_::dtor$0
 * Callees:
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(
        CRichPreviewThreadData **a1)
{
  CRichPreviewThreadData *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CRichPreviewThreadData::Release(v1);
  }
  return result;
}
