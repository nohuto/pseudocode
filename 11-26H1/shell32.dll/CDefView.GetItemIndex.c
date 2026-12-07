/*
 * XREFs of ?GetItemIndex@CDefView@@UEAAHPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     _lambda_b90529173ef11c0999d1d0078013c5f0_::operator()
 * Callees:
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::GetItemIndex(IShellFolder **this, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  v2 = -1;
  v4 = 0LL;
  v5 = -1;
  if ( (int)CDefView::_FindItemAndIndex(this - 57, a2, (struct tagLCITEM *)&v4) >= 0 )
  {
    v2 = v5;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
