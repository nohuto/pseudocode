/*
 * XREFs of ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1801D89C8
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801D8970 (-DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18035F600 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x1803609A0 (-MakeConnectionThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _MakeConnection(struct IDataObject *a1, int a2)
{
  unsigned int v3; // esi
  struct IDataObjectVtbl *lpVtbl; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // r14d
  __int16 v9; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+22h] [rbp-46h]
  __int16 v11; // [rsp+26h] [rbp-42h]
  __int64 v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+34h] [rbp-34h]
  __int64 v15; // [rsp+38h] [rbp-30h]
  STGMEDIUM v16; // [rsp+40h] [rbp-28h] BYREF

  v13 = 1;
  v9 = word_180723EC4;
  v14 = -1;
  v10 = 0;
  v11 = 0;
  v3 = 0;
  v12 = 0LL;
  lpVtbl = a1->lpVtbl;
  memset(&v16, 0, sizeof(v16));
  v15 = 1LL;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v9, &v16) >= 0 )
  {
    v5 = LocalAlloc(0x40u, 0x400uLL);
    if ( v5 )
    {
      v6 = 0;
      v7 = SHGetNetResource(v16.hBitmap, 0xFFFFFFFFLL, 0LL, 0LL);
      if ( v7 )
      {
        do
        {
          if ( (unsigned int)SHGetNetResource(v16.hBitmap, v6, v5, 1024LL)
            && (*((_BYTE *)v5 + 12) & 1) != 0
            && (*((_DWORD *)v5 + 1) & 2) == 0 )
          {
            v3 = 1;
            if ( !a2 )
              break;
            SHNetConnectionDialog(0LL, v5[3]);
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
          }
          ++v6;
        }
        while ( v6 < v7 );
      }
      LocalFree(v5);
    }
    ReleaseStgMedium(&v16);
  }
  return v3;
}
