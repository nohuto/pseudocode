/*
 * XREFs of PfpPfnPrioRequest
 * Callers:
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 * Callees:
 *     ExFreePoolWithTag
 *     MmQueryMemoryListInformation
 *     MmQueryPfnList
 *     MmRelocatePfnList
 *     MmSetPfnListInfo
 *     PfpCopyUserPfnPrioRequest
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PfpPfnPrioRequest(__int64 a1, char a2, unsigned int *a3)
{
  _DWORD *v6; // rbx
  SIZE_T v7; // rdx
  int PfnList; // edi
  unsigned int v9; // r14d
  volatile void *v10; // rcx
  size_t v11; // r8
  volatile void *v12; // rdx
  SIZE_T v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v17) = 0;
  v6 = 0LL;
  Source = 0LL;
  if ( *(_DWORD *)(a1 + 8) == 6 )
  {
    v7 = *(unsigned int *)(a1 + 24);
    if ( (unsigned int)v7 >= 0xD8 )
    {
      PfnList = PfpCopyUserPfnPrioRequest(*(char **)(a1 + 16), v7, 6, &Source, a2, 1);
      if ( PfnList >= 0 )
      {
        v6 = Source;
        PfnList = MmQueryPfnList(*((_QWORD *)Source + 1), (unsigned __int64)Source + 192);
        if ( PfnList >= 0 && (v6[1] & 1) != 0 )
        {
          MmQueryMemoryListInformation((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, v6 + 4, 0xB0u, 0, &v17);
        }
        if ( a2 )
        {
          ProbeForWrite(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
        }
        v9 = 24 * v6[2] + 192;
        v10 = *(volatile void **)(a1 + 16);
        v11 = v9;
        v12 = v6;
        if ( a2 )
        {
LABEL_10:
          RtlCopyToUser(v10, v12, v11);
LABEL_12:
          *a3 = v9;
          goto LABEL_13;
        }
LABEL_11:
        RtlCopyVolatileMemory(v10, v6, v9);
        goto LABEL_12;
      }
LABEL_16:
      v6 = Source;
      goto LABEL_13;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 8) != 7 && *(_DWORD *)(a1 + 8) != 22 && *(_DWORD *)(a1 + 8) != 29 )
    {
      PfnList = -1073741821;
      goto LABEL_13;
    }
    v14 = *(unsigned int *)(a1 + 24);
    if ( (unsigned int)v14 >= 0xD8 )
    {
      PfnList = PfpCopyUserPfnPrioRequest(*(char **)(a1 + 16), v14, *(_DWORD *)(a1 + 8), &Source, a2, 0);
      if ( PfnList >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 8);
        if ( v15 == 7 || v15 == 29 )
        {
          v6 = Source;
          v16 = MmSetPfnListInfo(*((_QWORD *)Source + 1), (unsigned __int64 *)Source + 24, v15 == 29);
        }
        else
        {
          v6 = Source;
          v16 = MmRelocatePfnList(
                  *((_QWORD *)Source + 1),
                  (_QWORD *)Source + 24,
                  *((unsigned __int16 *)Source + 2),
                  *((unsigned __int16 *)Source + 3));
        }
        PfnList = v16;
        if ( *(_DWORD *)(a1 + 8) != 22 )
        {
          v9 = 0;
          if ( v16 >= 0 )
          {
            goto LABEL_12;
          }
        }
        if ( a2 )
        {
          ProbeForWrite(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
        }
        v9 = 24 * v6[2] + 192;
        v10 = *(volatile void **)(a1 + 16);
        v11 = v9;
        v12 = v6;
        if ( a2 )
        {
          goto LABEL_10;
        }
        goto LABEL_11;
      }
      goto LABEL_16;
    }
  }
  PfnList = -1073741306;
LABEL_13:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)PfnList;
}
