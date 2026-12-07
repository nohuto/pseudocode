/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  bool v4; // sf
  unsigned int v5; // ecx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  result = *((unsigned int *)this + 311);
  v3 = *((_QWORD *)this + 116);
  v6 = result;
  if ( v3 )
  {
    v4 = (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, 102LL, &v6) < 0;
    result = v6;
    if ( !v4 )
    {
      v5 = *((_DWORD *)this + 311);
      if ( v5 < v6 )
      {
        return v5;
      }
    }
  }
  return result;
}
