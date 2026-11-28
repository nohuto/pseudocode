/*
 * XREFs of ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x1800D1660
 * Callers:
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1800D1874 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CTpUtils::GetRandomNumber(unsigned __int64 a1)
{
  unsigned __int64 result; // rax
  HCRYPTPROV v3; // rcx
  DWORD v4; // ebx
  DWORD v5; // ebx
  DWORD v6; // ebx
  DWORD v7; // ebx
  unsigned int v8; // eax
  double v9; // xmm1_8
  double v10; // xmm0_8
  unsigned __int64 v11; // rcx
  double v12; // xmm0_8
  unsigned __int64 pbBuffer; // [rsp+50h] [rbp+20h] BYREF
  HCRYPTPROV phProv; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF

  pbBuffer = 0LL;
  if ( a1 == -1LL )
    return 0LL;
  if ( CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0xF0000000) )
  {
    v3 = phProv;
    if ( phProv )
    {
      do
      {
        CryptGenRandom(v3, 8u, (BYTE *)&pbBuffer);
        v3 = phProv;
      }
      while ( pbBuffer > -1LL - 0xFFFFFFFFFFFFFFFFuLL % (a1 - 1) );
      pbBuffer = pbBuffer % a1 + 1;
      CryptReleaseContext(phProv, 0);
    }
  }
  result = pbBuffer;
  if ( !pbBuffer )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = SystemTimeAsFileTime.dwHighDateTime ^ SystemTimeAsFileTime.dwLowDateTime;
    v5 = GetTickCount() ^ v4;
    v6 = GetCurrentProcessId() ^ v5;
    v7 = GetCurrentThreadId() ^ v6;
    v8 = (unsigned int)EncodePointer((PVOID)0xDEADBEEFLL);
    srand(v8 ^ v7);
    v9 = (double)((int)a1 - 1);
    v10 = (double)rand() / 32767.0;
    if ( (__int64)(a1 - 1) < 0 )
      v9 = v9 + 1.844674407370955e19;
    v11 = 0LL;
    v12 = v10 * v9 + 1.0;
    if ( v12 >= 9.223372036854776e18 )
    {
      v12 = v12 - 9.223372036854776e18;
      if ( v12 < 9.223372036854776e18 )
        v11 = 0x8000000000000000uLL;
    }
    return v11 + (unsigned int)(int)v12;
  }
  return result;
}
