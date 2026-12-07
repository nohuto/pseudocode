/*
 * XREFs of ?_FindProjectionVisualByRect@CProjectionBorderManager@@AEAAHAEBUtagRECT@@@Z
 * Callers:
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CProjectionBorderManager::_FindProjectionVisualByRect(
        CProjectionBorderManager *this,
        const struct tagRECT *a2)
{
  unsigned int v2; // edi
  unsigned int i; // ebx
  __int64 v6; // r8
  tagRECT rcDst; // [rsp+20h] [rbp-38h] BYREF

  v2 = -1;
  for ( i = 0; i < *((_DWORD *)this + 106); ++i )
  {
    v6 = *((_QWORD *)this + 50) + 8LL;
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, a2, (const RECT *)(56LL * i + v6)) )
    {
      return i;
    }
  }
  return v2;
}
