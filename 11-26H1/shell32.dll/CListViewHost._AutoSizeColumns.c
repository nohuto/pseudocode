/*
 * XREFs of ?_AutoSizeColumns@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 * Callees:
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CListViewHost::_AutoSizeColumns(CListViewHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // esi
  __int64 v5; // rcx
  unsigned int ListViewColumnCount; // edi
  __int64 v7; // r8
  unsigned int v8; // eax
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 1032) & 0x20) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v2, &Shell32_DefView_AutoSizeColumns_Start, v3, 1u, &v9);
    }
    v4 = 0;
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    if ( ListViewColumnCount )
    {
      do
      {
        v8 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v4);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 114) + 576LL))(
          *((_QWORD *)this + 114),
          v8,
          4294967294LL);
        ++v4;
      }
      while ( v4 < ListViewColumnCount );
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_DefView_AutoSizeColumns_Stop, v7, 1u, &v9);
    }
    CListViewHost::_SetRedraw(this, 1);
  }
}
