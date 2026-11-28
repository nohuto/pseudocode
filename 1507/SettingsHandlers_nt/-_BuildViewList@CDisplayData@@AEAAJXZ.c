/*
 * XREFs of ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800CE3E4
 * Callers:
 *     ?_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD640 (-_ApplyVSAClone@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CD988 (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CDC9C (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z @ 0x1800CE11C (-_ApplyVSAForce@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@_N@Z.c)
 *     ?_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800CE1C4 (-_AttemptLoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddEnabledView@CDisplayData@@AEAAXHH_N@Z @ 0x1800CD3A8 (-_AddEnabledView@CDisplayData@@AEAAXHH_N@Z.c)
 *     ?_ClearViewData@CDisplayData@@AEAAXPEAV?$CDSA@U_ViewData@@@@@Z @ 0x1800CE8C0 (-_ClearViewData@CDisplayData@@AEAAXPEAV-$CDSA@U_ViewData@@@@@Z.c)
 *     ?_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z @ 0x1800CF9F8 (-_GetTargetUIIdFromPathIndex@CDisplayData@@AEAAHH@Z.c)
 *     ?_IsPathActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800CFE9C (-_IsPathActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z @ 0x1800D0064 (-_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z.c)
 *     ?_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z @ 0x1800D0A64 (-_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z.c)
 *     DSA_Create @ 0x1801FEAB0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1801FEC30 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x1801FED50 (DSA_Sort.c)
 */

