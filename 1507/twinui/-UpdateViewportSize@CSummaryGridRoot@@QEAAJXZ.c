/*
 * XREFs of ?UpdateViewportSize@CSummaryGridRoot@@QEAAJXZ @ 0x1802EE684
 * Callers:
 *     ?OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18011B590 (-OnListenedPropertyChanged@CTileView@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@IPEAVElement@DirectUI@@V_lambda_7f77a57bdea97378c90a468b404f2e67_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_7f77a57bdea97378c90a468b404f2e67_@@@Z @ 0x1802ED098 (--$Enumerate@IPEAVElement@DirectUI@@V_lambda_7f77a57bdea97378c90a468b404f2e67_@@@SimpleHashTable.c)
 *     ?_RaiseGridPropertyChangedEvent@CSummaryGridRoot@@AEAAXXZ @ 0x1802EECC4 (-_RaiseGridPropertyChangedEvent@CSummaryGridRoot@@AEAAXXZ.c)
 */

__int64 __fastcall CSummaryGridRoot::UpdateViewportSize(CSummaryGridRoot *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdi
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+70h] [rbp+38h] BYREF
  __int64 v11; // [rsp+78h] [rbp+40h] BYREF
  int v12; // [rsp+80h] [rbp+48h] BYREF
  int v13; // [rsp+84h] [rbp+4Ch]
  char v14; // [rsp+88h] [rbp+50h] BYREF

  v1 = *((_QWORD *)this + 26);
  v10 = 0;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 112LL))(v1, &v11);
  if ( *(_QWORD *)((char *)this + 244) != v11 )
  {
    v3 = *((_QWORD *)this + 26);
    v4 = (__int64 *)*((_QWORD *)this + 25);
    *(_QWORD *)((char *)this + 244) = v11;
    v5 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 120LL))(v3, &v14);
    (*(void (__fastcall **)(__int64 *, __int64 *, __int64))(v5 + 592))(v4, &v11, v6);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 600LL))(*((_QWORD *)this + 25));
    v7 = *((_QWORD *)this + 25);
    v12 = 0;
    v13 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v7 + 240LL))(v7, &v12, 0LL);
    if ( v10 >= 0 )
    {
      v10 = DirectUI::Element::SetWidth(this, v13);
      if ( v10 >= 0 )
      {
        DirectUI::Element::SetHeight(this, HIDWORD(v11));
        if ( v10 >= 0 )
        {
          v9[1] = this;
          v9[0] = &v10;
          SimpleHashTableHelpers::Enumerate<unsigned int,DirectUI::Element *,_lambda_7f77a57bdea97378c90a468b404f2e67_>(
            (__int64)this + 216,
            (__int64)v9);
        }
      }
    }
  }
  CSummaryGridRoot::_RaiseGridPropertyChangedEvent(this);
  return (unsigned int)v10;
}
