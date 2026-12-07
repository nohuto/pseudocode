/*
 * XREFs of EtwpAddReloggedHeaderExtensionEvents
 * Callers:
 *     EtwpFinalizeLogFileHeader
 * Callees:
 *     memmove
 */

void __fastcall EtwpAddReloggedHeaderExtensionEvents(__int64 a1, __int64 a2, unsigned int a3)
{
  const void *v5; // rdx
  __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  const void *v10; // rdx
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // r14d

  v5 = *(const void **)(a1 + 504);
  if ( v5 )
  {
    v7 = *(unsigned int *)(a2 + 48);
    if ( (unsigned int)v7 < a3 && (unsigned int)v7 >= 0x180 )
    {
      v8 = *(_DWORD *)(a1 + 512);
      v9 = (v8 + 7) & 0xFFFFFFF8;
      if ( a3 - (unsigned int)v7 >= v9 )
      {
        memmove((void *)(a2 + v7), v5, v8);
        *(_DWORD *)(a2 + 48) = v9 + v7;
      }
    }
  }
  v10 = *(const void **)(a1 + 520);
  if ( v10 )
  {
    v11 = *(unsigned int *)(a2 + 48);
    if ( (unsigned int)v11 < a3 && (unsigned int)v11 >= 0x180 )
    {
      v12 = *(_DWORD *)(a1 + 528);
      v13 = (v12 + 7) & 0xFFFFFFF8;
      if ( a3 - (unsigned int)v11 >= v13 )
      {
        memmove((void *)(a2 + v11), v10, v12);
        *(_DWORD *)(a2 + 48) = v13 + v11;
      }
    }
  }
}
