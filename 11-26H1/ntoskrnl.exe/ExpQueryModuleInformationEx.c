/*
 * XREFs of ExpQueryModuleInformationEx
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     MmEnumerateSystemImagesShared
 *     RtlWriteUShortToUser
 */

__int64 __fastcall ExpQueryModuleInformationEx(int a1, _WORD *a2, unsigned int a3, int a4, char a5, _DWORD *a6)
{
  char v8; // r10
  __int64 result; // rax
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int128 v12; // [rsp+50h] [rbp-18h]

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v8 = _mm_cvtsi128_si32((__m128i)0LL);
  if ( a1 )
  {
    v8 = 1;
  }
  LOBYTE(v12) = v8;
  BYTE1(v12) = a5;
  DWORD2(v12) = a4;
  DWORD1(v12) = 0;
  *((_QWORD *)&v11 + 1) = a6;
  DWORD1(v11) = 2;
  if ( a3 < 2 )
  {
    if ( a6 )
    {
      *a6 = 2;
    }
    LODWORD(v10) = -1073741820;
  }
  else
  {
    if ( a5 )
    {
      RtlWriteUShortToUser(a2, 0);
    }
    else
    {
      *a2 = 0;
    }
    LODWORD(v10) = 0;
  }
  *((_QWORD *)&v10 + 1) = a2;
  LODWORD(v11) = a3;
  result = MmEnumerateSystemImagesShared((__int64)ExpQueryModuleInformationImageEx, (__int64)&v10);
  if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -1073741820 )
  {
    *a6 = DWORD1(v11);
    return (unsigned int)v10;
  }
  return result;
}
