/*
 * XREFs of MiUnloadApproved
 * Callers:
 *     MiDereferenceImports
 * Callees:
 *     MiCallDllUnload
 *     MiGetBaseLoaderPortion
 *     RtlImageDirectoryEntryToData
 *     strcmp
 */

_BOOL8 __fastcall MiUnloadApproved(__int64 a1)
{
  __int16 v1; // ax
  char *v4; // rsi
  __int64 (*v5)(void); // rax
  __int64 (*v6)(void); // rbx
  int v7; // r15d
  char *v8; // r12
  int v9; // ebp
  int v10; // r14d
  int v11; // eax
  __int64 (*v12)(void); // rdx
  ULONG Size; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_WORD *)(a1 + 108);
  if ( v1 != 1 )
  {
    *(_WORD *)(a1 + 108) = v1 - 1;
    return 0LL;
  }
  if ( (*(_DWORD *)(MiGetBaseLoaderPortion(a1) + 184) & 0x80u) == 0 )
  {
    v4 = *(char **)(a1 + 48);
    Size = 0;
    v5 = (__int64 (*)(void))RtlImageDirectoryEntryToData(v4, 1u, 0, &Size);
    v6 = v5;
    if ( v5 )
    {
      v7 = 0;
      v8 = &v4[*((unsigned int *)v5 + 8)];
      v9 = *((_DWORD *)v5 + 6) - 1;
      while ( v9 >= v7 )
      {
        v10 = (v7 + v9) >> 1;
        v11 = strcmp("DllUnload", &v4[*(unsigned int *)&v8[4 * v10]]);
        if ( v11 >= 0 )
        {
          if ( v11 <= 0 )
          {
            if ( (unsigned int)*(unsigned __int16 *)&v4[2 * v10 + *((unsigned int *)v6 + 9)] < *((_DWORD *)v6 + 5) )
            {
              v12 = (__int64 (*)(void))&v4[*(unsigned int *)&v4[4
                                                              * *(unsigned __int16 *)&v4[2 * v10
                                                                                       + *((unsigned int *)v6 + 9)]
                                                              + *((unsigned int *)v6 + 7)]];
              if ( (unsigned __int64)v12 <= (unsigned __int64)v6 || (unsigned __int64)v12 >= (unsigned __int64)v6 + Size )
              {
                if ( v12 )
                {
                  return (int)MiCallDllUnload(a1, v12) >= 0;
                }
              }
            }
            return 0LL;
          }
          v7 = v10 + 1;
        }
        else
        {
          if ( !v10 )
          {
            return 0LL;
          }
          v9 = v10 - 1;
        }
      }
    }
    return 0LL;
  }
  return 1LL;
}
