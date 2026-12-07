/*
 * XREFs of MiMarkKernelCfgAddressTakenImports
 * Callers:
 *     MiProcessKernelCfgAddressTakenImports
 * Callees:
 *     MiMarkKernelCfgTarget
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiMarkKernelCfgAddressTakenImports(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v3; // r15
  unsigned int v4; // r14d
  unsigned int *v5; // rsi
  unsigned int v6; // ebp
  unsigned int i; // edi
  __int64 v8; // rcx
  __int64 result; // rax
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF

  v2 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xAu, &Size);
  v3 = *(_QWORD *)(a1 + 48);
  v4 = v2[42];
  v5 = (unsigned int *)*((_QWORD *)v2 + 20);
  v6 = (v2[36] >> 28) + 4;
  for ( i = 0; ; ++i )
  {
    if ( i >= v4 )
    {
      *(_DWORD *)(a1 + 104) |= 0x100u;
      return 0LL;
    }
    v8 = *v5;
    if ( (unsigned int)v8 > *(_DWORD *)(a1 + 64) - 8 || (v8 & 7) != 0 )
    {
      break;
    }
    result = MiMarkKernelCfgTarget(*(_QWORD *)(v3 + v8));
    if ( (int)result < 0 )
    {
      return result;
    }
    v5 = (unsigned int *)((char *)v5 + v6);
  }
  return 3221225595LL;
}
