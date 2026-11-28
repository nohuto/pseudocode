/*
 * XREFs of USBPORT_IoctlGetDumpPointers @ 0x180040C20
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180023090 (USBPORT_PdoInternalDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_IoctlGetDumpPointers(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v5; // rsi
  unsigned int v6; // edi
  unsigned int v7; // ebp
  _QWORD *v8; // rax
  unsigned int *v9; // r13
  __int64 v10; // r15
  __int64 Pool2; // rax
  __int64 v12; // rsi
  _OWORD *v13; // rcx
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rax

  v3 = *(_QWORD *)(a2 + 64);
  v5 = *(_QWORD *)(a3 + 184);
  v6 = 0;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( *(_BYTE *)(a3 + 64) )
  {
    return (unsigned int)-1073741808;
  }
  else
  {
    if ( *(_DWORD *)(v5 + 8) < 0x58u || *(_DWORD *)(v5 + 16) < 0x20u )
      return (unsigned int)-1073741789;
    v7 = 0;
    v8 = (_QWORD *)(v3 + 992);
    while ( *v8 )
    {
      ++v7;
      ++v8;
      if ( v7 >= 2 )
      {
        if ( v7 == 2 )
          return (unsigned int)-1073741789;
        break;
      }
    }
    v9 = *(unsigned int **)(a3 + 24);
    v10 = *(_QWORD *)(a3 + 112);
    if ( *v9 > 5 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 136LL, 7368036LL);
      *(_QWORD *)(v10 + 8) = Pool2;
      v12 = Pool2;
      if ( Pool2 )
      {
        v13 = (_OWORD *)(Pool2 + 92);
        v14 = *(_QWORD *)((*(_DWORD *)(v3 + 2120) != 0 ? 0x10 : 0) + v3 + 2128);
        *(_QWORD *)v12 = v14;
        v15 = *(_DWORD *)(v3 + 2308) == 1;
        v16 = *(_QWORD *)(v14 + 8);
        v17 = 0x2000;
        if ( *(_DWORD *)(v3 + 2308) != 1 )
          v17 = 90112;
        *(_DWORD *)(v12 + 32) = v17;
        *(_BYTE *)(v12 + 90) = v15;
        *v13 = 0LL;
        v13[1] = 0LL;
        *((_QWORD *)v13 + 4) = 0LL;
        memmove(v13, *((const void **)v9 + 1), 8LL * *v9);
        LOBYTE(v18) = 1;
        v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(v16 + 16))(
                *(_QWORD *)v12,
                *(unsigned int *)(v12 + 32),
                v12 + 24,
                v18);
        *(_QWORD *)(v12 + 16) = v19;
        if ( v19 )
        {
          *(_QWORD *)v10 = 1LL;
          *(_QWORD *)(v10 + 64) = *(_QWORD *)(v12 + 16) + 4096LL;
          *(_QWORD *)(v10 + 72) = *(_QWORD *)(v12 + 24) + 4096LL;
          v20 = (_QWORD *)*((_QWORD *)v9 + 3);
          *(_DWORD *)(v12 + 8) = *(unsigned __int16 *)(*v20 + 4LL);
          *(_DWORD *)(v12 + 12) = *(unsigned __int16 *)(v20[1] + 4LL);
          v21 = *v20;
          *(_OWORD *)(v12 + 48) = *(_OWORD *)(*v20 + 492LL);
          *(_QWORD *)(v12 + 64) = *(_QWORD *)(v21 + 508);
          *(_DWORD *)(v12 + 72) = *(_DWORD *)(v21 + 516);
          *(_QWORD *)(v12 + 80) = *(_QWORD *)(v3 + 16);
          *(_QWORD *)(v12 + 40) = *(_QWORD *)(v3 + 1936);
          *(_WORD *)(v12 + 88) = 0;
          *(_BYTE *)(v12 + 133) = *((_BYTE *)v9 + 18);
          *(_BYTE *)(v12 + 134) = *((_BYTE *)v9 + 16);
          *(_BYTE *)(v12 + 132) = *((_BYTE *)v9 + 17);
          *(_QWORD *)(v3 + 8LL * v7 + 992) = v12;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 1096) + 984LL))(v10);
          return v6;
        }
        ExFreePoolWithTag(*(PVOID *)(v10 + 8), 0);
      }
      return (unsigned int)-1073741670;
    }
  }
}
