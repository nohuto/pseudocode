/*
 * XREFs of USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180038A58
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1800390A4 (USBPORT_SynchronizeUsbControllersResume.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x1800288DC (USBPORT_Wait.c)
 *     USBPORT_FindCompanionControllers @ 0x18003FEF8 (USBPORT_FindCompanionControllers.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_SyncPowerAndChirpUsb2Ports(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v3; // edx
  KIRQL v4; // al
  KIRQL v5; // r10
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  signed __int32 v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r13
  unsigned __int16 v18; // r12
  int RootHubPortStatus; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // eax
  KIRQL v24; // bl
  KIRQL v25; // bl
  unsigned int v26; // edi
  unsigned int *CompanionControllers; // rax
  __int64 v28; // rcx
  unsigned int *v29; // r13
  unsigned int v30; // ebx
  _QWORD *v31; // rsi
  ULONG_PTR v32; // r12
  KIRQL v33; // al
  KSPIN_LOCK *v34; // rcx
  unsigned __int16 v35; // ax
  unsigned int v36; // r13d
  unsigned __int16 v37; // si
  __int64 v38; // rdi
  __int64 v39; // rbx
  int v40; // eax
  __int64 v41; // r8
  int v42; // r9d
  signed __int32 v43; // ecx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  KIRQL v47; // bl
  __int64 v48; // rcx
  signed __int32 v49; // eax
  unsigned int v50; // r8d
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  unsigned __int16 v55; // di
  unsigned __int16 v56; // bx
  signed __int32 v57; // r8d
  __int64 v58; // rcx
  __int64 v59; // r8
  signed __int32 v60; // eax
  unsigned int v61; // edx
  __int64 v62; // rcx
  __int64 v63; // rdx
  unsigned int v64; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v65; // [rsp+24h] [rbp-5Ch]
  int v66; // [rsp+28h] [rbp-58h]
  __int64 v67; // [rsp+30h] [rbp-50h]
  int v68; // [rsp+38h] [rbp-48h]
  __int64 v69; // [rsp+40h] [rbp-40h]
  __int64 v70; // [rsp+48h] [rbp-38h]
  _QWORD *v71; // [rsp+50h] [rbp-30h]
  unsigned int *v72; // [rsp+58h] [rbp-28h]
  ULONG_PTR v73; // [rsp+60h] [rbp-20h]
  __int128 v74; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v73 = v1;
  v64 = 0;
  v74 = 0LL;
  v3 = *(_DWORD *)v1;
  v66 = 0;
  USBPORT_AssertSig(v1, v3, 0x4F444648u);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
  v5 = v4;
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32);
      v8 = *(_QWORD *)(v6 + 40);
      v7 *= 32LL;
      *(_DWORD *)(v7 + v8) = 555828035;
      *(_QWORD *)(v7 + v8 + 8) = 0LL;
      *(_QWORD *)(v7 + v8 + 16) = 0LL;
      *(_QWORD *)(v7 + v8 + 24) = 0LL;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v5);
    return 5LL;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v4);
    (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), &v74);
    v11 = *(_QWORD *)(a1 + 64);
    v12 = (unsigned int)v74;
    v68 = v74;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
      v14 = *(_DWORD *)(v11 + 32);
      v15 = *(_QWORD *)(v11 + 40);
      v10 = 32LL * ((v13 - 1) & v14);
      *(_DWORD *)(v10 + v15) = 2003845955;
      *(_QWORD *)(v10 + v15 + 8) = 0LL;
      *(_QWORD *)(v10 + v15 + 16) = 0LL;
      *(_QWORD *)(v10 + v15 + 24) = v12;
    }
    v65 = 0;
    if ( (_WORD)v12 )
    {
      v16 = (unsigned __int16)v12;
      v17 = 0LL;
      v67 = (unsigned __int16)v12;
      v18 = 1;
      do
      {
        RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v18, (int *)&v64);
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 40) )
        {
          v21 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32);
          v22 = *(_QWORD *)(v20 + 40);
          v10 = 32 * v21;
          *(_DWORD *)(v10 + v22) = 1131571299;
          *(_QWORD *)(v10 + v22 + 8) = 0LL;
          *(_QWORD *)(v10 + v22 + 16) = v17;
          *(_QWORD *)(v10 + v22 + 24) = v64;
        }
        if ( !RootHubPortStatus )
        {
          v23 = v64;
          if ( (v64 & 0x100) == 0 )
          {
            v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 344LL))(*(_QWORD *)(v1 + 1088), v18);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v24);
            v23 = v64;
            ++v65;
            v16 = v67;
          }
          if ( (v23 & 0x80000) != 0 )
          {
            v66 = 1;
            v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
            (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), v18);
            KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v25);
            v16 = v67;
          }
        }
        ++v17;
        ++v18;
        v67 = --v16;
      }
      while ( v16 );
      if ( v65 )
        USBPORT_Wait(1LL, 0x64u);
      if ( v66 )
        *(_DWORD *)(v1 + 1676) |= 0x20u;
    }
    LOBYTE(v10) = 1;
    v65 = 0;
    v26 = 0;
    CompanionControllers = (unsigned int *)USBPORT_FindCompanionControllers(a1, v10);
    v72 = CompanionControllers;
    v29 = CompanionControllers;
    if ( CompanionControllers )
    {
      v30 = 0;
      LODWORD(v67) = 0;
      if ( *CompanionControllers )
      {
        do
        {
          v31 = *(_QWORD **)&v29[2 * v30 + 2];
          v71 = v31;
          v32 = v31[8];
          USBPORT_AssertSig(v32, *(_DWORD *)v32, 0x4F444648u);
          v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4696));
          v34 = (KSPIN_LOCK *)(v32 + 4696);
          if ( (*(_DWORD *)(v32 + 1676) & 6) != 0 )
          {
            KeReleaseSpinLock(v34, v33);
          }
          else
          {
            KeReleaseSpinLock(v34, v33);
            (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v32 + 1096) + 304LL))(
              *(_QWORD *)(v32 + 1088),
              &v74);
            v35 = v74;
            if ( v66 )
              *(_DWORD *)(v32 + 1676) |= 0x20u;
            if ( v35 )
            {
              v36 = v65;
              v37 = 1;
              v38 = v35;
              v39 = 0LL;
              v70 = v35;
              v69 = 0LL;
              do
              {
                v40 = USBPORT_GetRootHubPortStatus(v32, v37, (int *)&v64);
                v41 = *(_QWORD *)(a1 + 64);
                v42 = v40;
                if ( *(_QWORD *)(v41 + 40) )
                {
                  v43 = _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 24), 0xFFFFFFFF);
                  v44 = v71;
                  v45 = (unsigned int)(v43 - 1) & *(_DWORD *)(v41 + 32);
                  v46 = *(_QWORD *)(v41 + 40);
                  v45 *= 32LL;
                  *(_DWORD *)(v45 + v46) = 1114794083;
                  *(_QWORD *)(v45 + v46 + 8) = v44;
                  *(_QWORD *)(v45 + v46 + 16) = v39;
                  *(_QWORD *)(v45 + v46 + 24) = v64;
                }
                if ( !v42 && (v64 & 0x100) == 0 )
                {
                  v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v32 + 4704));
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v32 + 1096) + 344LL))(
                    *(_QWORD *)(v32 + 1088),
                    v37);
                  KeReleaseSpinLock((PKSPIN_LOCK)(v32 + 4704), v47);
                  v39 = v69;
                  v38 = v70;
                  ++v36;
                }
                ++v39;
                ++v37;
                --v38;
                v69 = v39;
                v70 = v38;
              }
              while ( v38 );
              v30 = v67;
              v31 = v71;
              v65 = v36;
              v29 = v72;
            }
          }
          ObfDereferenceObject(v31);
          LODWORD(v67) = ++v30;
        }
        while ( v30 < *v29 );
        v1 = v73;
        v26 = v65;
      }
      ExFreePoolWithTag(v29, 0x70627375u);
    }
    if ( v26 )
    {
      v48 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v48 + 40) )
      {
        v49 = _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 24), 0xFFFFFFFF);
        v50 = *(_DWORD *)(v48 + 32);
        v48 = *(_QWORD *)(v48 + 40);
        v51 = 32LL * ((v49 - 1) & v50);
        *(_DWORD *)(v51 + v48) = 1098016867;
        *(_QWORD *)(v51 + v48 + 8) = 0LL;
        *(_QWORD *)(v51 + v48 + 16) = 0LL;
        *(_QWORD *)(v51 + v48 + 24) = v26;
      }
      USBPORT_Wait(v48, 0x64u);
    }
    else
    {
      USBPORT_Wait(v28, 0x32u);
      v52 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v52 + 40) )
      {
        v53 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32);
        v54 = *(_QWORD *)(v52 + 40);
        v53 *= 32LL;
        *(_DWORD *)(v53 + v54) = 1886546019;
        *(_QWORD *)(v53 + v54 + 8) = 0LL;
        *(_QWORD *)(v53 + v54 + 16) = 0LL;
        *(_QWORD *)(v53 + v54 + 24) = 0LL;
      }
    }
    v55 = v68;
    v56 = 0;
    while ( v56 < v55 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v1 + 1096) + 32LL) < 0xC8u )
        break;
      v57 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 1536), 1u);
      v58 = *(_QWORD *)(a1 + 64);
      v59 = (unsigned int)(v57 + 1);
      if ( *(_QWORD *)(v58 + 40) )
      {
        v60 = _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 24), 0xFFFFFFFF);
        v61 = *(_DWORD *)(v58 + 32);
        v62 = *(_QWORD *)(v58 + 40);
        v63 = 32LL * ((v60 - 1) & v61);
        *(_QWORD *)(v63 + v62 + 16) = (int)v59;
        *(_DWORD *)(v63 + v62) = 829581411;
        *(_QWORD *)(v63 + v62 + 24) = v56 + 1LL;
        *(_QWORD *)(v63 + v62 + 8) = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)(v1 + 1096) + 616LL))(
        *(_QWORD *)(v1 + 1088),
        ++v56,
        v59);
      _InterlockedAdd((volatile signed __int32 *)(v1 + 1536), 0xFFFFFFFF);
    }
    return 0LL;
  }
}
