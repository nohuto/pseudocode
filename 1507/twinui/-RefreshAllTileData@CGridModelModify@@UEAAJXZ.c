/*
 * XREFs of ?RefreshAllTileData@CGridModelModify@@UEAAJXZ @ 0x1805889F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_5e7543d6485a333765236ae03e609ce8_@@@?$CSimpleHashTable@IKV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5e7543d6485a333765236ae03e609ce8_@@AEBIAEAK@Z @ 0x180585EF8 (--$s_EnumAdaptor@V_lambda_5e7543d6485a333765236ae03e609ce8_@@@-$CSimpleHashTable@IKV-$CDefaultHa.c)
 */

__int64 __fastcall CGridModelModify::RefreshAllTileData(CGridModelModify *this)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 result; // rax
  CGridModelModify *v7; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 208) = 1;
  v2 = *((_QWORD *)this + 32) == 0LL;
  v3 = 1LL;
  v7 = this;
  if ( !v2 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)this + 61) )
        break;
      v5 = *((_QWORD *)this + 32);
      if ( *(_DWORD *)(v5 + 12 * v4) == 1 )
        v3 = (unsigned int)CSimpleHashTable<unsigned int,unsigned long,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5e7543d6485a333765236ae03e609ce8_>(
                             (__int64 *)&v7,
                             (unsigned int *)(v5 + 4 + 12 * v4),
                             (unsigned int *)(v5 + 8 + 12 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (_DWORD)v3 );
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 248LL))(*((_QWORD *)this + 6), v3);
  *((_BYTE *)this + 208) = 0;
  return result;
}
