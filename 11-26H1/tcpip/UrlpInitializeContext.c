/*
 * XREFs of UrlpInitializeContext @ 0x1402613BC
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1402606B8 (RtlCanonicalizeUrl.c)
 *     UrlpTransferString @ 0x140261910 (UrlpTransferString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpInitializeContext(__int64 a1, unsigned __int16 a2, char a3, char a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  __int64 v7; // r10
  int v9; // edx
  unsigned __int16 v10; // r10
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 Pool2; // rax

  v6 = 0;
  v7 = a2;
  *(_OWORD *)a6 = 0LL;
  *(_OWORD *)(a6 + 16) = 0LL;
  *(_OWORD *)(a6 + 32) = 0LL;
  *(_QWORD *)(a6 + 48) = 0LL;
  *(_BYTE *)a6 = 1;
  if ( (a3 & 1) != 0 )
  {
    *(_DWORD *)(a6 + 24) = 2;
    v9 = 6;
    v6 = 2;
  }
  else
  {
    v9 = 4;
  }
  if ( (a3 & 4) != 0 )
    *(_DWORD *)(a6 + 24) = v9;
  else
    v9 = v6;
  if ( (a3 & 8) != 0 )
  {
    v9 |= 8u;
    *(_DWORD *)(a6 + 24) = v9;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v9 |= 0x10u;
    *(_DWORD *)(a6 + 24) = v9;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v9 |= 0x20u;
    *(_DWORD *)(a6 + 24) = v9;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v9 |= 0x40u;
    *(_DWORD *)(a6 + 24) = v9;
  }
  if ( a3 < 0 )
  {
    v9 |= 0x80u;
    *(_DWORD *)(a6 + 24) = v9;
  }
  *(_DWORD *)(a6 + 28) = 0;
  if ( (v9 & 0x20) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 1;
  }
  else if ( (v9 & 4) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 2;
  }
  else if ( (v9 & 0x10) != 0 )
  {
    *(_DWORD *)(a6 + 28) = 3;
  }
  *(_QWORD *)(a6 + 8) = a1;
  *(_QWORD *)(a6 + 16) = a1 + v7;
  if ( (v9 & 4) == 0 && (v9 & 0x18) == 0 )
  {
    v10 = ((unsigned __int16)v7 >> 1) + 2;
  }
  else
  {
    v11 = (unsigned int)v7 / 3;
    if ( (unsigned int)v7 / 3 < 0x40 )
      v11 = 64;
    v12 = v7 + v11;
    v10 = 0x7FFF;
    v13 = v12 >> 1;
    if ( v13 < 0x7FFF )
      v10 = v13;
  }
  *(_WORD *)(a6 + 50) = v10;
  *(_WORD *)(a6 + 48) = 0;
  Pool2 = ExAllocatePool2(256LL, 2LL * v10, 1918193989LL);
  *(_QWORD *)(a6 + 40) = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  if ( a4 )
    *(_DWORD *)(a6 + 24) |= 0x200u;
  return 0LL;
}
