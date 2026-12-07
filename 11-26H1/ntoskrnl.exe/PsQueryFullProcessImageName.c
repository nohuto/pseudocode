/*
 * XREFs of PsQueryFullProcessImageName
 * Callers:
 *     ExpQuerySystemInformation
 *     NtQueryInformationProcess
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall PsQueryFullProcessImageName(__int64 a1, _DWORD *a2, volatile void *a3, unsigned int *a4, char a5)
{
  __int128 *v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 *v10; // r15
  size_t v11; // r8
  volatile void *v12; // rdx
  __int128 v14; // [rsp+30h] [rbp-48h]

  v6 = *(__int128 **)(a1 + 848);
  v7 = *a4;
  *a4 = *((unsigned __int16 *)v6 + 1);
  if ( *((unsigned __int16 *)v6 + 1) > v7 )
  {
    return 3221225476LL;
  }
  v14 = *v6;
  v8 = *(_QWORD *)v6;
  v9 = 0LL;
  if ( WORD1(*v6) )
  {
    v9 = (__int64)a3;
  }
  v10 = (__int64 *)(a2 + 2);
  if ( a5 )
  {
    RtlWriteULongToUser(a2, v8);
    RtlWriteULong64ToUser(v10, v9);
  }
  else
  {
    *a2 = v8;
    *v10 = v9;
  }
  if ( WORD1(v14) )
  {
    v11 = *((unsigned __int16 *)v6 + 1);
    v12 = (volatile void *)*((_QWORD *)v6 + 1);
    if ( a5 )
    {
      RtlCopyToUser(a3, v12, v11);
    }
    else
    {
      RtlCopyVolatileMemory(a3, v12, v11);
    }
  }
  return 0LL;
}
