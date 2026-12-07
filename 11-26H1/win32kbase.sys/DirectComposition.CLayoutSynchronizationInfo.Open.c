/*
 * XREFs of ?Open@CLayoutSynchronizationInfo@DirectComposition@@MEAAJPEAU_WIN32_OPENMETHOD_PARAMETERS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionWindowBeginLayoutForDCompk
 *     McTemplateK0pp_EtwWriteTransfer
 *     UserUnsafeIsProcessDwm
 */

__int64 __fastcall DirectComposition::CLayoutSynchronizationInfo::Open(
        DirectComposition::CLayoutSynchronizationInfo *this,
        struct _WIN32_OPENMETHOD_PARAMETERS *a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( *((_BYTE *)this + 9) )
  {
    *((_BYTE *)this + 9) = 0;
  }
  else if ( !(unsigned int)UserUnsafeIsProcessDwm(*((_QWORD *)a2 + 3), (__int64)a2, a3) )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(v4, &DCompLayoutSyncOpenEvent, v5, this, *((_QWORD *)this + 3) + 24LL);
    }
    ApiSetEditionWindowBeginLayoutForDCompk(*((_QWORD *)this + 2));
  }
  return 0LL;
}
