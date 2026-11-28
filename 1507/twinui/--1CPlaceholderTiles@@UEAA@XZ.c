/*
 * XREFs of ??1CPlaceholderTiles@@UEAA@XZ @ 0x180132858
 * Callers:
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 *     ??_GCPlaceholderTiles@@UEAAPEAXI@Z @ 0x1802B3E90 (--_GCPlaceholderTiles@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_89cbc13b5375f1726d540229fd031fa9_@@@?$CSimpleHashTable@IPEAUPLACEHOLDER_TILE@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_89cbc13b5375f1726d540229fd031fa9_@@AEBIAEAPEAUPLACEHOLDER_TILE@@@Z @ 0x1802B3AF8 (--$s_EnumAdaptor@V_lambda_89cbc13b5375f1726d540229fd031fa9_@@@-$CSimpleHashTable@IPEAUPLACEHOLDE.c)
 */

void __fastcall CPlaceholderTiles::~CPlaceholderTiles(CPlaceholderTiles *this)
{
  int v2; // eax
  unsigned int v3; // edi
  _DWORD *v4; // rdx
  unsigned int i; // ecx
  _DWORD *v6; // rax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPlaceholderTiles::`vftable';
  v2 = 1;
  if ( *((_QWORD *)this + 3) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *((_DWORD *)this + 3) )
        break;
      v4 = (_DWORD *)(*((_QWORD *)this + 3) + 16LL * v3);
      if ( *v4 == 1 )
        v2 = CSimpleHashTable<unsigned int,PLACEHOLDER_TILE *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_89cbc13b5375f1726d540229fd031fa9_>(
               &v7,
               v4 + 1,
               v4 + 2);
      ++v3;
    }
    while ( v2 );
  }
  if ( *((_QWORD *)this + 3) )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      v6 = (_DWORD *)(*((_QWORD *)this + 3) + 16LL * i);
      if ( *v6 == 1 )
      {
        *v6 = 2;
        ++*((_DWORD *)this + 4);
        --*((_DWORD *)this + 2);
      }
    }
    LocalFree(*((HLOCAL *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_DWORD *)this + 2) = 0;
}
