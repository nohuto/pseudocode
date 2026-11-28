/*
 * XREFs of ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802235D4
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180223724 (-_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223B1C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223D70 (-_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        struct Windows::Data::Json::IJsonObject *a3)
{
  __int64 v6; // rax
  int v7; // ebx
  int v8; // eax
  unsigned __int16 *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  int v16; // [rsp+78h] [rbp+28h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v6 = *(_QWORD *)a2;
  v14 = -1LL;
  v15 = -1LL;
  if ( (*(int (__fastcall **)(struct IConnectedSearchRegionInfo *, unsigned __int16 **, unsigned __int16 **))(v6 + 64))(
         a2,
         &v13,
         &v10) < 0 )
  {
    if ( (*(int (__fastcall **)(struct IConnectedSearchRegionInfo *, int *, int *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &v16,
           &v17) < 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v7 = CJsonSerializer::_CreateAndSetNumberValue(this, L"FirstVisibleIndex", (double)v16, a3);
    if ( v7 >= 0 )
    {
      v8 = CJsonSerializer::_CreateAndSetNumberValue(this, L"LastVisibleIndex", (double)v17, a3);
      goto LABEL_7;
    }
  }
  else
  {
    v7 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"FirstVisibleItem", v13, a3);
    if ( v7 >= 0 )
    {
      v8 = CJsonSerializer::_CreateAndSetVisibleItem(this, L"LastVisibleItem", v10, a3);
LABEL_7:
      v7 = v8;
    }
  }
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v7;
}
