/*
 * XREFs of ?MoveGroup@CGridModelModify@@UEAAJ_KPEA_K@Z @ 0x180586F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_3a52c6652fe16f71d85381cde70a526d_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3a52c6652fe16f71d85381cde70a526d_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585D08 (--$s_EnumAdaptor@V_lambda_3a52c6652fe16f71d85381cde70a526d_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 *     ?ContainsKey@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_K@Z @ 0x180586AC4 (-ContainsKey@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDefa.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBUPENDING_GROUP_UPDATE_DATA@@PEAU2@@Z @ 0x180589120 (-_AddUpdateItem@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CD.c)
 *     ?_CalculateFakeGroupID@CGridModelModify@@AEAAJPEA_K0@Z @ 0x1805891E8 (-_CalculateFakeGroupID@CGridModelModify@@AEAAJPEA_K0@Z.c)
 */

__int64 __fastcall CGridModelModify::MoveGroup(CGridModelModify *this, __int64 a2, unsigned __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // eax
  int updated; // ebx
  BOOL v12; // edx
  unsigned int v13; // ebx
  __int64 v14; // rax
  unsigned __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 *v20; // [rsp+58h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 *v22; // [rsp+70h] [rbp-10h]
  int v23; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v25; // [rsp+D8h] [rbp+58h] BYREF

  v24 = a2;
  if ( *((_QWORD *)this + 8) )
  {
    v5 = *((_QWORD *)this + 10);
    v23 = 0;
    v18 = 0LL;
    v17 = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 56LL))(
            v5,
            a2,
            0LL,
            &v25);
    if ( v23 >= 0 )
    {
      v6 = *((_QWORD *)this + 6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, v25, &v18);
      v23 = v7;
      if ( v7 >= 0 )
      {
        if ( !a3 )
          goto LABEL_7;
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64 *))(**((_QWORD **)this + 10) + 56LL))(
                *((_QWORD *)this + 10),
                *a3,
                0LL,
                &v16);
        if ( v23 >= 0 )
        {
          v8 = *((_QWORD *)this + 6);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 120LL))(
                 v8,
                 (unsigned int)v16,
                 &v17);
          v23 = v7;
LABEL_7:
          if ( v7 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 32LL))(
                   *((_QWORD *)this + 8),
                   v18,
                   v17);
            if ( v9 == -2147483638 )
              v9 = 0;
            v23 = v9;
            if ( v9 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 96LL))(*((_QWORD *)this + 8));
              if ( v10 == -2147483638 )
                v10 = 0;
              v23 = v10;
              if ( v10 >= 0 )
              {
                v23 = CGridModelModify::_CalculateFakeGroupID(this, a3, &v16);
                updated = v23;
                if ( v23 >= 0 )
                {
                  if ( (int)CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::ContainsKey(
                              (__int64)this + 120,
                              (unsigned __int8 *)&v16) < 0 )
                  {
                    *(_QWORD *)&v19 = -1LL;
                    *((_QWORD *)&v19 + 1) = 1LL;
                    updated = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                                (char *)this + 120,
                                1LL,
                                &v16,
                                &v19);
                    v23 = updated;
                  }
                  if ( updated >= 0 )
                  {
                    v12 = 1;
                    *(_QWORD *)&v19 = &v23;
                    *((_QWORD *)&v19 + 1) = &v24;
                    v20 = &v16;
                    v22 = &v16;
                    v21 = v19;
                    if ( *((_QWORD *)this + 13) )
                    {
                      v13 = 0;
                      do
                      {
                        if ( v13 >= *((_DWORD *)this + 23) )
                          break;
                        v14 = *((_QWORD *)this + 13);
                        if ( *(_DWORD *)(v14 + 24LL * v13) == 1 )
                          v12 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_3a52c6652fe16f71d85381cde70a526d_>(
                                  (__int64)&v21,
                                  v14 + 8 + 24LL * v13,
                                  (_QWORD *)(v14 + 16 + 24LL * v13));
                        ++v13;
                      }
                      while ( v12 );
                      updated = v23;
                    }
                    if ( updated >= 0 )
                      *((_QWORD *)this + 25) = GetTickCount64();
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return (unsigned int)v23;
  }
  return 2147549183LL;
}
