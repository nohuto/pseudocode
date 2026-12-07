/*
 * XREFs of ExBurnMemory
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExBurnMemory(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  int v5; // eax
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rax

  v2 = *(_QWORD *)(a1 + 40);
  v3 = a1 + 32;
  v4 = a2;
  while ( 1 )
  {
    v5 = *(_DWORD *)(v2 + 24);
    if ( v5 == 2 || v5 == 5 )
    {
      v6 = *(_QWORD *)(v2 + 40);
      if ( v6 )
      {
        break;
      }
    }
LABEL_7:
    v2 = *(_QWORD *)(v2 + 8);
    if ( v2 == v3 )
    {
      return a2 - v4;
    }
  }
  if ( v6 <= v4 )
  {
    *(_DWORD *)(v2 + 24) = 6;
    v4 -= v6;
    if ( !v4 )
    {
      return a2 - v4;
    }
    goto LABEL_7;
  }
  *(_QWORD *)(v2 + 40) = v6 - v4;
  v8 = *(_QWORD *)(v2 + 32) - v4;
  qword_140FBEBE8 = v4;
  dword_140FBEBD8 = 6;
  qword_140FBEBE0 = v6 + v8;
  v9 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
  {
    __fastfail(3u);
  }
  BurnMemoryDescriptor = *(_QWORD *)v2;
  qword_140FBEBC8 = v2;
  v4 = 0LL;
  *(_QWORD *)(v9 + 8) = &BurnMemoryDescriptor;
  *(_QWORD *)v2 = &BurnMemoryDescriptor;
  return a2 - v4;
}
