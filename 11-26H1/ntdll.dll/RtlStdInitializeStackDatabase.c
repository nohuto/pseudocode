/*
 * XREFs of RtlStdInitializeStackDatabase
 * Callers:
 *     RtlpInitializeStackTraceDatabase
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlInitializeSListHead
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall RtlStdInitializeStackDatabase(void *a1, ULONG_PTR a2, ULONG_PTR a3, _QWORD *a4)
{
  _BYTE *v6; // rax
  int v7; // esi
  unsigned __int64 v8; // rcx
  ULONG_PTR v9; // rdi
  unsigned __int64 v10; // r14
  NTSTATUS result; // eax
  NTSTATUS v12; // edi
  char *v13; // rdx
  char *v14; // rcx
  __int64 v15; // rbx
  unsigned int v16; // edx
  _QWORD *i; // rcx
  __int64 v18; // rax
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-10h] BYREF
  ULONG_PTR v20; // [rsp+78h] [rbp+38h] BYREF
  ULONG_PTR RegionSize; // [rsp+80h] [rbp+40h] BYREF

  RegionSize = a3;
  v20 = a2;
  if ( a2 && (a2 != a3 || !a1) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  BaseAddress[0] = a1;
  v6 = a1;
  if ( a3 < 0x1000000 )
  {
    v7 = 5569;
    v8 = 89856LL;
    v9 = 90112LL;
  }
  else
  {
    v7 = 9551;
    v8 = 153568LL;
    v9 = 155648LL;
  }
  v10 = v8;
  if ( a3 <= v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !a1 )
  {
    result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, 0LL, &RegionSize, 0x2000u, 4u);
    if ( result < 0 )
    {
      return result;
    }
    a2 = v20;
    v6 = BaseAddress[0];
  }
  if ( a2 )
  {
    v6[128] = 1;
LABEL_19:
    v13 = (char *)BaseAddress[0];
    *((PVOID *)BaseAddress[0] + 17) = BaseAddress[0];
    *((_DWORD *)BaseAddress[0] + 180) = v7;
    v14 = &v13[RegionSize];
    *((_QWORD *)BaseAddress[0] + 21) = &v13[RegionSize];
    *((_QWORD *)BaseAddress[0] + 23) = v14;
    if ( *((_BYTE *)BaseAddress[0] + 128) )
    {
      memset_thunk_772440563353939046((char *)BaseAddress[0] + 728, 0, 16LL * *((unsigned int *)BaseAddress[0] + 180));
    }
    else
    {
      *((_QWORD *)BaseAddress[0] + 18) = &v13[v20];
      *((_QWORD *)BaseAddress[0] + 19) = &v13[RegionSize];
    }
    v15 = 0LL;
    *((_QWORD *)BaseAddress[0] + 20) = (char *)BaseAddress[0] + v10;
    *((_QWORD *)BaseAddress[0] + 15) = *((_QWORD *)BaseAddress[0] + 20);
    do
    {
      RtlInitializeSListHead((PSLIST_HEADER)BaseAddress[0] + v15++ + 13);
    }
    while ( v15 != 32 );
    v16 = 0;
    *(_QWORD *)BaseAddress[0] = 0LL;
    for ( i = BaseAddress[0]; v16 < *((_DWORD *)BaseAddress[0] + 180); i = BaseAddress[0] )
    {
      v18 = v16++;
      i[2 * v18 + 92] = 0LL;
    }
    *a4 = i;
    return 0;
  }
  v20 = v9;
  v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, 0LL, &v20, 0x1000u, 4u);
  if ( v12 >= 0 )
  {
    *((_BYTE *)BaseAddress[0] + 128) = 0;
    goto LABEL_19;
  }
  if ( !a1 )
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, &RegionSize, 0x8000u);
  }
  return v12;
}
