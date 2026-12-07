/*
 * XREFs of MiInitializePageFaultResources
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     InitializeSListHead
 *     MiAllocateInPageSupportBlock
 *     MiInsertInPageBlock
 *     MiReservePtes
 */

__int64 MiInitializePageFaultResources()
{
  int i; // edi
  __int64 v1; // rbx
  unsigned int v2; // ebp
  char *v3; // rax
  char *v4; // rbx
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  unsigned __int64 v8; // rax

  for ( i = 0; i < 2; ++i )
  {
    v1 = 16LL * i;
    InitializeSListHead((PSLIST_HEADER)((char *)&MiState + v1 + 39392));
    InitializeSListHead((PSLIST_HEADER)((char *)&MiState + v1 + 39424));
    v2 = i != 0 ? 16 : 8;
    *((_BYTE *)&MiState + i + 39456) = i != 0 ? 16 : 8;
    v3 = (char *)MiAllocateInPageSupportBlock(i, v2);
    v4 = v3;
    if ( !v3 )
    {
      return 0LL;
    }
    *((_QWORD *)&MiState + i + 4933) = v3;
    *((_QWORD *)&MiState + i + 4935) = &v3[(-(__int64)(i != 0) & 0xFFFFFFFFFFFFD200uLL) + 18944];
    do
    {
      v5 = *((_DWORD *)v4 + 47);
      v6 = v5 | 0x100;
      v7 = v5 & 0xFFFFFEFF;
      if ( i )
      {
        v6 = v7;
      }
      *((_DWORD *)v4 + 47) = v6;
      MiInsertInPageBlock((PSLIST_ENTRY)v4);
      v4 += (-(__int64)(i != 0) & 0xFFFFFFFFFFFFF880uLL) + 2368;
      --v2;
    }
    while ( v2 );
  }
  v8 = MiReservePtes((__int64)&qword_140E369E8, 0x10u);
  if ( !v8 )
  {
    return 0LL;
  }
  qword_140E36388 = v8;
  return 1LL;
}
