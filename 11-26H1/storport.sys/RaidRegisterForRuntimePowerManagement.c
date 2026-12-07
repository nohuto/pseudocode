/*
 * XREFs of RaidRegisterForRuntimePowerManagement
 * Callers:
 *     RaUnitRegisterForIdleDetection
 *     StorpAdapterInitializePoFxPower
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RaidAllocatePool
 *     RaidCheckAndReportDeviceD0OnlyToPoFx
 *     RaidGetStorPoFxComponent
 *     RaidGetStorPoFxFState
 *     RaidNotifyPoAboutDFxOptOut
 */

__int64 __fastcall RaidRegisterForRuntimePowerManagement(PDEVICE_OBJECT Pdo, int *a2, __int64 a3, POHANDLE *a4)
{
  unsigned int v4; // esi
  unsigned int v5; // r12d
  unsigned int v6; // r10d
  unsigned int v10; // r9d
  char i; // r14
  int *StorPoFxComponent; // rax
  int v13; // r10d
  int *v14; // r11
  unsigned int v15; // ebx
  unsigned int j; // edx
  char *StorPoFxFState; // rax
  int v18; // edx
  unsigned int v19; // r9d
  unsigned int v20; // ecx
  _DWORD *Pool; // rax
  _DWORD *v22; // rbx
  unsigned int *DeviceExtension; // rcx
  int v25; // ecx
  unsigned int v26; // r11d
  __int64 v27; // rsi
  int *v28; // rax
  int v29; // r11d
  __int64 v30; // r10
  int *v31; // r15
  unsigned int v32; // edx
  __int128 v33; // xmm0
  unsigned int v34; // r9d
  char *v35; // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r10
  _QWORD *v39; // rcx
  __int64 v40; // r15
  bool v41; // zf
  _QWORD *v42; // rax
  KSPIN_LOCK *v43; // rcx
  char v44; // r14
  NTSTATUS v45; // esi
  __int64 v46; // rcx
  int v47; // eax
  int v48; // ebx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // r10d
  int v52; // r11d
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  int v57; // r10d
  char v58; // [rsp+30h] [rbp-D0h] BYREF
  char v59; // [rsp+31h] [rbp-CFh] BYREF
  char v60; // [rsp+32h] [rbp-CEh] BYREF
  int v61; // [rsp+34h] [rbp-CCh] BYREF
  int v62; // [rsp+38h] [rbp-C8h] BYREF
  int v63; // [rsp+3Ch] [rbp-C4h] BYREF
  int v64; // [rsp+40h] [rbp-C0h] BYREF
  POHANDLE *Handle; // [rsp+48h] [rbp-B8h] BYREF
  int v66; // [rsp+50h] [rbp-B0h] BYREF
  int v67; // [rsp+54h] [rbp-ACh] BYREF
  _EVENT_DATA_DESCRIPTOR v68[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+80h] [rbp-80h]
  __int64 v70; // [rsp+88h] [rbp-78h]
  POHANDLE **v71; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h]
  int *v73; // [rsp+A0h] [rbp-60h]
  __int64 v74; // [rsp+A8h] [rbp-58h]
  char *v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+B8h] [rbp-48h]
  int *v77; // [rsp+C0h] [rbp-40h]
  __int64 v78; // [rsp+C8h] [rbp-38h]
  int *v79; // [rsp+D0h] [rbp-30h]
  __int64 v80; // [rsp+D8h] [rbp-28h]
  int *v81; // [rsp+E0h] [rbp-20h]
  __int64 v82; // [rsp+E8h] [rbp-18h]
  int *v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+F8h] [rbp-8h]
  int *v85; // [rsp+100h] [rbp+0h]
  __int64 v86; // [rsp+108h] [rbp+8h]
  int *v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+118h] [rbp+18h]
  int *v89; // [rsp+120h] [rbp+20h]
  __int64 v90; // [rsp+128h] [rbp+28h]
  POHANDLE **p_Handle; // [rsp+130h] [rbp+30h]
  __int64 v92; // [rsp+138h] [rbp+38h]

  v4 = a2[2];
  v5 = 0;
  v6 = 0;
  Handle = a4;
  v58 = 0;
  v10 = 104;
  for ( i = 1; v6 < v4; v6 = v13 + 1 )
  {
    StorPoFxComponent = RaidGetStorPoFxComponent(a2, v6);
    v14 = StorPoFxComponent;
    if ( StorPoFxComponent )
    {
      v10 += 56;
      if ( StorPoFxComponent[2] > v5 )
      {
        v5 = StorPoFxComponent[2];
      }
    }
    v15 = StorPoFxComponent[2];
    for ( j = 0; j < v15; v10 = v20 )
    {
      StorPoFxFState = RaidGetStorPoFxFState(v14, j);
      v20 = v19 + 24;
      if ( !StorPoFxFState )
      {
        v20 = v19;
      }
      j = v18 + 1;
    }
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v10, 0x4F506152u, Pdo);
  v22 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  *Pool = 3;
  Pool[24] = v4;
  *((_QWORD *)Pool + 11) = a3;
  DeviceExtension = (unsigned int *)Pdo->DeviceExtension;
  if ( *DeviceExtension == 1094997074 )
  {
    RaidCheckAndReportDeviceD0OnlyToPoFx(DeviceExtension, (__int64)a2, (__int64)Pool);
  }
  v25 = v22[24];
  v26 = 0;
  *((_QWORD *)v22 + 1) |= 0x20uLL;
  if ( v25 )
  {
    while ( 1 )
    {
      v27 = 14LL * v26;
      v28 = RaidGetStorPoFxComponent(a2, v26);
      *(_QWORD *)&v22[v27 + 34] = v30;
      v31 = v28;
      v32 = v28[2];
      v22[v27 + 33] = v32;
      v22[v27 + 32] = v28[3];
      v33 = *((_OWORD *)v28 + 1);
      *(_QWORD *)&v22[v27 + 30] = 1LL;
      *(_OWORD *)&v22[v27 + 26] = v33;
      if ( (a2[3] & 0x100) != 0 )
      {
        *(_QWORD *)&v22[v27 + 30] = 3LL;
      }
      if ( v32 > 1 )
      {
        break;
      }
      v34 = 0;
      if ( v32 )
      {
        goto LABEL_20;
      }
LABEL_21:
      v26 = v29 + 1;
      if ( v26 >= v22[24] )
      {
        goto LABEL_22;
      }
    }
    i = 0;
    v34 = 0;
    do
    {
LABEL_20:
      v35 = RaidGetStorPoFxFState(v31, v34);
      v37 = 3 * v36;
      v34 = v36 + 1;
      *(_DWORD *)(v38 + 8 * v37 + 16) = *((_DWORD *)v35 + 6);
      *(_QWORD *)(v38 + 8 * v37 + 8) = *((_QWORD *)v35 + 2);
      *(_QWORD *)(v38 + 8 * v37) = *((_QWORD *)v35 + 1);
    }
    while ( v34 < v22[v27 + 33] );
    goto LABEL_21;
  }