__int64 __fastcall CDisplayData::_BuildViewList(CDisplayData *this)
{
  HDSA *v1; // r13
  void *v3; // rcx
  unsigned int v4; // edi
  unsigned __int64 v5; // rcx
  size_t v6; // rax
  void *v7; // rax
  HDSA v8; // rax
  int v9; // ebp
  __int64 v10; // r15
  int v11; // edx
  char v12; // r12
  int v13; // r14d
  _DWORD *ItemPtr; // rax
  _DWORD *v15; // rbx
  unsigned __int64 v16; // rax
  int v17; // r8d
  char v18; // r9
  char v19; // r9
  int v20; // r11d
  __int64 v21; // r8
  __int64 v22; // r14
  __int64 v23; // r10
  __int64 v24; // r12
  unsigned __int64 v25; // rcx
  int v26; // ebx
  int *v27; // rdx
  __int64 v28; // rax
  int TargetUIIdFromPathIndex; // r14d
  int i; // ebx
  int v32; // [rsp+60h] [rbp+8h]
  __int64 v33; // [rsp+68h] [rbp+10h]

  v1 = (HDSA *)((char *)this + 80);
  CDisplayData::_ClearViewData(this, (char *)this + 80);
  v3 = (void *)*((_QWORD *)this + 11);
  v4 = 0;
  if ( v3 )
  {
    operator delete[](v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  v5 = *((int *)this + 24);
  *(_QWORD *)((char *)this + 100) = 0LL;
  v6 = 160 * v5;
  if ( !is_mul_ok(v5, 0xA0uLL) )
    v6 = -1LL;
  v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 11) = v7;
  if ( v7 && (v8 = g_pfn_DSA_Create(160, 3), (*v1 = v8) != 0LL) )
  {
    v9 = 0;
    if ( *((int *)this + 6) > 0 )
    {
      v10 = 0LL;
      v33 = 0LL;
      while ( !CDisplayData::_IsPathActive(this, v9, 0) )
      {
        if ( !CDisplayData::_IsPathTargetInuse(this, v11) )
        {
          if ( !*(_DWORD *)(v10 + *((_QWORD *)this + 7) + 60)
            && (!(*(unsigned int (__fastcall **)(CDisplayData *))(*(_QWORD *)this + 288LL))(this)
             || *(_DWORD *)(v10 + *((_QWORD *)this + 7) + 28) != *((_DWORD *)this + 28)) )
          {
            if ( (*(_BYTE *)(v10 + *((_QWORD *)this + 7) + 64) & 2) != 0 )
            {
              v19 = 0;
              v20 = 0;
              v21 = 0LL;
              v22 = 0LL;
              do
              {
                if ( v20 >= *((_DWORD *)this + 26) )
                  break;
                v23 = *((_QWORD *)this + 7);
                v24 = *((_QWORD *)this + 11);
                if ( *(_QWORD *)(v23 + 72LL * *(int *)(v24 + v21 + 12)) == *(_QWORD *)(v23 + 72LL * v9) )
                {
                  v25 = *(int *)(v24 + v21 + 4);
                  v26 = 0;
                  if ( (int)v25 > 0 )
                  {
                    v27 = (int *)(v21 + v24 + 12);
                    while ( 1 )
                    {
                      v1 = (HDSA *)((char *)this + 80);
                      if ( *(_DWORD *)(v23 + 72LL * *v27 + 28) == *(_DWORD *)(v23 + v10 + 28)
                        && *(_QWORD *)(v23 + 72LL * *v27 + 20) == *(_QWORD *)(v23 + v10 + 20) )
                      {
                        break;
                      }
                      ++v26;
                      ++v27;
                      if ( v26 >= (int)v25 )
                        goto LABEL_34;
                    }
                    v19 = 1;
                  }
LABEL_34:
                  if ( !v19 && v25 < 0x10 )
                  {
                    v19 = 1;
                    *(_DWORD *)(v24 + 4 * (v22 + v25) + 12) = v9;
                    *(_DWORD *)(*((_QWORD *)this + 11)
                              + 4 * (v22 + (int)(*(_DWORD *)(*((_QWORD *)this + 11) + v21 + 4))++)
                              + 76) = -1;
                    *(_DWORD *)(*((_QWORD *)this + 11) + v21 + 8) = *(_DWORD *)(v10 + *((_QWORD *)this + 7) + 8);
                    *(_DWORD *)(*((_QWORD *)this + 11) + v21 + 140) = 0;
                    *(_DWORD *)(*((_QWORD *)this + 11) + v21 + 144) = 0;
                  }
                }
                ++v20;
                v22 += 40LL;
                v21 += 160LL;
              }
              while ( !v19 );
              if ( !v19 )
              {
                v28 = *((int *)this + 26);
                if ( (int)v28 < *((_DWORD *)this + 24) )
                {
                  *(_DWORD *)(160 * v28 + *((_QWORD *)this + 11) + 12) = v9;
                  *(_DWORD *)(160LL * *((int *)this + 26) + *((_QWORD *)this + 11) + 76) = -1;
                  *(_DWORD *)(160LL * *((int *)this + 26) + *((_QWORD *)this + 11) + 4) = 1;
                  *(_DWORD *)(160LL * *((int *)this + 26) + *((_QWORD *)this + 11) + 8) = *(_DWORD *)(v10 + *((_QWORD *)this + 7) + 8);
                  *(_DWORD *)(160LL * *((int *)this + 26) + *((_QWORD *)this + 11) + 140) = 0;
                  *(_DWORD *)(160LL * (int)(*((_DWORD *)this + 26))++ + *((_QWORD *)this + 11) + 144) = 0;
                }
              }
            }
            goto LABEL_47;
          }
          TargetUIIdFromPathIndex = CDisplayData::_GetTargetUIIdFromPathIndex(this, v9);
          for ( i = 0; i < *((_DWORD *)this + 25); ++i )
          {
            if ( *((_DWORD *)g_pfn_DSA_GetItemPtr(*v1, i) + 19) == TargetUIIdFromPathIndex )
              goto LABEL_47;
          }
          v18 = 0;
          v17 = TargetUIIdFromPathIndex;
LABEL_46:
          CDisplayData::_AddEnabledView(this, v9, v17, v18);
        }
LABEL_47:
        v10 += 72LL;
        ++v9;
        v33 = v10;
        if ( v9 >= *((_DWORD *)this + 6) )
          goto LABEL_48;
      }
      v12 = 0;
      v32 = CDisplayData::_GetTargetUIIdFromPathIndex(this, v11);
      v13 = 0;
      do
      {
        if ( v13 >= *((_DWORD *)this + 25) )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*v1, v13);
        v15 = ItemPtr;
        if ( *(_BYTE *)ItemPtr )
        {
          if ( CDisplayData::_PathSourcesAreSame(this, ItemPtr[3], v9, 0) )
          {
            v16 = (int)v15[1];
            if ( v16 < 0x10 )
            {
              v15[v16 + 3] = v9;
              v12 = 1;
              v15[v15[1]++ + 19] = v32;
            }
          }
        }
        ++v13;
      }
      while ( !v12 );
      v10 = v33;
      if ( v12 )
        goto LABEL_47;
      v17 = v32;
      v18 = 1;
      goto LABEL_46;
    }
LABEL_48:
    if ( *v1 )
      g_pfn_DSA_Sort(*v1, _ViewDataSort, 0LL);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
