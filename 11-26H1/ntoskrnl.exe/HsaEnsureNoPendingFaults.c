/*
 * XREFs of HsaEnsureNoPendingFaults
 * Callers:
 *     HsaSetPasidAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaEnsureNoPendingFaults(__int64 *a1, int a2)
{
  unsigned __int64 v2; // r11
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ecx

  v2 = a1[14];
  v3 = a1[12];
  v4 = *a1;
  v5 = v2 >> 4;
  v6 = *(_QWORD *)(v4 + 8240);
  v7 = (*(_QWORD *)(v4 + 8248) >> 4) & 0x7FFFLL;
  while ( 1 )
  {
    v8 = (v6 >> 4) & 0x7FFF;
    if ( v8 == v7 )
    {
      break;
    }
    v9 = v3 + 16 * v8;
    if ( *(_QWORD *)v9 >> 60 == 1
      && *(unsigned __int16 *)(v9 + 2) == a2
      && (*(_QWORD *)v9 & 0x24020000000000LL) != 0x20000000000LL )
    {
      return v3 + 16 * v8;
    }
    v10 = 0;
    if ( ((v6 >> 4) & 0x7FFF) + 1 != (_DWORD)v5 )
    {
      v10 = ((v6 >> 4) & 0x7FFF) + 1;
    }
    v6 = (16LL * v10) ^ ((16LL * v10) ^ v6) & 0xFFFFFFFFFFF8000FuLL;
  }
  return 0LL;
}
