/*
 * XREFs of SepRmDispatchDataToLsa
 * Callers:
 *     SepAdtLogAuditRecord
 *     SepRmCallLsa
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PsGetServerSiloGlobals
 *     SepAdtCopyToLsaSharedMemory
 *     SepAuditFailed
 *     ZwAlpcSendWaitReceivePort
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall SepRmDispatchDataToLsa(__int64 a1)
{
  __int64 v2; // rcx
  void *ServerSiloGlobals; // rsi
  __int16 v4; // cx
  __int16 v5; // ax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // ebx
  unsigned int v11; // eax
  void *v12; // rcx
  NTSTATUS v13; // eax
  void *v14; // rcx
  size_t v15; // r8
  void *v16; // rdx
  signed int v17; // eax
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-B8h] BYREF
  _PORT_MESSAGE SendMessageW; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  PVOID BaseAddress[58]; // [rsp+80h] [rbp-80h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+250h] [rbp+150h] BYREF
  unsigned int v25; // [rsp+278h] [rbp+178h]
  char Src[468]; // [rsp+27Ch] [rbp+17Ch] BYREF

  memset_0(&SendMessageW, 0, 0x200uLL);
  memset_0(&ReceiveMessage, 0, 0x200uLL);
  v2 = *(_QWORD *)(a1 + 56);
  RegionSize = 0LL;
  BufferLength = 0LL;
  ServerSiloGlobals = PsGetServerSiloGlobals(v2);
  if ( !*((_QWORD *)ServerSiloGlobals + 99) )
  {
    return 0LL;
  }
  v4 = *(_WORD *)(a1 + 36);
  v5 = v4 + 48;
  SendMessageW.u1.s1.DataLength = v4 + 8;
  v6 = *(_DWORD *)(a1 + 16);
  SendMessageW.u1.s1.TotalLength = v5;
  v21 = *(_DWORD *)(a1 + 32);
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 && (unsigned int)(v8 - 1) >= 2 )
    {
      return (unsigned int)-1073741811;
    }
    v15 = *(unsigned int *)(a1 + 36);
    v16 = *(void **)(a1 + 24);
    if ( (unsigned int)v15 <= 0x1D0 )
    {
      memmove(BaseAddress, v16, v15);
      v22 = 1;
    }
    else
    {
      v17 = SepAdtCopyToLsaSharedMemory(*((HANDLE *)ServerSiloGlobals + 98), v16, v15, (PVOID *)&BufferLength);
      v9 = v17;
      if ( v17 < 0 )
      {
        SepAuditFailed(v17);
        return v9;
      }
      BaseAddress[0] = (PVOID)BufferLength;
      v22 = 3;
      SendMessageW.u1.Length = 3670032;
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 16) - 4) <= 1 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    }
LABEL_9:
    if ( *(_DWORD *)(a1 + 32) != 3 || *(_QWORD *)(a1 + 40) )
    {
      v12 = (void *)*((_QWORD *)ServerSiloGlobals + 99);
      BufferLength = 512LL;
      v13 = ZwAlpcSendWaitReceivePort(v12, 0x20000u, &SendMessageW, 0LL, &ReceiveMessage, &BufferLength, 0LL, 0LL);
    }
    else
    {
      v13 = ZwAlpcSendWaitReceivePort(
              *((HANDLE *)ServerSiloGlobals + 99),
              0x10000u,
              &SendMessageW,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
      v25 = 0;
    }
    v9 = v13;
    if ( v13 >= 0 )
    {
      v14 = *(void **)(a1 + 40);
      if ( v14 )
      {
        memmove(v14, Src, *(unsigned int *)(a1 + 48));
      }
      v9 = v25;
    }
    if ( v22 == 3 )
    {
      RegionSize = 0LL;
      return (unsigned int)ZwFreeVirtualMemory(*((HANDLE *)ServerSiloGlobals + 98), BaseAddress, &RegionSize, 0x8000u);
    }
    return v9;
  }
  v11 = *(_DWORD *)(a1 + 36);
  v22 = 1;
  if ( v11 <= 0x1D0 )
  {
    memmove(BaseAddress, (const void *)(a1 + 24), v11);
    goto LABEL_9;
  }
  return (unsigned int)-1073741811;
}
