/*
 * XREFs of WmipMangleInstanceName
 * Callers:
 *     WmipBuildInstanceSet
 * Callees:
 *     RtlStringCchCopyW
 *     WmipFindGEByGuid
 *     WmipFindISinGEbyName
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipMangleInstanceName(_QWORD *a1, const wchar_t *a2, size_t a3, wchar_t *a4)
{
  __int64 v7; // r10
  const wchar_t *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rsi
  volatile signed __int64 *GEByGuid; // rbp
  __int64 v13; // rsi
  __int16 v14; // di
  size_t v15; // r15
  volatile signed __int64 *ISinGEbyName; // rax
  unsigned int v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = 0;
  if ( a2 )
  {
    v7 = 0x7FFFFFFFLL;
    v8 = a2;
    do
    {
      if ( !*v8 )
      {
        break;
      }
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0xC000000D : 0;
    v10 = (0x7FFFFFFF - v7) & -(__int64)(v7 != 0);
    if ( v7 )
    {
      RtlStringCchCopyW(a4, a3, a2);
      v9 = 0;
      GEByGuid = WmipFindGEByGuid(a1, 0);
      if ( GEByGuid )
      {
        v13 = v10 - 1;
        v14 = 90;
        v15 = a3 - 2;
        while ( 1 )
        {
          ISinGEbyName = (volatile signed __int64 *)WmipFindISinGEbyName((__int64)GEByGuid, a4, &v17);
          if ( !ISinGEbyName )
          {
            break;
          }
          WmipUnreferenceEntry((__int64)&WmipISChunkInfo, ISinGEbyName);
          if ( v14 == 90 )
          {
            if ( v13 == v15 )
            {
              v9 = -1073741670;
              break;
            }
            ++v13;
            v14 = 65;
            a4[v13 + 1] = 0;
          }
          else
          {
            ++v14;
          }
          a4[v13] = v14;
        }
        WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, GEByGuid);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v9;
}
