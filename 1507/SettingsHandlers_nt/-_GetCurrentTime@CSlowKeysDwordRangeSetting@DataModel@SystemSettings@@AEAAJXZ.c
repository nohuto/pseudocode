/*
 * XREFs of ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180031FF4
 * Callers:
 *     ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180031160 (-GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this)
{
  unsigned int v2; // ebx
  int v3; // r8d
  unsigned __int64 i; // rcx
  __int64 v5; // rdx
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 4;
  v2 = 0;
  *((_QWORD *)this + 27) = 0LL;
  if ( SHGetValueW(
         *(HKEY *)(*((_QWORD *)this + 8) + 24LL),
         *(LPCWSTR *)(*((_QWORD *)this + 8) + 32LL),
         *(LPCWSTR *)(*((_QWORD *)this + 8) + 40LL),
         0LL,
         &v8,
         &v7) )
  {
    return (unsigned int)-2147467259;
  }
  v3 = v8;
  for ( i = 0LL; i < *((_QWORD *)this + 29); ++i )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 28) + 8 * i);
    if ( *(_DWORD *)(v5 + 24) == v3 )
      *((_QWORD *)this + 27) = v5;
  }
  if ( !*((_QWORD *)this + 27) )
    return (unsigned int)-2147467259;
  return v2;
}
