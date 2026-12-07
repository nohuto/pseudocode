/*
 * XREFs of ?ReadIntelligentCarveoutConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadIntelligentCarveoutConfiguration(void)
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  NTSTATUS v2; // eax
  unsigned int v3; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v5; // [rsp+38h] [rbp-C8h] BYREF
  int v6; // [rsp+3Ch] [rbp-C4h] BYREF
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v8; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+88h] [rbp-78h]
  __int128 v10; // [rsp+98h] [rbp-68h]
  __int128 v11; // [rsp+A8h] [rbp-58h]
  __int64 v12; // [rsp+B8h] [rbp-48h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v14; // [rsp+F8h] [rbp-8h]
  int v15; // [rsp+100h] [rbp+0h]
  const wchar_t *v16; // [rsp+108h] [rbp+8h]
  unsigned int *v17; // [rsp+110h] [rbp+10h]
  int v18; // [rsp+118h] [rbp+18h]
  int *v19; // [rsp+120h] [rbp+20h]
  int v20; // [rsp+128h] [rbp+28h]
  __int128 v21; // [rsp+130h] [rbp+30h]
  __int128 v22; // [rsp+140h] [rbp+40h]
  __int128 v23; // [rsp+150h] [rbp+50h]
  __int64 v24; // [rsp+160h] [rbp+60h]

  v0 = 0LL;
  v7 = 0;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  v15 = 288;
  QueryTable.DefaultLength = 4;
  v6 = 75;
  v3 = 75;
  QueryTable.Name = L"MaximumAcceleratorPartitionSizePercentage";
  QueryTable.EntryContext = &v3;
  QueryTable.DefaultData = &v6;
  v16 = L"PlatformRecommendedAcceleratorPartitionSize";
  v17 = &v4;
  v19 = &v7;
  v18 = 67108868;
  v20 = 4;
  v24 = 0LL;
  v4 = 0;
  v5 = 0;
  QueryTable.QueryRoutine = 0LL;
  v14 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  if ( v3 >= 0x64 )
  {
    v3 = 100;
  }
  v8.Name = L"RequestedAcceleratorPartitionSize";
  v1 = (unsigned __int64)v4 << 20;
  v8.EntryContext = &v5;
  v8.QueryRoutine = 0LL;
  v8.Flags = 292;
  v8.DefaultType = 0x4000000;
  v8.DefaultData = 0LL;
  v8.DefaultLength = 0;
  v9 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v2 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &v8, 0LL, 0LL);
  if ( v2 >= 0 )
  {
    v0 = (unsigned __int64)v5 << 20;
  }
  dword_14008C6EC = v3;
  qword_14008C6F0 = v1 & 0xFFFFFFFFFFE00000uLL;
  qword_14008C6F8 = v0 & 0xFFFFFFFFFFE00000uLL;
  byte_14008C700 = v2 >= 0;
}
