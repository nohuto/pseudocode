/*
 * XREFs of USBPORTSVC_NotifyDoubleBuffer @ 0x1800336B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

void __fastcall USBPORTSVC_NotifyDoubleBuffer(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v4; // rbx
  size_t v5; // rsi
  __int64 v8; // rbp
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rax
  ULONG_PTR v12; // rdi
  __int64 Pool2; // rbx
  int v14; // r8d
  __int64 v15; // rcx
  signed __int32 v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  size_t v23; // rdx
  __int64 *v24; // rbx
  __int64 v25; // rax
  __int64 **v26; // rcx

  v4 = a1 - 7168;
  v5 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v8 = *(_QWORD *)(v4 + 16);
  v9 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
    v11 = *(_QWORD *)(v9 + 40);
    v10 *= 32LL;
    *(_DWORD *)(v10 + v11) = 1650741070;
    *(_QWORD *)(v10 + v11 + 8) = 0LL;
    *(_QWORD *)(v10 + v11 + 16) = 0LL;
    *(_QWORD *)(v10 + v11 + 24) = a2;
  }
  v12 = a2 - 352;
  USBPORT_AssertSig(v12, *(_DWORD *)(v12 + 48), 0x43787254u);
  if ( *(_DWORD *)(v12 + 128) != 2 )
  {
    Pool2 = 0LL;
    if ( (unsigned int)v5 >= 0xFFFFFFC0 )
    {
      v14 = -1073741675;
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, (unsigned int)(v5 + 64), 1885500277LL);
      if ( Pool2 )
      {
        v14 = 0;
      }
      else
      {
        Pool2 = 0LL;
        v14 = -1073741670;
      }
      v15 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 24), 0xFFFFFFFF);
        v17 = *(_DWORD *)(v15 + 32);
        v18 = *(_QWORD *)(v15 + 40);
        v19 = 32LL * ((v16 - 1) & v17);
        *(_DWORD *)(v19 + v18) = 1093362276;
        *(_QWORD *)(v19 + v18 + 8) = v14;
        *(_QWORD *)(v19 + v18 + 16) = 0LL;
        *(_QWORD *)(v19 + v18 + 24) = 0LL;
      }
    }
    v20 = *(_QWORD *)(v8 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32);
      v22 = *(_QWORD *)(v20 + 40);
      v21 *= 32LL;
      v23 = v5;
      *(_DWORD *)(v21 + v22) = 724263524;
      *(_QWORD *)(v21 + v22 + 8) = a3;
      *(_QWORD *)(v21 + v22 + 16) = v5;
      *(_QWORD *)(v21 + v22 + 24) = v12;
    }
    else
    {
      v23 = v5;
    }
    if ( v14 >= 0 && Pool2 )
    {
      *(_DWORD *)Pool2 = 1111651189;
      *(_QWORD *)(Pool2 + 40) = Pool2 + 64;
      *(_QWORD *)(Pool2 + 24) = a3;
      *(_DWORD *)(Pool2 + 32) = v5;
      memmove((void *)(Pool2 + 64), a3, v23);
      v24 = (__int64 *)(Pool2 + 8);
      if ( *(_DWORD *)(v12 + 52) == 2 )
      {
        USBPORT_AssertSig(*(_QWORD *)(v12 + 432), *(_DWORD *)(*(_QWORD *)(v12 + 432) + 48LL), 0x43787254u);
        v25 = *(_QWORD *)(v12 + 432) + 400LL;
      }
      else
      {
        v25 = v12 + 400;
      }
      v26 = *(__int64 ***)(v25 + 8);
      if ( *v26 != (__int64 *)v25 )
        __fastfail(3u);
      *v24 = v25;
      v24[1] = (__int64)v26;
      *v26 = v24;
      *(_QWORD *)(v25 + 8) = v24;
    }
  }
}
