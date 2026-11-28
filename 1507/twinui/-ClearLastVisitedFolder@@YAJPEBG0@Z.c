/*
 * XREFs of ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1805239FC
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ @ 0x18043EF60 (-v_DetermineInitialNavigationLocation@CContactPickerController@@EEAAXXZ.c)
 *     ?ClearLastPersistedLocation@CPickerStatePersistence@@QEAAJXZ @ 0x18043F740 (-ClearLastPersistedLocation@CPickerStatePersistence@@QEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ClearLastVisitedFolder(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  HRESULT v4; // ebp
  __int64 v5; // rax
  unsigned int v7; // [rsp+70h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+20h] BYREF

  v4 = CoCreateInstance(&CLSID_MruLongList, 0LL, 3u, &GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           25LL,
           1LL,
           -2147483647LL,
           a1,
           0LL);
    if ( v4 >= 0 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a2[v5] );
      if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, unsigned int *))(*(_QWORD *)ppv + 48LL))(
             ppv,
             a2,
             (unsigned int)(2 * v5 + 2),
             &v7) >= 0 )
        v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, v7);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
