/*
 * XREFs of ?_GetVisibleSlotCount@CDefView@@AEAAHXZ
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetVisibleSlotCount(CDefView *this)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 162);
  v3 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 80LL))(v1, &v3) >= 0 )
  {
    result = v3;
  }
  else
  {
    result = 0LL;
  }
  if ( (unsigned int)result < 0x1E )
  {
    return 30LL;
  }
  return result;
}
