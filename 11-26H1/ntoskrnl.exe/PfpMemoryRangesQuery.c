/*
 * XREFs of PfpMemoryRangesQuery
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     ExFreePoolWithTag
 *     MmGetPhysicalMemoryRangesEx2
 *     ProbeForWrite
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall PfpMemoryRangesQuery(__int64 a1, char a2, _DWORD *a3)
{
  PPHYSICAL_MEMORY_RANGE v6; // rdi
  unsigned int *v7; // rbx
  unsigned int ULongFromUser; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  ULONG v11; // edx
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRangesEx2; // rax
  PPHYSICAL_MEMORY_RANGE v13; // rbx
  PPHYSICAL_MEMORY_RANGE v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r14
  __int64 v17; // r13
  unsigned __int64 i; // rsi
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 *v21; // rcx
  __int64 *v22; // rcx

  v6 = 0LL;
  v7 = *(unsigned int **)(a1 + 16);
  if ( a2 )
  {
    ProbeForWrite(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
    ULongFromUser = RtlReadULongFromUser(v7);
  }
  else
  {
    ULongFromUser = *v7;
  }
  if ( ULongFromUser == 2 )
  {
    if ( a2 )
    {
      v10 = RtlReadULongFromUser(v7 + 1);
    }
    else
    {
      v10 = v7[1];
    }
    if ( (v10 & 0xFFFFFFFE) != 0 )
    {
      v9 = -1073741811;
    }
    else
    {
      v11 = 0;
      if ( (v10 & 1) != 0 )
      {
        v11 = 3;
      }
      PhysicalMemoryRangesEx2 = MmGetPhysicalMemoryRangesEx2(0LL, v11);
      v6 = PhysicalMemoryRangesEx2;
      if ( !PhysicalMemoryRangesEx2 )
      {
        goto LABEL_14;
      }
      v13 = PhysicalMemoryRangesEx2;
      if ( PhysicalMemoryRangesEx2->NumberOfBytes.QuadPart > 0 )
      {
        do
        {
          v14 = v13++;
        }
        while ( v14[1].NumberOfBytes.QuadPart > 0 );
      }
      v15 = v13 - v6;
      if ( v15 <= 0xFFFFFFFF && (v16 = 16 * v15 + 16, v16 <= 0xFFFFFFFF) )
      {
        if ( *(_DWORD *)(a1 + 24) >= (unsigned int)v16 )
        {
          v17 = *(_QWORD *)(a1 + 16);
          if ( a2 )
          {
            RtlWriteULongToUser((_DWORD *)(v17 + 8), v15);
          }
          else
          {
            *(_DWORD *)(v17 + 8) = v15;
          }
          for ( i = 0LL; i < v15; ++i )
          {
            v19 = i;
            v20 = v6[i].BaseAddress.QuadPart / 4096;
            v21 = (__int64 *)(16 * i + v17 + 16);
            if ( a2 )
            {
              RtlWriteULong64ToUser(v21, v20);
            }
            else
            {
              *v21 = v20;
            }
            v22 = (__int64 *)(v19 * 16 + v17 + 24);
            if ( a2 )
            {
              RtlWriteULong64ToUser(v22, v6[v19].NumberOfBytes.QuadPart / 4096);
            }
            else
            {
              *v22 = v6[v19].NumberOfBytes.QuadPart / 4096;
            }
          }
          *a3 = v16;
          v9 = 0;
        }
        else
        {
          v9 = -1073741789;
          *a3 = v16;
        }
      }
      else
      {
LABEL_14:
        v9 = -1073741670;
      }
    }
  }
  else
  {
    v9 = -1073741811;
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v9;
}
