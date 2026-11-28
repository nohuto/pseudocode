/*
 * XREFs of ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x180284060
 * Callers:
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x18007EEB0 (-GetMaxItemCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetVisibleSlotCount(CDefView *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 151);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 80LL))(*((_QWORD *)this + 151), &v4) >= 0 )
    v2 = v4;
  if ( v2 < 0x1E )
    return 30;
  return v2;
}
