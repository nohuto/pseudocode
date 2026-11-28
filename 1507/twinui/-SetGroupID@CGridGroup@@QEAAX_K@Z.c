/*
 * XREFs of ?SetGroupID@CGridGroup@@QEAAX_K@Z @ 0x1802E80A4
 * Callers:
 *     ?UpdateGroupID@CTileView@@UEAAJ_K0@Z @ 0x1802D2C70 (-UpdateGroupID@CTileView@@UEAAJ_K0@Z.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$s_EnumAdaptor@V_lambda_7562f8c6cbfa9f7aaa6f3e2cfc54af24_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7562f8c6cbfa9f7aaa6f3e2cfc54af24_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E52CC (--$s_EnumAdaptor@V_lambda_7562f8c6cbfa9f7aaa6f3e2cfc54af24_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

void __fastcall CGridGroup::SetGroupID(CGridGroup *this, __int64 a2)
{
  bool v3; // zf
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  __int64 **v7; // [rsp+20h] [rbp-248h] BYREF
  __int64 v8; // [rsp+28h] [rbp-240h] BYREF
  __int64 ***v9; // [rsp+30h] [rbp-238h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-230h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  *((_QWORD *)this + 30) = a2;
  v8 = a2;
  StringCchPrintfW(Buffer, 260LL, L"Group %I64u", a2);
  DirectUI::Element::SetID(this, Buffer);
  v3 = *((_QWORD *)this + 29) == 0LL;
  v10 = &v8;
  v7 = &v10;
  v9 = &v7;
  v4 = 1;
  if ( !v3 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 55) )
        break;
      v6 = (_DWORD *)(*((_QWORD *)this + 29) + 16LL * v5);
      if ( *v6 == 1 )
        v4 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7562f8c6cbfa9f7aaa6f3e2cfc54af24_>(
               &v9,
               (__int64)(v6 + 1),
               (__int64)(v6 + 2));
      ++v5;
    }
    while ( v4 );
  }
}
