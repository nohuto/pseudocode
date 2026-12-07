/*
 * XREFs of HalpAllocateScratchMemory
 * Callers:
 *     HalpKdSetupDebuggingDevice
 * Callees:
 *     HalpAllocPhysicalMemory
 *     HalpMapPhysicalMemory64
 */

__int64 __fastcall HalpAllocateScratchMemory(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  bool v4; // zf
  unsigned int v5; // esi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 192);
  if ( v3 && !*(_QWORD *)(a2 + 184) )
  {
    if ( !*(_QWORD *)(a2 + 176) )
    {
      *(_QWORD *)(a2 + 176) = -1LL;
    }
    v4 = *(_DWORD *)(a2 + 180) == 0;
    HIDWORD(v10) = 0;
    if ( v4 )
    {
      LODWORD(v10) = *(_DWORD *)(a2 + 176);
    }
    else
    {
      LODWORD(v10) = -1;
    }
    v5 = (v3 >> 12) + ((v3 & 0xFFF) != 0);
    v6 = HalpAllocPhysicalMemory(a1, &v10, v5, 0);
    v7 = v6;
    if ( !v6 )
    {
      return 3221225626LL;
    }
    v9 = HalpMapPhysicalMemory64(v6, v5, 0, 4u);
    *(_BYTE *)(a2 + 17) |= 1u;
    *(_QWORD *)(a2 + 184) = v9;
    *(_QWORD *)(a2 + 168) = v7;
  }
  return 0LL;
}
