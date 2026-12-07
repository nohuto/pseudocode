/*
 * XREFs of PspIumResolveVirtualFault
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmIsUserAddress
 *     MmVirtualAccessFault
 *     PspIumReplenishPartitionPages
 */

char __fastcall PspIumResolveVirtualFault(__int64 a1)
{
  _KPROCESS *v1; // r15
  __int64 v3; // rcx
  _QWORD *v4; // r14
  __int64 v5; // rax
  _KPROCESS *Process; // r12
  unsigned int v7; // r13d
  int *v8; // rsi
  int v9; // eax
  __int16 v10; // bx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v14[3]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v15[3]; // [rsp+38h] [rbp-40h] BYREF

  v1 = *(_KPROCESS **)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 32);
  memset(v15, 0, sizeof(v15));
  *(_OWORD *)v14 = 0LL;
  if ( v3 && *(_DWORD *)(v3 + 4) < 8u )
  {
    PspIumReplenishPartitionPages(v3, 3u);
  }
  v4 = (_QWORD *)(a1 + 16);
  v14[0] = *(_QWORD *)(a1 + 16);
  LOBYTE(v5) = MmIsUserAddress((const void *)v14[0]);
  if ( (_BYTE)v5 )
  {
    v14[1] = (unsigned int)(*(_DWORD *)(a1 + 12) << 12);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process != v1 )
    {
      KiStackAttachProcess(v1, 0, (__int64)v15);
    }
    v7 = *(_DWORD *)(a1 + 12);
    v8 = (int *)(a1 + 8);
    v9 = *(_DWORD *)(a1 + 8);
    v10 = v9 | 0x88;
    if ( v7 <= 1 )
    {
      v10 = v9;
    }
    do
    {
      LODWORD(v5) = MmVirtualAccessFault(v14, v4, v10);
      v11 = v5;
      if ( (int)v5 < 0 )
      {
        break;
      }
      v5 = v14[1];
      v12 = v14[0];
      do
      {
        if ( (*v4 & 0x10000000000000LL) == 0 )
        {
          break;
        }
        v10 &= ~0x80u;
        v12 += 4096LL;
        ++v4;
        v5 -= 4096LL;
      }
      while ( v5 );
      v14[1] = v5;
      v14[0] = v12;
      if ( !v5 )
      {
        break;
      }
      v5 = HIBYTE(*v4);
    }
    while ( (v5 & 1) == 0 );
    if ( v7 > 1 )
    {
      LODWORD(v5) = -((v10 & 0x80u) != 0);
      v11 &= v5;
    }
    if ( Process != v1 )
    {
      LOBYTE(v5) = KiUnstackDetachProcess((__int64)v15, 0);
    }
  }
  else
  {
    v11 = -1073741819;
    v8 = (int *)(a1 + 8);
  }
  *v8 = v11;
  return v5;
}
