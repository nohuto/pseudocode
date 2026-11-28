/*
 * XREFs of SHCreateLinksEx @ 0x18024CDE0
 * Callers:
 *     ?_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z @ 0x18021A6CC (-_ProcessLink@CDefFolderMenu@@AEAAJPEAUHWND__@@PEBGK@Z.c)
 *     SHCreateLinks @ 0x18024CDB0 (SHCreateLinks.c)
 *     ?_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z @ 0x1803FC750 (-_CreateFileLinks@CFSFolder@@IEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIDataObject@@PEBGK@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180425724 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804CA720 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x180089F34 (IDA_ILClone.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x18024BC90 (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 */

__int64 __fastcall SHCreateLinksEx(HWND hWnd, __int64 a2, char *a3, __int64 a4, unsigned int a5, __int64 a6, int a7)
{
  HCURSOR CursorW; // rax
  HCURSOR v11; // r12
  int LinkRetryDesktop; // edi
  char *v13; // r8
  __int64 v14; // rcx
  unsigned int *v15; // rsi
  unsigned int v16; // ebp
  __int64 v17; // rbx
  __int64 v18; // r9
  ITEMIDLIST *v19; // r14
  struct _ITEMIDLIST_ABSOLUTE **v20; // rax
  unsigned int *v22; // [rsp+30h] [rbp-278h] BYREF
  STGMEDIUM v23; // [rsp+38h] [rbp-270h] BYREF
  char v24[528]; // [rsp+50h] [rbp-258h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v11 = SetCursor(CursorW);
  LinkRetryDesktop = SHGetItemArrayFromDataObj(a4, (__int64)&v23, (__int64)&v22);
  if ( LinkRetryDesktop >= 0 )
  {
    v13 = (char *)&pvParam;
    if ( a3 )
      v13 = a3;
    LinkRetryDesktop = StringCchCopyW(v24, 260LL, v13);
    if ( LinkRetryDesktop >= 0 )
    {
      v15 = v22;
      if ( !a6 || *v22 == a7 )
      {
        v16 = a5;
        if ( (a5 & 2) == 0 )
          v16 = a5 | 4;
        v17 = 0LL;
        if ( *v22 )
        {
          do
          {
            v19 = IDA_ILClone(v15, v17);
            if ( v19 )
            {
              v20 = a6 ? (struct _ITEMIDLIST_ABSOLUTE **)(a6 + 8 * v17) : 0LL;
              LinkRetryDesktop = _CreateLinkRetryDesktop(hWnd, v19, v24, v18, v16, v20);
              CoTaskMemFree(v19);
              if ( LinkRetryDesktop < 0 )
                break;
            }
            v17 = (unsigned int)(v17 + 1);
          }
          while ( (unsigned int)v17 < *v15 );
        }
      }
      else
      {
        LinkRetryDesktop = -2147024809;
      }
    }
    ReleaseStgMediumHGLOBAL(v14, &v23);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  SetCursor(v11);
  return (unsigned int)LinkRetryDesktop;
}
