/*
 * XREFs of USBPORT_IoctlRecordRhFailure @ 0x180040EC0
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180023090 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_IoctlRecordRhFailure(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // r8
  unsigned int *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  void **v10; // rbx
  size_t v11; // rdi
  __int64 Pool2; // rax
  __int64 result; // rax
  __int64 v14; // rdx
  signed __int32 v15; // ecx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // r8

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a2 + 64);
  v7 = *(unsigned int **)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v6 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1145464946;
    *(_QWORD *)(v8 + v9 + 8) = v7;
    *(_QWORD *)(v8 + v9 + 16) = 0LL;
    *(_QWORD *)(v8 + v9 + 24) = 0LL;
  }
  v10 = (void **)(v3 + 1104);
  if ( *(_QWORD *)(v3 + 1104) || (v11 = *v7, !(_DWORD)v11) )
  {
    result = 3221225485LL;
  }
  else
  {
    if ( v10 )
    {
      *v10 = 0LL;
      Pool2 = ExAllocatePool2(64LL, (unsigned int)v11, 1885500277LL);
      if ( Pool2 )
        *v10 = (void *)Pool2;
    }
    if ( *v10 )
    {
      memmove(*v10, v7, v11);
      result = 0LL;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  v14 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
    v16 = *(_DWORD *)(v14 + 32);
    v17 = *(_QWORD *)(v14 + 40);
    v18 = 32LL * ((v15 - 1) & v16);
    *(_DWORD *)(v18 + v17) = 1145464946;
    *(_QWORD *)(v18 + v17 + 8) = v7;
    *(_QWORD *)(v18 + v17 + 16) = (int)result;
    *(_QWORD *)(v18 + v17 + 24) = 2LL;
  }
  return result;
}
