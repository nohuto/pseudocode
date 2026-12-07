/*
 * XREFs of ?ReadGpuVaPagingHistoryConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     <none>
 */

void VIDMM_GLOBAL::ReadGpuVaPagingHistoryConfiguration(void)
{
  unsigned __int32 v0; // eax
  unsigned __int32 v1; // ebx
  int v2; // r9d
  unsigned int v3; // edx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int128 v9; // [rsp+68h] [rbp+1Fh]
  __int128 v10; // [rsp+78h] [rbp+2Fh]
  __int128 v11; // [rsp+88h] [rbp+3Fh]
  __int64 v12; // [rsp+98h] [rbp+4Fh]
  int v13; // [rsp+B0h] [rbp+67h] BYREF
  unsigned int v14; // [rsp+B8h] [rbp+6Fh] BYREF

  v13 = 391190;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  v14 = (unsigned __int64)qword_14008C358 > 0x53333333 ? 0x400 : 0;
  QueryTable.DefaultLength = 0;
  QueryTable.Name = L"GpuVaPagingHistorySize";
  QueryTable.EntryContext = &v14;
  v9 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v0 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 292;
  v1 = v0 >> 31;
  QueryTable.Name = L"GpuVaPagingHistoryMask";
  QueryTable.DefaultType = 0x4000000;
  QueryTable.EntryContext = &v13;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v9 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL) >= 0 || (_BYTE)v1 )
  {
    v2 = v13;
  }
  else
  {
    v2 = -1;
  }
  v3 = v14;
  if ( v14 )
  {
    v4 = v14 >= 0x1FFFFFF ? 0x7FFFFFFF : v14 << 6;
    v5 = v4 | (v4 >> 1) | ((v4 | (v4 >> 1)) >> 2);
    v6 = v5 | (v5 >> 4) | ((v5 | (v5 >> 4)) >> 8);
    v3 = (v6 | HIWORD(v6)) - ((v6 | HIWORD(v6)) >> 1);
    if ( v3 <= 0x1000 )
    {
      v3 = 4096;
    }
  }
  dword_14008C52C = v3;
  dword_14008C530 = v2;
  v7 = (_BYTE)v1 != 0 ? 2 : 32;
  if ( v14 >= 0x7FFFFFFF / v7 )
  {
    dword_14008C534 = 0x7FFFFFFF;
  }
  else
  {
    dword_14008C534 = v14 * v7;
  }
}
