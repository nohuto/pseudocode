/*
 * XREFs of SHGetItemArrayFromDataObjEx @ 0x18051D548
 * Callers:
 *     DataObj_GetIDList @ 0x18051D27C (DataObj_GetIDList.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SHGetItemArrayFromDataObjEx(__int64 a1, __int64 a2, STGMEDIUM *a3, _QWORD *a4)
{
  int v6; // ebx
  LPVOID v7; // rax
  __int16 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+34h] [rbp-14h]
  int v13; // [rsp+38h] [rbp-10h]

  *a4 = 0LL;
  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  v9 = word_1807321C4;
  v10 = 0LL;
  v12 = -1;
  v11 = 1;
  v13 = 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v9, a3);
  if ( v6 >= 0 )
  {
    v7 = GlobalLock(a3->hBitmap);
    *a4 = v7;
    if ( !v7 )
    {
      ReleaseStgMedium(a3);
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v6;
}
