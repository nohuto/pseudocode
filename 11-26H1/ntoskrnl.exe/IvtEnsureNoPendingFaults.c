/*
 * XREFs of IvtEnsureNoPendingFaults
 * Callers:
 *     IvtSetPasidAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall IvtEnsureNoPendingFaults(_QWORD *a1, int a2)
{
  unsigned __int64 v2; // r11
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // ecx

  v2 = a1[20];
  v3 = a1[18];
  v4 = a1[1];
  v5 = v2 >> 5;
  v6 = *(_QWORD *)(v4 + 192);
  v7 = (*(_QWORD *)(v4 + 200) >> 5) & 0x3FFFLL;
  while ( 1 )
  {
    v8 = v6 >> 5;
    v9 = (v6 >> 5) & 0x3FFF;
    if ( v9 == v7 )
    {
      break;
    }
    v10 = 32 * v9;
    if ( (HIDWORD(*(_QWORD *)(v10 + v3)) & 0xFFFFF) == a2 && (*(_BYTE *)(v10 + v3 + 8) & 3) != 0 )
    {
      return v10 + v3;
    }
    v11 = 0;
    if ( (v8 & 0x3FFF) + 1 != (_DWORD)v5 )
    {
      v11 = (v8 & 0x3FFF) + 1;
    }
    v6 = (32LL * v11) ^ ((32LL * v11) ^ v6) & 0xFFFFFFFFFFF8001FuLL;
  }
  return 0LL;
}
