/*
 * XREFs of RtlFindExportedRoutineByName
 * Callers:
 *     <none>
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

PVOID RtlFindExportedRoutineByName(PVOID BaseOfImage, PCSTR RoutineName)
{
  char *v4; // rax
  char *v5; // r8
  char *v6; // r9
  int v7; // r11d
  char *v8; // rbp
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  char *v12; // rax
  ULONG Size; // [rsp+70h] [rbp+18h] BYREF

  Size = 0;
  v4 = (char *)RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0, &Size);
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    v7 = 0;
    v8 = (char *)BaseOfImage + *((unsigned int *)v4 + 8);
    v9 = *((_DWORD *)v4 + 6) - 1;
    while ( v9 >= v7 )
    {
      v10 = (v7 + v9) >> 1;
      v11 = strcmp(RoutineName, (const char *)BaseOfImage + *(unsigned int *)&v8[4 * v10]);
      if ( v11 < 0 )
      {
        if ( !v10 )
        {
          return v5;
        }
        v9 = v10 - 1;
      }
      else
      {
        if ( v11 <= 0 )
        {
          v12 = (char *)BaseOfImage + *((unsigned int *)v6 + 9);
          if ( (unsigned int)*(unsigned __int16 *)&v12[2 * v10] < *((_DWORD *)v6 + 5) )
          {
            v5 = (char *)BaseOfImage
               + *(unsigned int *)((char *)BaseOfImage
                                 + 4 * *(unsigned __int16 *)&v12[2 * v10]
                                 + *((unsigned int *)v6 + 7));
            if ( v5 > v6 && v5 < &v6[Size] )
            {
              return 0LL;
            }
          }
          return v5;
        }
        v7 = v10 + 1;
      }
    }
  }
  return v5;
}
