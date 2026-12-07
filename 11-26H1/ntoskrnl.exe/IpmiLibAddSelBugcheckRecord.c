/*
 * XREFs of IpmiLibAddSelBugcheckRecord
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelRecord
 *     IpmiLibpAddSelRawData
 */

__int64 __fastcall IpmiLibAddSelBugcheckRecord(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int16 *v4; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int8 v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG v12; // [rsp+20h] [rbp-28h] BYREF
  _OWORD v13[2]; // [rsp+28h] [rbp-20h] BYREF
  __int16 v14; // [rsp+98h] [rbp+50h] BYREF
  char v15; // [rsp+9Ah] [rbp+52h]
  char v16; // [rsp+9Bh] [rbp+53h]

  v16 = HIBYTE(a4);
  v4 = *(unsigned __int16 **)&KiBugCheckDriver;
  v12 = KiBugCheckDriverOffset;
  v14 = 0;
  v15 = 0;
  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a3) )
  {
    return 3221225473LL;
  }
  *(_QWORD *)&v13[0] = 0x20000LL;
  *(_QWORD *)((char *)v13 + 7) = 0xFF016F0020040041uLL;
  HIBYTE(v13[0]) = -1;
  result = IpmiLibAddSelRecord(v5, (unsigned __int64 *)v13, (__int64)&v14);
  if ( (int)result >= 0 )
  {
    v9 = 0;
    v13[0] = 0LL;
    BYTE2(v13[0]) = -34;
    *(_WORD *)((char *)v13 + 7) = 311;
    BYTE9(v13[0]) = 0;
    HIBYTE(v13[0]) = 1;
    while ( v9 < 5u )
    {
      BYTE10(v13[0]) = v9 + 1;
      *(_DWORD *)((char *)v13 + 11) = KiBugCheckData[v9];
      result = IpmiLibAddSelRecord(v8, (unsigned __int64 *)v13, (__int64)&v14);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( v9 )
      {
        *(_DWORD *)((char *)v13 + 11) = HIDWORD(KiBugCheckData[v9]);
        result = IpmiLibAddSelRecord(v8, (unsigned __int64 *)v13, (__int64)&v14);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      ++v9;
    }
    if ( v4 )
    {
      LOBYTE(v7) = -64;
      result = IpmiLibpAddSelRawData(v8, v7, (__int64)&v12, 4LL);
      if ( (int)result >= 0 )
      {
        LOBYTE(v10) = -62;
        return IpmiLibpAddSelRawData(v11, v10, *((_QWORD *)v4 + 1), *v4);
      }
    }
  }
  return result;
}
