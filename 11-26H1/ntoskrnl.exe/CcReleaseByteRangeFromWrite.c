/*
 * XREFs of CcReleaseByteRangeFromWrite
 * Callers:
 *     CcFlushCachePostProcessOneRange
 *     CcNotifyOfMappedWriteComplete
 * Callees:
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 */

void __fastcall CcReleaseByteRangeFromWrite(__int64 a1, unsigned __int64 *a2, unsigned int a3, _WORD *a4, char a5)
{
  _WORD *v5; // rdi
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // eax
  unsigned __int64 v12; // rbx
  unsigned int v13; // edi
  unsigned __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  if ( a4 )
  {
    v9 = 0LL;
    if ( *a4 != 765 )
    {
      KeBugCheckEx(0x34u, 0x158AuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    do
    {
      v10 = *((_QWORD *)v5 + 2);
      if ( *v5 == 765 )
      {
        v11 = *(_DWORD *)(a1 + 152);
        v9 = *((_QWORD *)v5 + 1);
        if ( (v11 & 0x200) != 0 )
        {
          CcUnpinFileDataEx((char *)v5, (v11 & 2) != 0, 2);
        }
        if ( a5 )
        {
          CcSetDirtyPinnedData(v5, 0LL);
        }
        CcUnpinFileDataEx((char *)v5, 1, 0);
      }
      v5 = (_WORD *)(v10 - 16);
    }
    while ( *a2 != v9 );
  }
  else if ( a5 )
  {
    v12 = *a2;
    while ( 1 )
    {
      v14 = v12;
      if ( !a3 )
      {
        break;
      }
      if ( v12 >> 25 < (v12 + a3 - 1LL) >> 25 )
      {
        v13 = ((v12 + 0x1FFFFFF) & 0xFE000000) - v12;
      }
      else
      {
        v13 = a3;
      }
      if ( v13 > 0x2000000 )
      {
        KeBugCheckEx(0x34u, 0x1577uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      CcSetDirtyInMask(a1, (__int64 *)&v14, v13, 0LL);
      v12 += v13;
      a3 -= v13;
    }
  }
}
