/*
 * XREFs of ?GetPropertyValue@DataSourcePropertySet@@QEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     ?GetPropertyValue@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@UDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DQuaternion@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEAUD2DQuaternion@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@UDCOMPOSITION_PROPERTY_ID@@U1@V?$_Uhash_compare@UDCOMPOSITION_PROPERTY_ID@@U?$hash@UDCOMPOSITION_PROPERTY_ID@@@std@@U?$equal_to@UDCOMPOSITION_PROPERTY_ID@@@3@@std@@V?$allocator@U?$pair@$$CBUDCOMPOSITION_PROPERTY_ID@@U1@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUDCOMPOSITION_PROPERTY_ID@@U1@@std@@@std@@@std@@@2@AEBUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?GetDataType@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA?AW4DCOMPOSITION_EXPRESSION_TYPE@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DataSourcePropertySet::GetPropertyValue(_QWORD *a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rsi
  int DataType; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  _OWORD *v17; // rbx
  __int64 v18; // rbx
  _OWORD *v19; // rbx
  __int64 v20; // rbx
  _QWORD *Property; // rbx
  int v22; // xmm6_4
  char v23; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v25; // [rsp+40h] [rbp+8h] BYREF
  int v26; // [rsp+48h] [rbp+10h] BYREF

  v26 = a2;
  std::_Hash<std::_Umap_traits<DCOMPOSITION_PROPERTY_ID,DCOMPOSITION_PROPERTY_ID,std::_Uhash_compare<DCOMPOSITION_PROPERTY_ID,std::hash<DCOMPOSITION_PROPERTY_ID>,std::equal_to<DCOMPOSITION_PROPERTY_ID>>,std::allocator<std::pair<DCOMPOSITION_PROPERTY_ID const,DCOMPOSITION_PROPERTY_ID>>,0>>::find(
    a1,
    &v25,
    &v26);
  if ( v25 == a1[1] )
  {
    return 2147483659LL;
  }
  v6 = *(_DWORD *)(v25 + 20);
  v7 = (__int64)(a1 + 8);
  DataType = PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetDataType(v7, v6);
  if ( !DataType )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\DataSourcePropertySet.h",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v9 = DataType - 17;
  if ( !v9 )
  {
    v23 = *(_BYTE *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                      v7,
                      v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 17;
    *(_BYTE *)a3 = v23;
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v22 = *(_DWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                       v7,
                       v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)a3 = v22;
    *(_DWORD *)(a3 + 64) = 18;
    return 0LL;
  }
  v11 = v10 - 17;
  if ( !v11 )
  {
    Property = (_QWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                           v7,
                           v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 35;
    *(_QWORD *)a3 = *Property;
    return 0LL;
  }
  v12 = v11 - 17;
  if ( !v12 )
  {
    v20 = PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(v7, v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 52;
    *(_QWORD *)a3 = *(_QWORD *)v20;
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(v20 + 8);
    return 0LL;
  }
  v13 = v12 - 17;
  if ( !v13 )
  {
    v19 = (_OWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                      v7,
                      v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 69;
    goto LABEL_20;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v19 = (_OWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                      v7,
                      v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 70;
    goto LABEL_20;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = (_OWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                      v7,
                      v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 71;
LABEL_20:
    *(_OWORD *)a3 = *v19;
    return 0LL;
  }
  v16 = v15 - 33;
  if ( v16 )
  {
    if ( v16 != 161 )
    {
      return 2147500037LL;
    }
    v17 = (_OWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                      v7,
                      v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 265;
    *(_OWORD *)a3 = *v17;
    *(_OWORD *)(a3 + 16) = v17[1];
    *(_OWORD *)(a3 + 32) = v17[2];
    *(_OWORD *)(a3 + 48) = v17[3];
  }
  else
  {
    v18 = PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(v7, v6);
    CExpressionValue::DestroyCurrent((CExpressionValue *)a3);
    *(_DWORD *)(a3 + 64) = 104;
    *(_OWORD *)a3 = *(_OWORD *)v18;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(v18 + 16);
  }
  return 0LL;
}
