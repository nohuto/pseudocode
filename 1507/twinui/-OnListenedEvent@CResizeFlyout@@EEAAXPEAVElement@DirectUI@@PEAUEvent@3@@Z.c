/*
 * XREFs of ?OnListenedEvent@CResizeFlyout@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802F3650
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Dismiss@CResizeFlyout@@AEAAXXZ @ 0x1802F397C (-_Dismiss@CResizeFlyout@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardCompareHelper@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardMergeHelper@W4TILE_LAYOUT_SIZE@@@@@@QEAAJ_K0@Z @ 0x1802F3A20 (-_EnsureCapacity@-$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4TILE_LAYO.c)
 */

void __fastcall CResizeFlyout::OnListenedEvent(
        CResizeFlyout *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  wchar_t **v4; // r14
  unsigned int v5; // esi
  int v6; // edi
  __int16 v7; // bx
  CResizeFlyout *v8; // rax
  __int64 v9; // r13
  char *v10; // r12
  __int64 v11; // r14
  __int64 v12; // r15
  unsigned __int64 v13; // rcx
  void *v14; // r8
  int v15; // eax
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v19; // eax
  char *v20; // rcx
  int v21; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h]
  __int64 v25; // [rsp+40h] [rbp-30h]
  __int64 v26; // [rsp+48h] [rbp-28h]
  char *v27; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h]
  __int64 v29; // [rsp+60h] [rbp-10h]
  __int64 v30; // [rsp+68h] [rbp-8h]
  __int64 (__fastcall *v33)(char *); // [rsp+C8h] [rbp+58h] BYREF

  v33 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v33) )
  {
    LODWORD(v33) = -1;
    v4 = &off_18068F1D8;
    v5 = 0;
    v6 = -2147418113;
    do
    {
      if ( v6 >= 0 )
        break;
      v7 = StrToID(*v4);
      if ( DirectUI::Element::GetID(*a3) == v7 )
      {
        LODWORD(v33) = v5;
        v6 = 0;
      }
      ++v5;
      v4 += 2;
    }
    while ( v5 < 4 );
    v8 = this;
    v9 = 0LL;
    v25 = 0LL;
    v10 = 0LL;
    v26 = 0LL;
    v11 = 0LL;
    v29 = 0LL;
    v12 = 0LL;
    v30 = 0LL;
    v13 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v22 = 0LL;
    if ( *((_QWORD *)this + 6) )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)v8 + 16) + 24LL))(
               *((_QWORD *)v8 + 16),
               **(_QWORD **)(*((_QWORD *)v8 + 5) + 8 * v13),
               &v21);
        if ( v6 >= 0 )
        {
          v6 = 0;
          if ( v11 != v26
            || (v15 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                        (__int64)&v23,
                        v11 + 1,
                        v14),
                v11 = v24,
                v6 = v15,
                v9 = v23,
                v15 >= 0) )
          {
            v24 = ++v11;
            v16 = (_DWORD *)(v9 + 4 * v11 - 4);
            if ( v16 )
              *v16 = v21;
          }
          if ( v6 >= 0 )
          {
            v17 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v22);
            v18 = (unsigned int)v33;
            if ( *(_DWORD *)(v17 + 24) < (unsigned int)v33 )
              v18 = *(_DWORD *)(v17 + 24);
            v6 = 0;
            if ( v12 != v30
              || (v19 = CTSimpleArray<enum TILE_LAYOUT_SIZE,4294967294,CTPolicyCoTaskMem<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardCompareHelper<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardMergeHelper<enum TILE_LAYOUT_SIZE>>::_EnsureCapacity(
                          &v27,
                          v12 + 1),
                  v12 = v28,
                  v6 = v19,
                  v10 = v27,
                  v19 >= 0) )
            {
              v28 = ++v12;
              v20 = &v10[4 * v12 - 4];
              if ( v20 )
                *(_DWORD *)v20 = *(&CResizeFlyout::c_rgResizeFlyoutButtons + 4 * v18);
            }
          }
        }
        v8 = this;
        v13 = v22 + 1;
        v22 = v13;
        if ( v13 >= *((_QWORD *)this + 6) )
          goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, char *, _QWORD))(**((_QWORD **)v8 + 13) + 408LL))(
          *((_QWORD *)v8 + 13),
          v9,
          v10,
          (unsigned int)v11);
        *((_BYTE *)a3 + 16) = 1;
        CResizeFlyout::_Dismiss(this);
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v23);
  }
}
