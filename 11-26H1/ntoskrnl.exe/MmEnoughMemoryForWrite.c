/*
 * XREFs of MmEnoughMemoryForWrite
 * Callers:
 *     CcCanIWriteStreamEx
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockSectionControlArea
 *     MiSufficientAvailablePages
 */

__int64 __fastcall MmEnoughMemoryForWrite(__int64 *a1)
{
  KIRQL v1; // bl
  __int64 v3; // rbp
  ULONG_PTR *v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned int v7; // eax
  ULONG_PTR v8; // r15
  int i; // r14d
  unsigned int j; // r10d
  unsigned __int8 v11; // si
  LONG *v12; // rcx
  char v14; // dl
  __int64 v15; // rax
  KIRQL v16; // [rsp+40h] [rbp+8h] BYREF

  v1 = 17;
  v16 = 17;
  if ( a1 )
  {
    v14 = 3;
    if ( KeGetCurrentIrql() != 2 )
    {
      v14 = 1;
    }
    v15 = MiLockSectionControlArea((PSECTION_OBJECT_POINTERS)a1, v14, &v16);
    v3 = v15;
    if ( !v15 )
    {
      return 1LL;
    }
    v1 = v16;
    v4 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v15 + 60) & 0x3FF));
  }
  else
  {
    v3 = 0LL;
    v4 = &MiSystemPartition;
  }
  v5 = 450LL;
  v6 = v4[2808];
  if ( (_BYTE)dword_140FC022C )
  {
    v5 = 0x4000LL;
  }
  if ( v6 >= v5 )
  {
    goto LABEL_13;
  }
  v7 = 0;
  v8 = v4[2];
  while ( v7 < (unsigned __int16)KeNumberNodes )
  {
    for ( i = 0; i <= 1; ++i )
    {
      for ( j = 0; j < dword_140E2DB4C; ++j )
      {
        v6 += *(unsigned __int16 *)(*(_QWORD *)(v8 + 8LL * i + 13856) + 16LL * j);
        if ( v6 >= v5 )
        {
          goto LABEL_13;
        }
      }
    }
    v8 += 56320LL;
    ++v7;
  }
  v11 = 0;
  if ( v4[2906] < v4[2932] + 800 )
  {
    if ( (unsigned int)MiSufficientAvailablePages((__int64)v4, 0x50uLL) )
    {
LABEL_13:
      v11 = 1;
    }
  }
  if ( !a1 )
  {
    return v11;
  }
  v12 = (LONG *)(v3 + 72);
  if ( v1 != 17 )
  {
    ExReleaseSpinLockExclusive(v12, v1);
    return v11;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v12);
  return v11;
}
