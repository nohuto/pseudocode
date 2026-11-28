/*
 * XREFs of GetClipFormatFlags @ 0x180428600
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804237F0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180434230 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 */

__int64 __fastcall GetClipFormatFlags(__int64 *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r12d
  unsigned int i; // edi
  __int16 v8; // cx
  int DWORD; // eax
  __int16 v10; // ax
  __int16 v11; // ax
  __int64 v12; // rax
  _DWORD *v13; // rax
  STGMEDIUM v15; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+4Ch] [rbp-B4h]
  int v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v23[4]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv[255]; // [rsp+78h] [rbp-88h]

  *a2 = 0;
  *a3 = 0;
  if ( a1 )
  {
    if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(*a1 + 64))(a1, 1LL, &v21) >= 0 )
    {
      do
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, unsigned int *))(*(_QWORD *)v21 + 24LL))(
               v21,
               64LL,
               v23,
               v22);
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v22[0]; ++i )
          {
            v8 = v23[16 * i];
            if ( v8 == 15 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 1u;
            if ( v8 == word_18071259E && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 2u;
            if ( v8 == word_180712594 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 4u;
            if ( v8 == word_1807125BA && ((__int64)pv[4 * i + 2] & 8) != 0 )
              *a2 |= 0x400u;
            if ( v8 == word_180712596 && ((__int64)pv[4 * i + 2] & 0xD) != 0 )
              *a2 |= 8u;
            if ( v8 == word_180712598 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x10u;
            if ( v8 == word_1807125AA && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x100u;
            if ( v8 == word_1807125AC && ((__int64)pv[4 * i + 2] & 1) != 0 )
            {
              DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_1807125AC, 0LL);
              *a3 = DWORD;
              if ( DWORD )
                *a2 |= 0x200u;
            }
            v10 = v23[16 * i];
            if ( v10 == word_1807125CC || v10 == word_1807125CE )
              *a2 |= 0x800u;
            CoTaskMemFree(pv[4 * i]);
          }
        }
      }
      while ( !v6 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( (*a2 & 0x208) == 8 )
    {
      if ( (*(_BYTE *)a2 & 0x10) != 0 )
      {
        v11 = word_180712598;
      }
      else
      {
        if ( (*a2 & 0x100) == 0 )
          return 0LL;
        v11 = word_1807125AA;
      }
      v15.tymed = 0;
      v19 = -1;
      v17 = 0LL;
      v16 = v11;
      v15.hBitmap = 0LL;
      v15.pUnkForRelease = 0LL;
      v12 = *a1;
      v20 = 1;
      v18 = 1;
      if ( !(*(unsigned int (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v12 + 24))(a1, &v16, &v15) )
      {
        v13 = GlobalLock(v15.hBitmap);
        if ( v13 )
        {
          if ( *v13 && (v13[1] & 0x8000) != 0 )
            *a2 |= 0x80u;
          GlobalUnlock(v15.hBitmap);
        }
        ReleaseStgMedium(&v15);
      }
    }
  }
  return 0LL;
}
