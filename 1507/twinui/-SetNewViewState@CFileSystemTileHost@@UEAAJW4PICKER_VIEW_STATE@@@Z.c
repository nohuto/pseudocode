/*
 * XREFs of ?SetNewViewState@CFileSystemTileHost@@UEAAJW4PICKER_VIEW_STATE@@@Z @ 0x1802A6DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetNewViewState(__int64 a1, unsigned int a2)
{
  int v2; // r8d
  unsigned int v3; // eax
  __int64 v5; // rsi
  __int64 v6; // rsi
  const wchar_t *v7; // rdx

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 72) - 1;
  *(_DWORD *)(a1 + 208) = a2;
  if ( v3 <= 1 )
  {
    v5 = *(_QWORD *)(a1 + 192);
    if ( !v5
      || (v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
                 *(_QWORD *)(a1 + 192),
                 a2,
                 0LL),
          v2 >= 0) )
    {
      v6 = *(_QWORD *)(a1 + 104);
      if ( v6 )
      {
        if ( *(_DWORD *)(a1 + 208) == 1 )
          v7 = L"EmptyViewPickerSnapped";
        else
          v7 = L"EmptyViewPicker";
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *))(*(_QWORD *)v6 + 384LL))(
                               *(_QWORD *)(a1 + 104),
                               v7,
                               v7);
      }
    }
  }
  return (unsigned int)v2;
}
