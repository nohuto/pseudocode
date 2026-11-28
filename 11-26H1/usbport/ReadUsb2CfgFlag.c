/*
 * XREFs of ReadUsb2CfgFlag @ 0x180031DAC
 * Callers:
 *     ReadUsb2CfgFlag @ 0x180031DAC (ReadUsb2CfgFlag.c)
 *     USBPORT_FlushRhCallbacks @ 0x180032144 (USBPORT_FlushRhCallbacks.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     ReadUsb2CfgFlag @ 0x180031DAC (ReadUsb2CfgFlag.c)
 *     USBPORT_FindUSB2Controller @ 0x180040080 (USBPORT_FindUSB2Controller.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ReadUsb2CfgFlag(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int Usb2CfgFlag; // esi
  __int64 v4; // rcx
  __int64 v5; // rax
  ULONG_PTR v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  signed __int32 v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  KIRQL v16; // r14
  __int64 v17; // rax
  __int64 (__fastcall *v18)(_QWORD); // rdx
  __int64 v19; // rdx
  __int64 v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rdi
  ULONG_PTR v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 USB2Controller; // rax
  __int64 v34; // rdx
  void *v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  signed __int32 v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  Usb2CfgFlag = 0;
  if ( *(_QWORD *)(v1 + 40) )
  {
    v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32);
    v5 = *(_QWORD *)(v1 + 40);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 826688370;
    *(_QWORD *)(v4 + v5 + 8) = 0LL;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = a1;
  }
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  if ( (*(_DWORD *)(v6 + 1320) & 0x10) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    v8 = *(int *)(v6 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
      v10 = *(_DWORD *)(v7 + 32);
      v11 = *(_QWORD *)(v7 + 40);
      v12 = 32LL * ((v9 - 1) & v10);
      *(_DWORD *)(v12 + v11) = 843465586;
      *(_QWORD *)(v12 + v11 + 8) = 0LL;
      *(_QWORD *)(v12 + v11 + 16) = v8;
      *(_QWORD *)(v12 + v11 + 24) = a1;
    }
    if ( (_DWORD)v8 == 1 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v15 = *(_QWORD *)(v13 + 40);
        v14 *= 32LL;
        *(_DWORD *)(v14 + v15) = 860242802;
        *(_QWORD *)(v14 + v15 + 8) = 0LL;
        *(_QWORD *)(v14 + v15 + 16) = 0LL;
        *(_QWORD *)(v14 + v15 + 24) = a1;
      }
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
      if ( (*(_DWORD *)(v6 + 1332) & 2) == 0 )
      {
        v17 = *(_QWORD *)(v6 + 1096);
        if ( *(_DWORD *)(v17 + 32) >= 0x12Cu )
        {
          v18 = *(__int64 (__fastcall **)(_QWORD))(v17 + 704);
          if ( v18 )
          {
            if ( (*(_DWORD *)(v6 + 1676) & 0x40) == 0 && (*(_DWORD *)(v6 + 1320) & 0x10) != 0 )
              Usb2CfgFlag = v18(*(_QWORD *)(v6 + 1088));
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 2336), v16);
      v19 = *(_QWORD *)(a1 + 64);
      v20 = Usb2CfgFlag;
      if ( *(_QWORD *)(v19 + 40) )
      {
        v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
        v22 = *(_QWORD *)(v19 + 40);
        v21 *= 32LL;
        *(_DWORD *)(v21 + v22) = 877020018;
        *(_QWORD *)(v21 + v22 + 8) = Usb2CfgFlag;
        *(_QWORD *)(v21 + v22 + 16) = 0LL;
        *(_QWORD *)(v21 + v22 + 24) = a1;
      }
      v23 = (_QWORD *)USBPORT_RefRootHubPdo(a1, 8u);
      v24 = v23;
      if ( v23 )
      {
        if ( Usb2CfgFlag )
        {
          v25 = v23[8];
          USBPORT_AssertSig(v25, *(_DWORD *)v25, 0x4F445052u);
          v26 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v26 + 40) )
          {
            v27 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32);
            v28 = *(_QWORD *)(v26 + 40);
            v27 *= 32LL;
            *(_DWORD *)(v27 + v28) = 893797234;
            *(_QWORD *)(v27 + v28 + 8) = v20;
            *(_QWORD *)(v27 + v28 + 16) = v24;
            *(_QWORD *)(v27 + v28 + 24) = a1;
          }
          USBPORT_DerefRootHubPdo(a1, v24, 8);
          return *(unsigned int *)(v25 + 1112);
        }
        USBPORT_DerefRootHubPdo(a1, v23, 8);
      }
      v30 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v30 + 40) )
      {
        v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
        v32 = *(_QWORD *)(v30 + 40);
        v31 *= 32LL;
        *(_DWORD *)(v31 + v32) = 910574450;
        *(_QWORD *)(v31 + v32 + 8) = Usb2CfgFlag;
        *(_QWORD *)(v31 + v32 + 16) = 0LL;
        *(_QWORD *)(v31 + v32 + 24) = a1;
      }
    }
    Usb2CfgFlag = 0;
  }
  else if ( (*(_DWORD *)(v6 + 1328) & 0x100) != 0 )
  {
    USB2Controller = USBPORT_FindUSB2Controller(a1);
    v34 = *(_QWORD *)(a1 + 64);
    v35 = (void *)USB2Controller;
    if ( *(_QWORD *)(v34 + 40) )
    {
      v36 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32);
      v37 = *(_QWORD *)(v34 + 40);
      v36 *= 32LL;
      *(_DWORD *)(v36 + v37) = 927351666;
      *(_QWORD *)(v36 + v37 + 8) = 0LL;
      *(_QWORD *)(v36 + v37 + 16) = 0LL;
      *(_QWORD *)(v36 + v37 + 24) = v35;
    }
    if ( v35 )
    {
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32);
        v40 = *(_QWORD *)(v38 + 40);
        v39 *= 32LL;
        *(_DWORD *)(v39 + v40) = 1866875762;
        *(_QWORD *)(v39 + v40 + 8) = 0LL;
        *(_QWORD *)(v39 + v40 + 16) = v35;
        *(_QWORD *)(v39 + v40 + 24) = a1;
      }
      Usb2CfgFlag = ReadUsb2CfgFlag(v35);
      ObfDereferenceObject(v35);
    }
  }
  v41 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v41 + 40) )
  {
    v42 = _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 24), 0xFFFFFFFF);
    v43 = *(_QWORD *)(v41 + 40);
    v44 = 32LL * ((unsigned int)(v42 - 1) & *(_DWORD *)(v41 + 32));
    *(_DWORD *)(v44 + v43) = 2017870706;
    *(_QWORD *)(v44 + v43 + 8) = Usb2CfgFlag;
    *(_QWORD *)(v44 + v43 + 16) = 0LL;
    *(_QWORD *)(v44 + v43 + 24) = a1;
  }
  return Usb2CfgFlag;
}
