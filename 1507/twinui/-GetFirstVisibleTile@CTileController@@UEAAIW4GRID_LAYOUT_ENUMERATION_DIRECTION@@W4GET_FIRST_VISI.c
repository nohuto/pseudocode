/*
 * XREFs of ?GetFirstVisibleTile@CTileController@@UEAAIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GET_FIRST_VISIBLE_FLAGS@@@Z @ 0x180115C50
 * Callers:
 *     ?_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z @ 0x180116A40 (-_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z.c)
 *     ?FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z @ 0x1801170F0 (-FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z.c)
 * Callees:
 *     ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0 (-GetVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@I_NV_lambda_fd883bbd62e0f66ef54e29a6143a56cd_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fd883bbd62e0f66ef54e29a6143a56cd_@@@Z @ 0x18058A71C (--$Enumerate@I_NV_lambda_fd883bbd62e0f66ef54e29a6143a56cd_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 */

__int64 __fastcall CTileController::GetFirstVisibleTile(__int64 a1, int a2, char a3)
{
  int v5; // r15d
  void **v6; // r12
  __int64 (__fastcall *v7)(_QWORD, char *); // rdi
  __int64 *VisibleSegment; // rax
  void *v9; // rcx
  void *v10; // rbx
  unsigned int v11; // edi
  __int64 *v13; // rax
  __int64 v14; // rdi
  _DWORD *v15; // rax
  char v16; // [rsp+20h] [rbp-E0h] BYREF
  char v17; // [rsp+21h] [rbp-DFh] BYREF
  __int64 v18; // [rsp+28h] [rbp-D8h] BYREF
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  void *v20; // [rsp+38h] [rbp-C8h] BYREF
  char v21[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+64h] [rbp-9Ch]
  int v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+6Ch] [rbp-94h]
  int v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+74h] [rbp-8Ch]
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int128 v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+90h] [rbp-70h]
  __int128 v34; // [rsp+A0h] [rbp-60h]
  __int128 v35; // [rsp+B0h] [rbp-50h]
  _OWORD v36[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v37[2]; // [rsp+100h] [rbp+0h] BYREF
  int v38; // [rsp+168h] [rbp+68h] BYREF

  v38 = a2;
  v19 = -1;
  v20 = 0LL;
  v18 = 0LL;
  v5 = 0;
  if ( (a3 & 2) != 0 )
  {
    v6 = &v20;
    v13 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 160LL))(
                       *(_QWORD *)(a1 + 56),
                       v21);
    v14 = *(_QWORD *)(a1 + 120);
    v18 = *v13;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, void **, _QWORD))(*(_QWORD *)v14 + 144LL))(v14, &v18, &v20, 0LL);
  }
  else
  {
    v6 = (void **)(a1 + 160);
    v7 = *(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 144LL);
    if ( (char *)v7 == (char *)CTileView::GetVisibleSegment )
      VisibleSegment = (__int64 *)CTileView::GetVisibleSegment(*(_QWORD *)(a1 + 56), v21);
    else
      VisibleSegment = (__int64 *)v7(*(_QWORD *)(a1 + 56), v21);
    v18 = *VisibleSegment;
  }
  if ( v5 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 320LL))(*(_QWORD *)(a1 + 120)) == 1 )
    {
      v16 = 1;
      if ( (a3 & 1) != 0 )
      {
        v15 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 112LL))(
                          *(_QWORD *)(a1 + 56),
                          v21);
        LODWORD(v18) = *v15 - *(_DWORD *)(a1 + 208) + v18;
      }
    }
    else
    {
      v16 = 0;
    }
    v9 = *v6;
    v27 = -1;
    v28 = -1;
    *(_QWORD *)&v32 = a1 - 24;
    *((_QWORD *)&v32 + 1) = &v18;
    *(_QWORD *)&v33 = &v16;
    *((_QWORD *)&v33 + 1) = &v38;
    *(_QWORD *)&v34 = &v19;
    *((_QWORD *)&v34 + 1) = &v17;
    *(_QWORD *)&v35 = &v22;
    *((_QWORD *)&v35 + 1) = v37;
    v37[0] = 0LL;
    v37[1] = 0LL;
    v22 = 0;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0;
    v26 = 1;
    v29 = 0;
    v30 = 1;
    v31 = 0LL;
    v17 = 0;
    if ( v9 )
    {
      v36[0] = v32;
      v36[1] = v33;
      v36[2] = v34;
      v36[3] = v35;
      SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_fd883bbd62e0f66ef54e29a6143a56cd_>(v9, v36);
    }
  }
  v10 = v20;
  v11 = v19;
  if ( v20 )
  {
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v20);
    operator delete(v10);
  }
  return v11;
}