LABEL_22:
  v39 = Pdo->DeviceExtension;
  if ( *(_DWORD *)v39 != 1431193940 )
  {
    v40 = v39[4];
    if ( !i )
    {
      *((_QWORD *)v22 + 4) = &StorPortAdapterIdleState;
    }
    v41 = DFxEnabled == 0;
    *((_QWORD *)v22 + 2) = StorPortAdapterActiveCondition;
    *((_QWORD *)v22 + 3) = &StorPortAdapterIdleCondition;
    *((_QWORD *)v22 + 6) = StorPortAdapterPowerNotRequiredStep1;
    *((_QWORD *)v22 + 5) = StorPortAdapterPowerRequiredStep1;
    *((_QWORD *)v22 + 7) = StorPortAdapterPowerControl;
    if ( !v41 && (a2[3] & 3) == 0 )
    {
      *((_QWORD *)v22 + 8) = StorPortAdapterDirectedPowerUp;
      *((_QWORD *)v22 + 9) = StorPortAdapterDirectedPowerDown;
      if ( (a2[3] & 0x40) != 0 )
      {
        *((_QWORD *)v22 + 1) |= 6uLL;
      }
      v42 = v39 + 726;
      v43 = v39 + 729;
      goto LABEL_35;
    }
LABEL_36:
    v44 = 1;
    goto LABEL_37;
  }
  v40 = v39[1];
  if ( !i )
  {
    *((_QWORD *)v22 + 4) = StorPortUnitIdleState;
  }
  v41 = DFxEnabled == 0;
  *((_QWORD *)v22 + 2) = StorPortUnitActiveConditionStep1;
  *((_QWORD *)v22 + 3) = StorPortUnitIdleCondition;
  *((_QWORD *)v22 + 6) = StorPortUnitPowerNotRequiredStep1;
  *((_QWORD *)v22 + 5) = StorPortUnitPowerRequiredStep1;
  *((_QWORD *)v22 + 7) = StorPortUnitPowerControl;
  if ( v41 || (a2[3] & 3) != 0 )
  {
    goto LABEL_36;
  }
  *((_QWORD *)v22 + 8) = StorPortUnitDirectedPowerUp;
  *((_QWORD *)v22 + 9) = StorPortUnitDirectedPowerDown;
  v42 = v39 + 437;
  v43 = v39 + 440;
