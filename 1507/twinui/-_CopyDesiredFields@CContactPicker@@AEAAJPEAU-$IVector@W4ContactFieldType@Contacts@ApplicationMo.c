/*
 * XREFs of ?_CopyDesiredFields@CContactPicker@@AEAAJPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803C9EF8
 * Callers:
 *     ??$_PrepareForAsyncOperation@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803B4FEC (--$_PrepareForAsyncOperation@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@CContactPick.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactPicker::_CopyDesiredFields(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned int i; // esi
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 112);
  result = 0LL;
  if ( v2 )
  {
    v7 = 0;
    result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 56LL))(v2, &v7);
    for ( i = 0; (int)result >= 0 && i < v7; ++i )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 112) + 48LL))(
                 *(_QWORD *)(a1 + 112),
                 i,
                 &v8);
      if ( (int)result >= 0 )
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 104LL))(a2, v8);
    }
  }
  return result;
}
