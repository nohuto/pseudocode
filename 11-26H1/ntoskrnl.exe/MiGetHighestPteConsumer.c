/*
 * XREFs of MiGetHighestPteConsumer
 * Callers:
 *     MiIssueNoPtesBugcheck
 * Callees:
 *     MiImageContainsVa
 */

__int64 __fastcall MiGetHighestPteConsumer(unsigned __int64 *a1)
{
  char v1; // al
  unsigned int v3; // edx
  struct _KTHREAD *Flink; // rsi
  unsigned __int64 v5; // r9
  __int64 v6; // r10
  unsigned __int64 v7; // rbx
  __int64 i; // rdi
  ULONG *j; // r8
  __int64 v10; // rbp
  int v11; // r11d
  __int64 v12; // rax

  v1 = dword_140FC020C;
  *a1 = 0LL;
  if ( (v1 & 1) == 0 || byte_140E34F25 || !PsLoadedModuleList )
  {
    return 0LL;
  }
  v3 = 0;
  while ( *((ULONG **)&MiState + 2 * v3 + 5734) == &MiState + 4 * v3 + 11468 )
  {
    if ( ++v3 >= 0x10 )
    {
      if ( v3 == 16 )
      {
        return 0LL;
      }
      break;
    }
  }
  Flink = (struct _KTHREAD *)*(&PsLoadedModuleList + 1);
  v5 = 0LL;
  v6 = 0LL;
  while ( Flink != (struct _KTHREAD *)&PsLoadedModuleList )
  {
    v7 = 0LL;
    for ( i = 0LL; i != 16; ++i )
    {
      for ( j = (ULONG *)*((_QWORD *)&MiState + 2 * i + 5734); j != &MiState + 4 * i + 11468; j = *(ULONG **)j )
      {
        if ( (j[16] & 2) == 0 )
        {
          v10 = *((_QWORD *)j + 3);
          if ( MiImageContainsVa(Flink, *((_QWORD *)j + 10)) || MiImageContainsVa(Flink, *((_QWORD *)j + 11)) )
          {
            v7 += v10;
            j[16] = v11 | 2;
          }
        }
      }
    }
    v12 = (__int64)Flink;
    Flink = (struct _KTHREAD *)Flink->Header.WaitListHead.Flink;
    if ( v7 <= v5 )
    {
      v12 = v6;
      v7 = v5;
    }
    v6 = v12;
    v5 = v7;
  }
  *a1 = v5;
  return v6;
}
