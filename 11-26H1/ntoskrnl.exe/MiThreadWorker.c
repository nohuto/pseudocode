/*
 * XREFs of MiThreadWorker
 * Callers:
 *     MiDoParentWork
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     KeSignalGate
 *     memset_0
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiInitializeAcceleratorDescriptor
 *     MiInitializePageColorBase
 *     MiRevertThreadAffinity
 *     MiSetThreadAffinity
 */

void __fastcall MiThreadWorker(__int64 a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // r12
  unsigned __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r15
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // r8d
  int UltraThreadContext; // eax
  _BYTE *v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  void *v15; // rsp
  void *v16; // rsp
  __int128 v17; // [rsp+20h] [rbp+0h] BYREF
  __int128 v18; // [rsp+30h] [rbp+10h] BYREF
  __int128 v19; // [rsp+40h] [rbp+20h]
  _BYTE v20[128]; // [rsp+50h] [rbp+30h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  v2 = *(_QWORD *)(a1 + 32);
  MiSetThreadAffinity(a1, (__int64)&v18);
  v3 = 0LL;
  if ( (_QWORD)v19 )
  {
    v13 = *(_QWORD *)(v19 + 32) + 47LL;
    if ( v13 <= *(_QWORD *)(v19 + 32) + 32LL )
    {
      v13 = 0xFFFFFFFFFFFFFF0LL;
    }
    v14 = v13 & 0xFFFFFFFFFFFFFFF0uLL;
    v15 = alloca(v14);
    v16 = alloca(v14);
    v3 = MiInitializeAcceleratorDescriptor(v19, &v17);
  }
  v4 = *(_QWORD *)(v2 + 520);
  v5 = 0LL;
  if ( v4 )
  {
    v6 = 0LL;
  }
  else
  {
    v4 = *(unsigned int *)(v2 + 40);
    v6 = v2 + 544;
  }
  if ( (*(_DWORD *)(v2 + 16) & 0x200) != 0 )
  {
    v10 = *(_DWORD *)(v2 + 80) + 1;
    v17 = 0LL;
    MiInitializePageColorBase(0LL, 3, v10, (__int64)&v17);
    UltraThreadContext = MiCreateUltraThreadContext((__int64)v20, (__int64)&v17, 15, *(_BYTE *)(v2 + 16) & 4);
    v12 = v20;
    if ( !UltraThreadContext )
    {
      v12 = 0LL;
    }
    v5 = (__int64)v12;
  }
  v7 = *(_QWORD *)(v2 + 496);
  while ( 1 )
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 528), 1uLL);
    if ( v8 >= v4 )
    {
      break;
    }
    if ( v6 )
    {
      v9 = 136 * v8;
      if ( *(_QWORD *)(136 * v8 + v6 + 128) )
      {
        v7 = v9 + v6;
        *(_QWORD *)(v9 + v6 + 96) = v5;
        guard_dispatch_icall_no_overrides(v9 + v6, v3);
        goto LABEL_12;
      }
    }
    else
    {
      guard_dispatch_icall_no_overrides(v7, v3);
LABEL_12:
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 536)) == v4 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v2 + 88), 0);
        KeSignalGate((_KGATE *)(v2 + 96), 1);
        break;
      }
    }
  }
  MiRevertThreadAffinity((__int64)&v18);
  if ( v5 )
  {
    MiDeleteUltraThreadContext(v5);
  }
}
