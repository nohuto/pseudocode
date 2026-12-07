/*
 * XREFs of MmCallDllInitialize
 * Callers:
 *     MmLoadSystemImageEx
 *     PipInitializeDriverDependentDLLs
 * Callees:
 *     MiIssueDllInitializeCall
 *     RtlImageDirectoryEntryToData
 *     strcmp
 */

__int64 __fastcall MmCallDllInitialize(__int64 a1)
{
  char *v1; // rdi
  __int64 (__fastcall *v3)(UNICODE_STRING *); // rax
  __int64 (__fastcall *v4)(UNICODE_STRING *); // rbx
  int v5; // r14d
  char *v6; // r15
  int v7; // esi
  int v8; // ebp
  int v9; // eax
  __int64 (__fastcall *v10)(UNICODE_STRING *); // rdx
  ULONG Size; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(char **)(a1 + 48);
  Size = 0;
  v3 = (__int64 (__fastcall *)(UNICODE_STRING *))RtlImageDirectoryEntryToData(v1, 1u, 0, &Size);
  v4 = v3;
  if ( v3 )
  {
    v5 = 0;
    v6 = &v1[*((unsigned int *)v3 + 8)];
    v7 = *((_DWORD *)v3 + 6) - 1;
    while ( v7 >= v5 )
    {
      v8 = (v5 + v7) >> 1;
      v9 = strcmp("DllInitialize", &v1[*(unsigned int *)&v6[4 * v8]]);
      if ( v9 >= 0 )
      {
        if ( v9 <= 0 )
        {
          if ( (unsigned int)*(unsigned __int16 *)&v1[2 * v8 + *((unsigned int *)v4 + 9)] < *((_DWORD *)v4 + 5) )
          {
            v10 = (__int64 (__fastcall *)(UNICODE_STRING *))&v1[*(unsigned int *)&v1[4
                                                                                   * *(unsigned __int16 *)&v1[2 * v8 + *((unsigned int *)v4 + 9)]
                                                                                   + *((unsigned int *)v4 + 7)]];
            if ( (unsigned __int64)v10 <= (unsigned __int64)v4 || (unsigned __int64)v10 >= (unsigned __int64)v4 + Size )
            {
              if ( v10 )
              {
                return MiIssueDllInitializeCall(a1, v10);
              }
            }
          }
          return 0LL;
        }
        v5 = v8 + 1;
      }
      else
      {
        if ( !v8 )
        {
          return 0LL;
        }
        v7 = v8 - 1;
      }
    }
  }
  return 0LL;
}
