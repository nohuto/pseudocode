/*
 * XREFs of VslpAddLiveDumpBufferChunk
 * Callers:
 *     HvlPrepareLivedumpDescriptor
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmGetPhysicalAddress
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslpAddLiveDumpBufferChunk(char *BaseAddress, int a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  int v8; // [rsp+28h] [rbp-80h]
  _QWORD v9[12]; // [rsp+30h] [rbp-78h]

  memset_0(v7, 0, 0x68uLL);
  result = 0LL;
  do
  {
    if ( !a2 )
    {
      break;
    }
    v5 = 0LL;
    do
    {
      --a2;
      v9[v5] = (unsigned __int64)MmGetPhysicalAddress(BaseAddress).QuadPart >> 12;
      BaseAddress += 4096;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < 0xB && a2 );
    v8 = v5;
    LOBYTE(v6) = 2;
    result = VslpEnterIumSecureMode(v6, 61LL, 0LL, v7, v7[0]);
  }
  while ( (int)result >= 0 );
  return result;
}
