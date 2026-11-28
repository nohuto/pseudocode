/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800DEB38
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800DE600 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x18036FE80 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18040B390 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180410900 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180428420 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x18056D628 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall RemoveDescriptionFromDataObject(struct IDataObject *a1, __int16 a2)
{
  HGLOBAL v4; // rax
  void *v5; // rbx
  __int64 v6; // rdx
  _OWORD *v7; // rcx
  int *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // eax
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[1052]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v22; // [rsp+450h] [rbp+350h] BYREF
  int v23; // [rsp+452h] [rbp+352h]
  __int16 v24; // [rsp+456h] [rbp+356h]
  __int64 v25; // [rsp+458h] [rbp+358h]
  int v26; // [rsp+460h] [rbp+360h]
  int v27; // [rsp+464h] [rbp+364h]
  __int64 v28; // [rsp+468h] [rbp+368h]
  _QWORD v29[3]; // [rsp+470h] [rbp+370h] BYREF

  if ( a1 )
  {
    v20 = -1;
    memset_0(v21, 0, 0x410uLL);
    v4 = GlobalAlloc(0x40u, 0x414uLL);
    v5 = v4;
    if ( v4 )
    {
      v6 = 8LL;
      v7 = v4;
      v8 = &v20;
      do
      {
        v9 = *((_OWORD *)v8 + 1);
        *v7 = *(_OWORD *)v8;
        v10 = *((_OWORD *)v8 + 2);
        v7[1] = v9;
        v11 = *((_OWORD *)v8 + 3);
        v7[2] = v10;
        v12 = *((_OWORD *)v8 + 4);
        v7[3] = v11;
        v13 = *((_OWORD *)v8 + 5);
        v7[4] = v12;
        v14 = *((_OWORD *)v8 + 6);
        v7[5] = v13;
        v15 = *((_OWORD *)v8 + 7);
        v8 += 32;
        v7[6] = v14;
        v7[7] = v15;
        v7 += 8;
        --v6;
      }
      while ( v6 );
      v16 = *(_OWORD *)v8;
      v17 = v8[4];
      v22 = a2;
      *v7 = v16;
      *((_DWORD *)v7 + 4) = v17;
      v26 = 1;
      v23 = 0;
      v24 = 0;
      v25 = 0LL;
      v29[2] = 0LL;
      lpVtbl = a1->lpVtbl;
      v27 = -1;
      v28 = 1LL;
      v29[0] = 1LL;
      SetData = lpVtbl->SetData;
      v29[1] = v5;
      if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, _QWORD *))SetData)(a1, &v22, v29) < 0 )
        GlobalFree(v5);
    }
  }
}
