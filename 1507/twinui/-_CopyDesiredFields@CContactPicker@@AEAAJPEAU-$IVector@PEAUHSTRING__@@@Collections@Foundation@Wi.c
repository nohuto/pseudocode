/*
 * XREFs of ?_CopyDesiredFields@CContactPicker@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803C9E1C
 * Callers:
 *     ??$_PrepareForAsyncOperation@PEAUHSTRING__@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@@0PEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803B4F08 (--$_PrepareForAsyncOperation@PEAUHSTRING__@@@CContactPicker@@AEAAJW4PICKER_SELECTION_MODE_FLAGS@.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactPicker::_CopyDesiredFields(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  unsigned int i; // esi
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  HSTRING v9; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(v5, &v8);
    for ( i = 0; v4 >= 0; ++i )
    {
      if ( i >= v8 )
        break;
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 104) + 48LL))(
             *(_QWORD *)(a1 + 104),
             i,
             &v9);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)a2 + 104LL))(a2, v9);
      Windows::Internal::String::~String(&v9);
    }
  }
  return (unsigned int)v4;
}
