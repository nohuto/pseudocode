/*
 * XREFs of TcpInitializeTemplates @ 0x1C00A0AEC
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00A0690 (TcpInitializeNsiObject.c)
 * Callees:
 *     TcpInitializeReadWriteTemplate @ 0x1C00A0BF4 (TcpInitializeReadWriteTemplate.c)
 */

__int64 __fastcall TcpInitializeTemplates(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rcx
  __int64 result; // rax
  int v4; // [rsp+80h] [rbp+18h]

  *(_QWORD *)((char *)&TcpTemplates + 4) = 0x3200000004LL;
  v1 = a1;
  LODWORD(TcpTemplates) = 300;
  WORD6(TcpTemplates) = 514;
  LOBYTE(dword_1C01C6B90[0]) = 0;
  *(_QWORD *)&xmmword_1C01C6B94 = 0x400000005LL;
  DWORD2(xmmword_1C01C6B94) = 1;
  WORD6(xmmword_1C01C6B94) = 515;
  LOBYTE(dword_1C01C6BA4) = 1;
  dword_1C01C6BA8 = 300;
  dword_1C01C6BAC = 2;
  dword_1C01C6BB0 = 200;
  word_1C01C6BB4 = 512;
  byte_1C01C6BB8 = 0;
  TcpInitializeReadWriteTemplate(a1, 1LL, 3LL);
  LOBYTE(v2) = v1;
  TcpInitializeReadWriteTemplate(v2, 0LL, 4LL);
  result = NsiGetAllParameters(0LL, qword_1C01C67C8, 27LL);
  if ( (int)result >= 0 && v4 < 5 )
  {
    TcpGlobalDefaultTemplate = v4;
    TcpSupplementalRos = 1;
  }
  return result;
}
