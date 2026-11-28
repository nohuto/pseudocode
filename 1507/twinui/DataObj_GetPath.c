/*
 * XREFs of DataObj_GetPath @ 0x18051D468
 * Callers:
 *     DataObj_GetIDList @ 0x18051D27C (DataObj_GetIDList.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DataObj_GetPath(__int64 a1, WCHAR *a2)
{
  signed int v3; // ebx
  STGMEDIUM v5; // [rsp+20h] [rbp-48h] BYREF
  __int16 v6; // [rsp+38h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  int v10; // [rsp+50h] [rbp-18h]

  *a2 = 0;
  v6 = 15;
  v7 = 0LL;
  v9 = -1;
  v8 = 1;
  v10 = 1;
  v3 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v6, &v5);
  if ( v3 >= 0 )
  {
    v3 = DragQueryFileW((HDROP)v5.hBitmap, 0, a2, 0x824u) == 0 ? 0x80004005 : 0;
    ReleaseStgMedium(&v5);
  }
  return (unsigned int)v3;
}
