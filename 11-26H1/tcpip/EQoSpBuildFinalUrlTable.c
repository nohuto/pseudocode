/*
 * XREFs of EQoSpBuildFinalUrlTable @ 0x14025D700
 * Callers:
 *     EQoSpBuildFinalTables @ 0x14025D370 (EQoSpBuildFinalTables.c)
 * Callees:
 *     EQoSCreateUrlSection @ 0x14017FED4 (EQoSCreateUrlSection.c)
 *     EQoSSetUrlEntry @ 0x140180C00 (EQoSSetUrlEntry.c)
 */

__int64 __fastcall EQoSpBuildFinalUrlTable(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 result; // rax
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 *v10; // r14
  const void **v11; // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  v4 = *(_DWORD *)(a1 + 16);
  if ( v4 )
  {
    result = EQoSCreateUrlSection(v4, &v12);
    if ( (int)result < 0 )
      return result;
    v8 = v12;
    v9 = 0LL;
    *(_QWORD *)(a2 + 56) = v12;
    v10 = (__int64 *)(a1 + 24);
    v11 = *(const void ***)(a1 + 24);
    while ( v11 != (const void **)v10 )
    {
      result = EQoSSetUrlEntry((unsigned __int16 *)(v8 + 96 * v9 + 8), v11 + 2, (__int64)(v11 + 4), v11 + 9, v11 + 13);
      if ( (int)result < 0 )
        return result;
      v11 = (const void **)*v11;
      v9 = (unsigned int)(v9 + 1);
      ++*(_DWORD *)(a3 + 4);
    }
  }
  return 0LL;
}
