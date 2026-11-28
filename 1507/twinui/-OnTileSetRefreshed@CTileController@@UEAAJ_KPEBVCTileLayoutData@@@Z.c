/*
 * XREFs of ?OnTileSetRefreshed@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z @ 0x1801170F0 (-FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIOrderedGridLayout@@@?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOrderedGridLayout@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A4DC8 (--$As@UIOrderedGridLayout@@@-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@I_NV_lambda_82fab212f7ab68819db86b2f5c4546df_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_82fab212f7ab68819db86b2f5c4546df_@@@Z @ 0x18058A3EC (--$Enumerate@I_NV_lambda_82fab212f7ab68819db86b2f5c4546df_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ?IsVisibleRealized@CTileController@@UEAA_NXZ @ 0x18058D210 (-IsVisibleRealized@CTileController@@UEAA_NXZ.c)
 */

__int64 __fastcall CTileController::OnTileSetRefreshed(
        CTileController *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  _QWORD *v3; // r13
  CTileController *v5; // r14
  int v6; // r15d
  int v7; // edx
  char v8; // si
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  char v13; // si
  int v14; // r14d
  const struct CTileLayoutData *v15; // rax
  unsigned __int64 v16; // r13
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  char *v21; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v22[8]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-8h]
  CTileController *v25; // [rsp+80h] [rbp+40h] BYREF
  const struct CTileLayoutData *v26; // [rsp+90h] [rbp+50h]
  int v27; // [rsp+98h] [rbp+58h] BYREF

  v26 = a3;
  v25 = this;
  v3 = (_QWORD *)((char *)this + 128);
  v5 = this;
  v24 = (_QWORD *)((char *)this + 128);
  v23 = 0LL;
  v6 = Microsoft::WRL::ComPtr<IGridLayoutModify>::As<IOrderedGridLayout>((_QWORD *)this + 16, &v23);
  if ( v6 < 0 )
    goto LABEL_50;
  v7 = *((_DWORD *)v5 + 116);
  v8 = 0;
  if ( (((unsigned __int8)v7 & (unsigned __int8)(v7 - 1) & 1) != 0 || (v7 & 1) == 0) && (v7 & 0xE) != 0 )
  {
    v9 = *((_QWORD *)v5 + 22);
    if ( v9 )
    {
      v21 = (char *)v5 - 16;
      SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_82fab212f7ab68819db86b2f5c4546df_>(v9, (__int64)&v21);
    }
    v10 = *((_QWORD *)v5 + 22);
    if ( v10 )
      CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v10);
    v8 = 1;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _BYTE *))(**((_QWORD **)v5 + 8) + 64LL))(
    *((_QWORD *)v5 + 8),
    *((unsigned int *)v5 + 116),
    *((unsigned int *)v5 + 117),
    v22);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 8) + 192LL))(*((_QWORD *)v5 + 8));
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 8) + 360LL))(*((_QWORD *)v5 + 8));
  LODWORD(v21) = v11;
  if ( v11 == -1 )
  {
    v13 = 0;
    v27 = 0;
    v6 = 0;
  }
  else
  {
    v13 = 1;
    v27 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v23 + 536LL))(v23, v11, &v27);
  }
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 544LL))(*v3);
    v14 = (int)v21;
    v15 = v26;
    v16 = 0LL;
    do
    {
      if ( v16 >= a2 )
        break;
      if ( *(_DWORD *)v15 == v14 )
        v13 = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, const struct CTileLayoutData *))(*(_QWORD *)*v24 + 528LL))(*v24, v26);
      ++v16;
      v15 = (const struct CTileLayoutData *)((char *)v26 + 56);
      v26 = (const struct CTileLayoutData *)((char *)v26 + 56);
    }
    while ( v6 >= 0 );
    v5 = v25;
    v3 = v24;
  }
  if ( v13 )
  {
    LOBYTE(v12) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v5 + 8) + 280LL))(
      *((_QWORD *)v5 + 8),
      0xFFFFFFFFLL,
      v12);
  }
  if ( v6 >= 0 )
    v6 = CTileController::_PerformRealization((__int64)v5 - 16, 2);
  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)v5 + 8) + 72LL))(*((_QWORD *)v5 + 8), v22);
  if ( !*((_BYTE *)v5 + 424) && CTileController::IsVisibleRealized((CTileController *)((char *)v5 - 8)) )
    CTileController::_OnVisibleRegionRealized((CTileController *)((char *)v5 - 16), a2 != 0);
  if ( v6 >= 0 && v13 && a2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 320LL))(*v3) == 1 )
    {
      v17 = a2 - 1;
      v18 = a2 - 1;
      if ( v27 - 1 < (int)a2 - 1 )
        v18 = v27 - 1;
      if ( v18 > 0 )
      {
        if ( v27 - 1 < v17 )
          v17 = v27 - 1;
        goto LABEL_44;
      }
    }
    else
    {
      v17 = v27;
      v19 = a2 - 1;
      if ( v27 < (int)a2 - 1 )
        v19 = v27;
      if ( v19 > 0 )
      {
        if ( v27 >= (int)a2 - 1 )
        {
          v17 = a2 - 1;
          v27 = a2 - 1;
        }
        goto LABEL_45;
      }
    }
    v17 = 0;
LABEL_44:
    v27 = v17;
LABEL_45:
    if ( (*(int (__fastcall **)(__int64, _QWORD, CTileController **))(*(_QWORD *)v23 + 528LL))(v23, v17, &v25) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v5 + 8) + 280LL))(
        *((_QWORD *)v5 + 8),
        (unsigned int)v25,
        0LL);
  }
  if ( *((_BYTE *)v5 + 320) || (*((_BYTE *)v5 + 120) & 0x20) != 0 )
  {
    *((_BYTE *)v5 + 320) = 0;
    CTileController::FocusTile((__int64)v5 - 8, 1);
  }
LABEL_50:
  *((_DWORD *)v5 + 116) = 1;
  *((_DWORD *)v5 + 117) = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v6;
}
