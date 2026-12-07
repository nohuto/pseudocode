/*
 * XREFs of KiSrcuProcessorAddToTopologyTree
 * Callers:
 *     KiSrcuInitializeTopology
 *     KiSrcuProcessorInitialize
 * Callees:
 *     <none>
 */

void __fastcall KiSrcuProcessorAddToTopologyTree(__int64 a1, int a2)
{
  unsigned int v2; // r11d
  __int64 v3; // r9
  __int64 v4; // r10
  char v5; // cl
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(_DWORD *)(a1 + 36);
  LODWORD(v3) = (unsigned __int8)byte_140F16161;
  while ( (_DWORD)v3 )
  {
    v3 = (unsigned int)(v3 - 1);
    v4 = KiSrcuState[v3 + 7];
    v5 = v2 % *((unsigned __int8 *)&KiSrcuState[4] + v3 + 2);
    v2 /= *((unsigned __int8 *)&KiSrcuState[4] + v3 + 2);
    v6 = 1LL << v5;
    v7 = *(_QWORD *)(v4 + 16LL * v2);
    if ( a2 )
    {
      *(_QWORD *)(v4 + 16LL * v2) = v6 | v7;
    }
    else
    {
      v8 = v7 & ~v6;
      *(_QWORD *)(v4 + 16LL * v2) = v8;
      if ( v8 )
      {
        break;
      }
    }
  }
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
}
