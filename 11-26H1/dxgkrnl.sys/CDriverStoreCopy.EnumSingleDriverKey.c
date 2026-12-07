/*
 * XREFs of ?EnumSingleDriverKey@CDriverStoreCopy@@IEAAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?InitializeSystem32Links@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?EnumSingleRegistry@CDriverStoreCopy@@IEAAJPEAU_UNICODE_STRING@@PEAGW4DXGKP_HARDLINKTYPE@@W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 */

__int64 __fastcall CDriverStoreCopy::EnumSingleDriverKey(CDriverStoreCopy *this, struct _UNICODE_STRING *a2)
{
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // ecx

  result = CDriverStoreCopy::EnumSingleRegistry((__int64)this, (const void **)a2, L"\\CopyToVmOverwrite", 0, 0);
  if ( (int)result >= 0 )
  {
    result = CDriverStoreCopy::EnumSingleRegistry((__int64)this, (const void **)a2, L"\\CopyToVmWhenNewer", 0, 1);
    if ( (int)result >= 0 )
    {
      result = CDriverStoreCopy::EnumSingleRegistry((__int64)this, (const void **)a2, L"\\CopyToVmOverwriteWow64", 1, 0);
      if ( (int)result >= 0 )
      {
        v5 = CDriverStoreCopy::EnumSingleRegistry((__int64)this, (const void **)a2, L"\\CopyToVmWhenNewerWow64", 1, 1);
        v6 = 0;
        if ( v5 < 0 )
        {
          return (unsigned int)v5;
        }
        return v6;
      }
    }
  }
  return result;
}
