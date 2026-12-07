/*
 * XREFs of FsLibRangeTrackIsRangeValid
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal
 * Callees:
 *     FsLibRangeTrackGetNextEntry
 *     FsLibRangeTrackLookupEntry
 */

bool __fastcall FsLibRangeTrackIsRangeValid(unsigned int *a1, __int64 a2, LONGLONG a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  char v6; // r8
  ULONG v7; // edx
  char v8; // r9
  bool v9; // zf
  ULONG v10; // edx
  __int64 v12; // [rsp+20h] [rbp-30h]
  __int64 v13; // [rsp+28h] [rbp-28h]
  ULONG v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+48h] [rbp-8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF
  LONGLONG v17; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = 0LL;
  v3 = a2 + a3;
  v14 = 0;
  LOBYTE(v18) = 0;
  v4 = a2;
  v6 = FsLibRangeTrackLookupEntry((__int64)a1, a2, &v18, &v17, v12, v13, &v15, &v14);
  if ( !v6 )
  {
    return 0;
  }
  v7 = v14;
  while ( 1 )
  {
    v8 = v18;
    v9 = (_BYTE)v18 == 0;
    if ( !(_BYTE)v18 )
    {
      return !v9;
    }
    if ( v4 + v17 >= v3 )
    {
      goto LABEL_12;
    }
    if ( FsLibRangeTrackGetNextEntry(a1, &v15, v7, &v16, &v17, (bool *)&v18)
      || (v14 = 0, FsLibRangeTrackGetNextEntry(a1, &v15, 0xFFFFFFFF, &v16, &v17, (bool *)&v18)) )
    {
      v10 = v14;
      v6 = 1;
    }
    else
    {
      v10 = -1;
      v6 = 0;
    }
    v7 = v10 + 1;
    v14 = v7;
    if ( !v6 )
    {
      v8 = v18;
LABEL_12:
      if ( !v6 )
      {
        return 0;
      }
      v9 = v8 == 0;
      return !v9;
    }
    v4 = v16;
  }
}
