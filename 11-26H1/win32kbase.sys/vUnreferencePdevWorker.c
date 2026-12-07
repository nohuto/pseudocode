/*
 * XREFs of vUnreferencePdevWorker
 * Callers:
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 *     _guard_dispatch_icall
 *     bDeleteFont
 *     GreDeleteFastMutex
 *     GreDeleteSemaphore
 *     HmgDecrementShareReferenceCount
 *     IsPDEVOBJ_bDisableHalftoneSupported
 *     IsUMPD_ldevUnloadImageSupported
 *     ldevUnloadImage
 *     UMPD_ldevUnloadImageWrap
 */

void __fastcall vUnreferencePdevWorker(__int64 a1)
{
  HDEV v1; // rbx
  int v3; // r12d
  int v4; // r15d
  __int64 v5; // rsi
  int (*v6)(void); // rax
  HDEV v7; // r14
  void (__fastcall *v8)(HDEV, __int64); // rax
  int (*v9)(void); // rax
  HDEV v10; // rdi
  void (__fastcall *v11)(HDEV); // rax
  char *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int *v16; // rdx
  int *v17; // rdx
  _ERESOURCE *v18; // rcx
  void (__fastcall *v19)(HDEV *); // rax
  char *v20; // rcx
  __int64 i; // rdi
  HDEV v22; // [rsp+50h] [rbp+30h] BYREF
  __int64 v23; // [rsp+58h] [rbp+38h] BYREF

  v1 = *(HDEV *)a1;
  v3 = *(_DWORD *)(a1 + 8);
  v22 = v1;
  v4 = (_DWORD)v1[10] & 0x8000;
  v5 = *(_QWORD *)(W32GetSessionState() + 88);
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1792LL);
  if ( v6 && v6() >= 0 )
  {
    v7 = v22;
    v8 = *(void (__fastcall **)(HDEV, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1800LL);
    if ( v8 )
    {
      v8(v7, a1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = 0;
  }
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1824LL);
  if ( v9 )
  {
    if ( v9() >= 0 )
    {
      v10 = v22;
      v11 = *(void (__fastcall **)(HDEV))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1832LL);
      if ( v11 )
      {
        v11(v10);
      }
    }
  }
  v12 = (char *)*((_QWORD *)v1 + 323);
  if ( v12 )
  {
    GreDeleteFastMutex(v12);
  }
  if ( ((_DWORD)v22[10] & 0x80000) == 0 )
  {
    v13 = *((_QWORD *)v1 + 179);
    if ( v13 != *(_QWORD *)(*(_QWORD *)(v5 + 3088) + 104LL) )
    {
      bDeleteFont(v13, 1u);
    }
    v14 = *((_QWORD *)v1 + 180);
    if ( v14 != *(_QWORD *)(*(_QWORD *)(v5 + 3088) + 104LL) )
    {
      bDeleteFont(v14, 1u);
    }
    v15 = *((_QWORD *)v1 + 181);
    if ( v15 != *(_QWORD *)(*(_QWORD *)(v5 + 3088) + 128LL) )
    {
      bDeleteFont(v15, 1u);
    }
    if ( ((_DWORD)v1[10] & 1) != 0 )
    {
      for ( i = 1456LL; i < 1504; i += 8LL )
      {
        bDeleteSurface((struct Gre::Base::SESSION_GLOBALS *)v5, *(HSURF *)((char *)v1 + i));
      }
    }
  }
  PDEVOBJ::vDisableSurface((PDEVOBJ *)&v22, 1);
  if ( *((_QWORD *)v1 + 189) )
  {
    if ( (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 )
    {
      v19 = *(void (__fastcall **)(HDEV *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1544LL);
      if ( v19 )
      {
        v19(&v22);
      }
    }
  }
  PDEVOBJ::vDeleteHTPATSIZEUSERAllocations((PDEVOBJ *)&v22);
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(v22 + 390));
  if ( ((_DWORD)v22[10] & 0x80000) == 0 )
  {
    v16 = (int *)*((_QWORD *)v1 + 224);
    if ( v16 )
    {
      HmgDecrementShareReferenceCount(v5, v16);
    }
    v17 = (int *)*((_QWORD *)v1 + 225);
    if ( v17 )
    {
      HmgDecrementShareReferenceCount(v5, v17);
    }
    v23 = *((_QWORD *)v1 + 225);
    if ( v23 )
    {
      XEPALOBJ::bDeletePalette((XEPALOBJ *)&v23, 0);
    }
    if ( *((_QWORD *)v22 + 337) != *((_QWORD *)v22 + 335) && (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v22) && v3 )
    {
      (*((void (__fastcall **)(_QWORD))v22 + 337))(*((_QWORD *)v22 + 223));
    }
    if ( v4 )
    {
      if ( (int)IsUMPD_ldevUnloadImageSupported() >= 0 )
      {
        UMPD_ldevUnloadImageWrap(*((_QWORD *)v1 + 222));
      }
    }
    else
    {
      v20 = (char *)*((_QWORD *)v1 + 222);
      if ( v20 )
      {
        ldevUnloadImage(v20);
      }
    }
  }
  if ( ((_DWORD)v1[10] & 0x10000) == 0 )
  {
    v18 = (_ERESOURCE *)*((_QWORD *)v1 + 6);
    if ( v18 )
    {
      GreDeleteSemaphore(v18);
    }
  }
  if ( ((_DWORD)v1[10] & 1) != 0 )
  {
    GreDeleteSemaphore(*((PERESOURCE *)v1 + 7));
  }
  vMarkSurfacesWithHDEV(v22);
  PDEV::Free((struct PDEV *)v1);
}
