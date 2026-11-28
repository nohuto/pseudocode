/*
 * XREFs of ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJ_KPEAIAEBV?$CSet@I@@PEAV2@@Z @ 0x180113370
 * Callers:
 *     ?_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV?$CSet@I@@@Z @ 0x18011344C (-_UpdateNewlyRealizedTiles@CTileModel@@AEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-.c)
 *     ?EndHighChurnUpdates@CTileModel@@UEAAJXZ @ 0x180113530 (-EndHighChurnUpdates@CTileModel@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@I_NV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@Z @ 0x1802B36C0 (--$Enumerate@I_NV_lambda_130ed8446f6e025c6590005d9a8e6d77_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CTileModel::_UpdateNewlyRealizedTiles(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        _DWORD **a4,
        _QWORD *a5)
{
  _DWORD *v5; // rax
  int v6; // ebx
  _DWORD *v10; // rax
  unsigned __int64 v12; // r14
  _DWORD *v13; // rcx
  __int64 v14; // r12
  void *v15; // r14
  int v16; // eax
  int v17; // [rsp+20h] [rbp-60h] BYREF
  __int128 v18; // [rsp+28h] [rbp-58h]
  void **v19; // [rsp+38h] [rbp-48h]
  __int128 v20; // [rsp+40h] [rbp-40h] BYREF
  void **v21; // [rsp+50h] [rbp-30h]
  void *v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]
  _DWORD **v26; // [rsp+C8h] [rbp+48h]

  v26 = a4;
  v5 = *a4;
  v6 = 0;
  v17 = 0;
  if ( (v5 && *v5 || *(_BYTE *)(a1 + 208)) && (!*(_BYTE *)(a1 + 208) || (v10 = *(_DWORD **)(a1 + 216)) != 0LL && *v10) )
  {
    v12 = 0LL;
    if ( a2 )
    {
      while ( v6 >= 0 )
      {
        if ( (int)CSet<unsigned int>::Contains(a4, a3) < 0 )
        {
          if ( *(_BYTE *)(a1 + 208) )
          {
            if ( (int)CSet<unsigned int>::Contains(a1 + 216, a3) >= 0 )
            {
              v17 = CSet<unsigned int>::Add(a5, a3);
              v6 = v17;
              if ( v17 >= 0 )
              {
                CSet<unsigned int>::Remove(a1 + 216, a3);
                v6 = v17;
              }
            }
          }
          else
          {
            v6 = CSet<unsigned int>::Add(a5, a3);
            v17 = v6;
          }
        }
        a4 = v26;
        ++v12;
        a3 += 4LL;
        if ( v12 >= a2 )
        {
          if ( v6 < 0 )
            return (unsigned int)v6;
          goto LABEL_19;
        }
      }
    }
    else
    {
LABEL_19:
      if ( *a5 )
      {
        if ( *(_DWORD *)*a5 )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 80) + 128LL))(*(_QWORD *)(a1 + 80), a5);
          v6 = v17;
          if ( v17 >= 0 )
          {
            if ( *(_QWORD *)(a1 + 64) )
            {
              v13 = (_DWORD *)*a5;
              v14 = 0LL;
              *((_QWORD *)&v18 + 1) = &v17;
              v24 = 0LL;
              v25 = 0LL;
              v15 = 0LL;
              v19 = &v22;
              v22 = 0LL;
              v23 = 0LL;
              *(_QWORD *)&v18 = a1;
              if ( v13 )
              {
                v20 = v18;
                v21 = v19;
                SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_130ed8446f6e025c6590005d9a8e6d77_>(
                  v13,
                  &v20);
                v6 = v17;
                v14 = v23;
                v15 = v22;
              }
              if ( v6 >= 0 )
              {
                v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *))(**(_QWORD **)(a1 + 64) + 112LL))(
                        *(_QWORD *)(a1 + 64),
                        v14,
                        v15);
                v15 = v22;
                v6 = v16;
                v17 = v16;
              }
              if ( v15 )
              {
                CoTaskMemFree(v15);
                return (unsigned int)v17;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
