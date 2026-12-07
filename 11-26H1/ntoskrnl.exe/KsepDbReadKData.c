/*
 * XREFs of KsepDbReadKData
 * Callers:
 *     KsepDbCacheReadDeviceInternal
 * Callees:
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbpGetMappedTagData
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 */

__int64 __fastcall KsepDbReadKData(_RTL_RUN_ONCE *a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // ebx
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // r14
  unsigned int v9; // eax
  int DWORDTag; // eax
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rbx
  unsigned int v16; // eax
  unsigned int v17; // r15d
  __int64 MappedTagData; // rbp
  int TagDataSize; // eax

  v6 = -1073741823;
  if ( !a2 )
  {
    return v6;
  }
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 24577);
  if ( !FirstTag )
  {
    return v6;
  }
  StringTagPtr = SdbGetStringTagPtr(a1, FirstTag);
  if ( !StringTagPtr )
  {
    return v6;
  }
  v9 = SdbFindFirstTag((__int64)a1, a2, 16408);
  if ( !v9 )
  {
    return v6;
  }
  DWORDTag = SdbReadDWORDTag((__int64)a1, v9, 0);
  if ( DWORDTag != 1 )
  {
    switch ( DWORDTag )
    {
      case 4:
        v14 = SdbFindFirstTag((__int64)a1, a2, 16409);
        *(_QWORD *)a3 = StringTagPtr;
        *(_DWORD *)(a3 + 8) = 4;
        *(_DWORD *)(a3 + 12) = 4;
        v15 = a3 + 24;
        *(_DWORD *)(a3 + 24) = SdbReadDWORDTag((__int64)a1, v14, 0);
        break;
      case 11:
        v16 = SdbFindFirstTag((__int64)a1, a2, 20487);
        *(_QWORD *)a3 = StringTagPtr;
        *(_DWORD *)(a3 + 8) = 11;
        *(_DWORD *)(a3 + 12) = 8;
        v15 = a3 + 32;
        *(_QWORD *)(a3 + 32) = SdbReadQWORDTag((__int64)a1, v16, 0LL);
        break;
      case 3:
        v17 = SdbFindFirstTag((__int64)a1, a2, 36869);
        MappedTagData = SdbpGetMappedTagData((__int64)a1, v17);
        if ( !MappedTagData )
        {
          return v6;
        }
        *(_QWORD *)a3 = StringTagPtr;
        *(_DWORD *)(a3 + 8) = 3;
        TagDataSize = SdbGetTagDataSize((__int64)a1, v17);
        *(_DWORD *)(a3 + 12) = TagDataSize;
        if ( TagDataSize == 0x20000000 )
        {
          return v6;
        }
        *(_QWORD *)(a3 + 16) = MappedTagData;
        return 0;
      default:
        return (unsigned int)-1073741811;
    }
    *(_QWORD *)(a3 + 16) = v15;
    return 0;
  }
  v11 = SdbFindFirstTag((__int64)a1, a2, 24606);
  v12 = SdbGetStringTagPtr(a1, v11);
  if ( v12 )
  {
    *(_QWORD *)a3 = StringTagPtr;
    v13 = -1LL;
    *(_DWORD *)(a3 + 8) = 1;
    do
    {
      ++v13;
    }
    while ( *(_WORD *)(v12 + 2 * v13) );
    *(_QWORD *)(a3 + 16) = v12;
    *(_DWORD *)(a3 + 12) = 2 * v13 + 2;
    return 0;
  }
  return v6;
}
