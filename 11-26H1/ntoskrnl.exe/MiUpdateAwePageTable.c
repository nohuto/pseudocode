/*
 * XREFs of MiUpdateAwePageTable
 * Callers:
 *     MiDeleteEnclavePage
 *     MiFinishPteChangesInPageTable
 *     MiUnmapLegacyAwePage
 *     MiWriteEnclavePte
 * Callees:
 *     KeYieldProcessorEx
 *     MiDecreaseUsedPtes
 *     MiIncreaseUsedPtes
 *     MiReadPteShadow
 */

__int64 __fastcall MiUpdateAwePageTable(__int64 *a1, __int64 a2, signed int a3)
{
  unsigned __int64 PteShadow; // rax
  __int64 *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbp
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  _KSCHEDULING_GROUP_POLICY v15; // [rsp+70h] [rbp+8h] BYREF

  PteShadow = *a1;
  v6 = a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a1, *a1);
  }
  v7 = 48 * ((PteShadow >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( a2 )
  {
    v15.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v15);
      }
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
    v8 = (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) + a2;
    a1 = (__int64 *)(v8 ^ (v8 ^ *(_QWORD *)(v7 + 24)) & 0xC000000000000000uLL);
    *(_QWORD *)(v7 + 24) = a1;
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v8 = *(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  }
  if ( v6 == (__int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    return 0LL;
  }
  if ( a3 )
  {
    if ( a3 <= 0 )
    {
      v9 = MiDecreaseUsedPtes((__int64)a1, (unsigned __int64)v6, -a3);
    }
    else
    {
      v9 = MiIncreaseUsedPtes((__int64)a1, (unsigned __int64)v6, a3, 2);
    }
  }
  else
  {
    v13 = *v6;
    if ( (unsigned __int64)v6 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v6 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v13 = MiReadPteShadow((unsigned __int64)v6, *v6);
    }
    if ( (*(_DWORD *)(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 36) & 0x4000000) != 0 )
    {
      v14 = *(_QWORD *)(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 36;
    }
    else
    {
      v14 = *(_QWORD *)(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16) >> 17;
    }
    v9 = v14 & 0x3FF;
  }
  v10 = 1;
  if ( v9 )
  {
    v11 = 0;
    if ( v8 == 1 )
    {
      return 2;
    }
    return v11;
  }
  return v10;
}
