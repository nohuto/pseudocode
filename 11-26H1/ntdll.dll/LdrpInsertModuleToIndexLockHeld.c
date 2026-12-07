/*
 * XREFs of LdrpInsertModuleToIndexLockHeld
 * Callers:
 *     LdrpInsertModuleToIndex
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     RtlRbInsertNodeEx
 */

int __fastcall LdrpInsertModuleToIndexLockHeld(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r9d
  unsigned int v4; // r10d
  unsigned __int64 Root; // rdx
  BOOLEAN v6; // r8
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  BOOLEAN v9; // r8
  unsigned __int64 v10; // rax
  int result; // eax

  v2 = a2[2];
  *(_DWORD *)(a1 + 128) = v2;
  *(_DWORD *)(a1 + 288) = a2[22];
  v4 = a2[20];
  *(_DWORD *)(a1 + 64) = v4;
  Root = (unsigned __int64)LdrpMappingInfoIndex.Root;
  if ( (*(_BYTE *)&LdrpMappingInfoIndex.0 & 1) != 0 && LdrpMappingInfoIndex.Root )
  {
    Root = (unsigned __int64)&LdrpMappingInfoIndex ^ (unsigned __int64)LdrpMappingInfoIndex.Root;
  }
  v6 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( v2 <= *(_DWORD *)(Root - 96) && (v2 < *(_DWORD *)(Root - 96) || v4 < *(_DWORD *)(Root - 160)) )
      {
        v7 = *(_QWORD *)Root;
        if ( (*(_BYTE *)&LdrpMappingInfoIndex.0 & 1) != 0 )
        {
          if ( !v7 )
          {
            break;
          }
          v7 ^= Root;
        }
        if ( !v7 )
        {
          break;
        }
      }
      else
      {
        v7 = *(_QWORD *)(Root + 8);
        if ( (*(_BYTE *)&LdrpMappingInfoIndex.0 & 1) != 0 )
        {
          if ( !v7 )
          {
LABEL_8:
            v6 = 1;
            break;
          }
          v7 ^= Root;
        }
        if ( !v7 )
        {
          goto LABEL_8;
        }
      }
      Root = v7;
    }
  }
  RtlRbInsertNodeEx(&LdrpMappingInfoIndex, (PRTL_BALANCED_NODE)Root, v6, (PRTL_BALANCED_NODE)(a1 + 224));
  v8 = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && LdrpModuleBaseAddressIndex.Root )
  {
    v8 = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  v9 = 0;
  if ( v8 )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(a1 + 48) < *(_QWORD *)(v8 - 152) )
      {
        v10 = *(_QWORD *)v8;
        if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
        {
          if ( !v10 )
          {
            break;
          }
          v10 ^= v8;
        }
        if ( !v10 )
        {
          break;
        }
      }
      else
      {
        v10 = *(_QWORD *)(v8 + 8);
        if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
        {
          if ( !v10 )
          {
LABEL_14:
            v9 = 1;
            break;
          }
          v10 ^= v8;
        }
        if ( !v10 )
        {
          goto LABEL_14;
        }
      }
      v8 = v10;
    }
  }
  RtlRbInsertNodeEx(&LdrpModuleBaseAddressIndex, (PRTL_BALANCED_NODE)v8, v9, (PRTL_BALANCED_NODE)(a1 + 200));
  result = *(_DWORD *)(a1 + 104) | 0x80;
  *(_DWORD *)(a1 + 104) = result;
  return result;
}