LABEL_35:
  v42[1] = v42;
  *v42 = v42;
  KeInitializeSpinLock(v43);
  v44 = v58;
LABEL_37:
  v45 = PoFxRegisterDevice(Pdo, (PPO_FX_DEVICE)v22, Handle);
  ExFreePoolWithTag(v22, 'OPaR');
  if ( v45 >= 0 )
  {
    if ( v44 )
    {
      RaidNotifyPoAboutDFxOptOut(v40, a2[3] & 0x40);
    }
    v47 = *(_DWORD *)Pdo->DeviceExtension;
    if ( v47 == 1431193940 )
    {
      v48 = 0;
      if ( (unsigned int)*a2 >= 2 )
      {
        v48 = a2[4];
      }
      if ( (unsigned int)dword_140177178 > 5 )
      {
        if ( tlgKeywordOn(v46, 0x400000000000LL) )
        {
          v53 = *(_QWORD *)(v50 + 24);
          v70 = 16LL;
          v72 = 16LL;
          v69 = v53 + 5128;
          v71 = (POHANDLE **)(v50 + 2104);
          v66 = *(_DWORD *)(v53 + 56);
          v73 = &v66;
          v58 = *(_BYTE *)(v50 + 104);
          v75 = &v58;
          v60 = *(_BYTE *)(v50 + 105);
          v77 = (int *)&v60;
          v59 = *(_BYTE *)(v50 + 106);
          v79 = (int *)&v59;
          v81 = &v67;
          v61 = a2[2];
          v83 = &v61;
          v85 = &v62;
          v63 = a2[3];
          v87 = &v63;
          v89 = &v64;
          p_Handle = &Handle;
          v74 = 4LL;
          v76 = 1LL;
          v78 = 1LL;
          v80 = 1LL;
          v67 = v51;
          v82 = 4LL;
          v84 = 4LL;
          v62 = v5;
          v86 = 4LL;
          v88 = 4LL;
          v64 = v48;
          v90 = 4LL;
          LODWORD(Handle) = v52;
          v92 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(v53, byte_140164916, v49, v50, 0xEu, v68);
        }
      }
    }
    else if ( v47 == 1094997074
           && (unsigned int)dword_140177178 > 5
           && tlgKeywordOn((unsigned int)*a2, 0x400000000000LL) )
    {
      v70 = 16LL;
      v69 = v56 + 5128;
      LODWORD(Handle) = v54;
      v71 = &Handle;
      v64 = a2[2];
      v73 = &v64;
      v75 = (char *)&v63;
      v62 = a2[3];
      v77 = &v62;
      v79 = &v61;
      v72 = 4LL;
      v74 = 4LL;
      v63 = v5;
      v76 = 4LL;
      v78 = 4LL;
      v61 = v57;
      v80 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v54, (unsigned __int8 *)dword_1401649DD, v55, v56, 8u, v68);
    }
  }
  return (unsigned int)v45;
}
