/*
 * XREFs of HalpTimerTestHypervisorTimer
 * Callers:
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCreateInterrupt
 *     HalpInterruptSetIdtEntry
 *     HalpSetTimer
 *     HalpTimerConfigureInterrupt
 *     HalpTimerUnmapInterrupt
 *     KeStallExecutionProcessor
 */

__int64 __fastcall HalpTimerTestHypervisorTimer(__int64 a1, bool *a2, __int64 a3, __int64 a4)
{
  int v6; // ecx
  int v7; // edi
  __int64 v8; // r9
  int v9; // esi
  __int64 v10; // r9
  char v11; // si
  int v12; // edi
  __int64 v13; // r9
  int v14; // eax
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  while ( 1 )
  {
    v16 = 0LL;
    v6 = *(_DWORD *)KiGlobalState;
    *((_QWORD *)&v16 + 1) = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
    *(_QWORD *)&v16 = 1LL << v6;
    v7 = HalpTimerConfigureInterrupt(
           a1,
           0xD4u,
           15,
           a4,
           -1LL,
           0,
           (unsigned __int64 *)&v16,
           (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))RtlpFunctionOverrideSelfTestSuccess);
    if ( v7 < 0 )
    {
      break;
    }
    *(_DWORD *)(a1 + 64) = 0;
    HalpInterruptSetIdtEntry(
      0xD4u,
      (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerHypervisorInterruptStub,
      15,
      v8,
      -1LL);
    v9 = 0;
    while ( 1 )
    {
      v7 = HalpSetTimer(a1, 3u, 0x2710uLL, 1, &v17);
      if ( v7 >= 0 )
      {
        break;
      }
      if ( (unsigned int)++v9 >= 0xA )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72));
        HalpCreateInterrupt(
          (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))RtlpFunctionOverrideSelfTestSuccess,
          212,
          15,
          v10,
          -1LL);
        goto LABEL_17;
      }
    }
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      KeStallExecutionProcessor(0x3E8u);
      if ( *(_DWORD *)(a1 + 64) )
      {
        break;
      }
      if ( (unsigned int)++v12 >= 0x64 )
      {
        goto LABEL_11;
      }
    }
    v11 = 1;
LABEL_11:
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72));
    HalpCreateInterrupt(
      (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))RtlpFunctionOverrideSelfTestSuccess,
      212,
      15,
      v13,
      -1LL);
    v14 = *(_DWORD *)(a1 + 184) & 0x10;
    if ( v11 )
    {
      v7 = 0;
      *a2 = v14 != 0;
      break;
    }
    if ( !v14 || (*(_DWORD *)(a1 + 224) & 0xB00) == 0 )
    {
      v7 = -1073741823;
      break;
    }
    HalpTimerUnmapInterrupt(a1, 212, 0, 0);
    *(_DWORD *)(a1 + 224) &= ~0x400u;
  }
LABEL_17:
  if ( (*(_DWORD *)(a1 + 184) & 0x40) != 0 )
  {
    HalpTimerUnmapInterrupt(a1, 212, 0, 0);
  }
  return (unsigned int)v7;
}
