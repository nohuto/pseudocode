/*
 * XREFs of NvmeRegisterForRuntimePowerManagement
 * Callers:
 *     NvmeAdapterInitializePoFx
 *     NvmeNamespaceRegisterForIdleDetection
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NvmeControllerIsDisableDfx
 *     RaidAllocatePool
 *     RaidCheckAndReportDeviceD0OnlyToPoFx
 *     RaidGetStorPoFxComponent
 *     RaidGetStorPoFxFState
 *     RaidNotifyPoAboutDFxOptOut
 */

__int64 __fastcall NvmeRegisterForRuntimePowerManagement(_DEVICE_OBJECT *a1, int *a2, int *a3, POHANDLE *a4)
{
  bool IsDisableDfx; // r12
  unsigned int *v5; // r14
  char *v6; // r13
  int *v7; // rdi
  char v8; // r15
  _QWORD *DeviceExtension; // rdx
  __int64 v11; // rcx
  unsigned int v12; // esi
  unsigned int v13; // r10d
  unsigned int i; // r9d
  int *StorPoFxComponent; // rax
  unsigned int v16; // r8d
  int v17; // r10d
  int *v18; // rbx
  unsigned int v19; // r11d
  unsigned int v20; // ecx
  unsigned int v21; // edx
  char *StorPoFxFState; // rax
  int v23; // edx
  unsigned int v24; // r9d
  unsigned int v25; // r11d
  unsigned int v26; // ecx
  _DWORD *Pool; // rax
  _DWORD *v28; // rbx
  int v29; // ecx
  unsigned int v30; // r9d
  int *v31; // rax
  int v32; // r9d
  __int64 v33; // r11
  __int64 v34; // r10
  unsigned int v35; // edx
  __int128 v36; // xmm0
  char v37; // cl
  __int64 v38; // rsi
  int *v39; // rdi
  char *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r10
  __int64 v43; // r11
  _QWORD *v44; // rax
  KSPIN_LOCK *v45; // rcx
  _QWORD *v46; // rax
  __int64 v47; // rcx
  NTSTATUS v48; // esi
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // r10d
  int v52; // r11d
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  char v59; // [rsp+30h] [rbp-D0h] BYREF
  char v60; // [rsp+31h] [rbp-CFh] BYREF
  char v61; // [rsp+32h] [rbp-CEh] BYREF
  unsigned int v62; // [rsp+34h] [rbp-CCh] BYREF
  int *v63; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v64; // [rsp+40h] [rbp-C0h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+48h] [rbp-B8h] BYREF
  POHANDLE *Handle; // [rsp+50h] [rbp-B0h] BYREF
  int *v67; // [rsp+58h] [rbp-A8h] BYREF
  int v68; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v69[2]; // [rsp+70h] [rbp-90h] BYREF
  char *v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+98h] [rbp-68h]
  PDEVICE_OBJECT *v72; // [rsp+A0h] [rbp-60h]
  __int64 v73; // [rsp+A8h] [rbp-58h]
  __int64 *v74; // [rsp+B0h] [rbp-50h]
  __int64 v75; // [rsp+B8h] [rbp-48h]
  int **v76; // [rsp+C0h] [rbp-40h]
  __int64 v77; // [rsp+C8h] [rbp-38h]
  int **v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  POHANDLE **v80; // [rsp+E0h] [rbp-20h]
  __int64 v81; // [rsp+E8h] [rbp-18h]
  POHANDLE **p_Handle; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+F8h] [rbp-8h]
  int **v84; // [rsp+100h] [rbp+0h]
  __int64 v85; // [rsp+108h] [rbp+8h]
  unsigned int *v86; // [rsp+110h] [rbp+10h]
  __int64 v87; // [rsp+118h] [rbp+18h]
  int **v88; // [rsp+120h] [rbp+20h]
  __int64 v89; // [rsp+128h] [rbp+28h]
  __int64 *v90; // [rsp+130h] [rbp+30h]
  __int64 v91; // [rsp+138h] [rbp+38h]
  PDEVICE_OBJECT *p_Pdo; // [rsp+140h] [rbp+40h]
  __int64 v93; // [rsp+148h] [rbp+48h]

  v63 = a3;
  IsDisableDfx = 0;
  Handle = a4;
  v5 = 0LL;
  v67 = a2;
  v6 = 0LL;
  Pdo = a1;
  v7 = a2;
  v8 = 1;
  v62 = 0;
  if ( RuntimePowerDisabled )
  {
    return 0LL;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension == 1314278989 )
  {
    v6 = (char *)a1->DeviceExtension;
    v11 = DeviceExtension[2];
    v64 = DeviceExtension[1];
LABEL_8:
    IsDisableDfx = NvmeControllerIsDisableDfx(v11);
    goto LABEL_9;
  }
  if ( *(_DWORD *)DeviceExtension != 1314275652 )
  {
    return 3221225485LL;
  }
  v5 = (unsigned int *)a1->DeviceExtension;
  v64 = DeviceExtension[4];
  if ( (*(_DWORD *)(DeviceExtension[50] + 184LL) & 0x40000000) != 0 )
  {
    v11 = DeviceExtension[144];
    goto LABEL_8;
  }
LABEL_9:
  v12 = v7[2];
  v13 = 0;
  for ( i = 104; v13 < v12; v13 = v17 + 1 )
  {
    StorPoFxComponent = RaidGetStorPoFxComponent(v7, v13);
    v18 = StorPoFxComponent;
    if ( StorPoFxComponent )
    {
      v19 = StorPoFxComponent[2];
      i += 56;
      v20 = v19;
      if ( v19 <= v16 )
      {
        v20 = v16;
      }
      v21 = 0;
      v62 = v20;
      if ( v19 )
      {
        do
        {
          StorPoFxFState = RaidGetStorPoFxFState(v18, v21);
          v26 = v24 + 24;
          if ( !StorPoFxFState )
          {
            v26 = v24;
          }
          v21 = v23 + 1;
          i = v26;
        }
        while ( v21 < v25 );
      }
    }
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, i, 0x4F506152u, Pdo);
  v28 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  *Pool = 3;
  Pool[24] = v12;
  *((_QWORD *)Pool + 11) = v63;
  if ( v5 )
  {
    RaidCheckAndReportDeviceD0OnlyToPoFx(v5, (__int64)v7, (__int64)Pool);
  }
  v29 = v28[24];
  v30 = 0;
  *((_QWORD *)v28 + 1) |= 0x20uLL;
  if ( v29 )
  {
    do
    {
      v31 = RaidGetStorPoFxComponent(v7, v30);
      *(_QWORD *)((char *)v28 + v33 + 136) = v34;
      v63 = v31;
      v35 = v31[2];
      *(_DWORD *)((char *)v28 + v33 + 132) = v35;
      *(_DWORD *)((char *)v28 + v33 + 128) = v31[3];
      v36 = *((_OWORD *)v31 + 1);
      *(_QWORD *)((char *)v28 + v33 + 120) = 1LL;
      *(_OWORD *)((char *)v28 + v33 + 104) = v36;
      if ( (v7[3] & 0x100) != 0 )
      {
        *(_QWORD *)((char *)v28 + v33 + 120) = 3LL;
      }
      v37 = 0;
      if ( v35 <= 1 )
      {
        v37 = v8;
      }
      v38 = 0LL;
      v8 = v37;
      if ( v35 )
      {
        v39 = v63;
        do
        {
          v40 = RaidGetStorPoFxFState(v39, v38);
          v41 = 3 * v38;
          v38 = (unsigned int)(v38 + 1);
          *(_DWORD *)(v42 + 8 * v41 + 16) = *((_DWORD *)v40 + 6);
          *(_QWORD *)(v42 + 8 * v41 + 8) = *((_QWORD *)v40 + 2);
          *(_QWORD *)(v42 + 8 * v41) = *((_QWORD *)v40 + 1);
        }
        while ( (unsigned int)v38 < *(_DWORD *)((char *)v28 + v43 + 132) );
        v7 = v67;
      }
      v30 = v32 + 1;
    }
    while ( v30 < v28[24] );
  }
  if ( v6 )
  {
    if ( !v8 )
    {
      *((_QWORD *)v28 + 4) = &NvmeNamespaceIdleState;
    }
    *((_QWORD *)v28 + 2) = NvmeNamespaceActiveConditionStep1;
    *((_QWORD *)v28 + 3) = &NvmeNamespaceIdleCondition;
    *((_QWORD *)v28 + 6) = NvmeNamespacePowerNotRequiredStep1;
    *((_QWORD *)v28 + 5) = NvmeNamespacePowerRequiredStep1;
    *((_QWORD *)v28 + 7) = NvmeAdapterPowerControl;
    if ( IsDisableDfx || (v7[3] & 3) != 0 )
    {
      goto LABEL_44;
    }
    *((_QWORD *)v28 + 8) = NvmeNamespaceDirectedPowerUp;
    *((_QWORD *)v28 + 9) = NvmeNamespaceDirectedPowerDown;
    v44 = (_QWORD *)(*((_QWORD *)v6 + 16) + 104LL);
    v44[1] = v44;
    *v44 = v44;
    v45 = (KSPIN_LOCK *)(*((_QWORD *)v6 + 16) + 128LL);
  }
  else
  {
    if ( !v8 )
    {
      *((_QWORD *)v28 + 4) = &NvmeAdapterIdleState;
    }
    *((_QWORD *)v28 + 2) = NvmeAdapterActiveCondition;
    *((_QWORD *)v28 + 3) = &NvmeAdapterIdleCondition;
    *((_QWORD *)v28 + 6) = NvmeAdapterPowerNotRequiredStep1;
    *((_QWORD *)v28 + 5) = NvmeAdapterPowerRequiredStep1;
    *((_QWORD *)v28 + 7) = NvmeAdapterPowerControl;
    if ( IsDisableDfx || (v7[3] & 3) != 0 )
    {
      goto LABEL_44;
    }
    *((_QWORD *)v28 + 8) = NvmeAdapterDirectedPowerUp;
    *((_QWORD *)v28 + 9) = NvmeAdapterDirectedPowerDown;
    v46 = (_QWORD *)(*((_QWORD *)v5 + 20) + 144LL);
    v46[1] = v46;
    *v46 = v46;
    v45 = (KSPIN_LOCK *)(*((_QWORD *)v5 + 20) + 168LL);
  }
  KeInitializeSpinLock(v45);
LABEL_44:
  v48 = PoFxRegisterDevice(Pdo, (PPO_FX_DEVICE)v28, Handle);
  if ( v48 >= 0 )
  {
    if ( IsDisableDfx )
    {
      RaidNotifyPoAboutDFxOptOut(v64, v7[3] & 0x40);
    }
    if ( v6 )
    {
      if ( (unsigned int)dword_140177178 > 5 )
      {
        if ( tlgKeywordOn(v47, 0x400000000000LL) )
        {
          v53 = *((_QWORD *)v6 + 2);
          v54 = *(_QWORD *)(v53 + 128);
          v71 = 16LL;
          v70 = (char *)(v54 + 1048);
          v72 = (PDEVICE_OBJECT *)(v6 + 160);
          v73 = 16LL;
          v55 = *(unsigned int *)(*(_QWORD *)(v53 + 128) + 56LL);
          v74 = (__int64 *)&v68;
          v59 = v6[100];
          v76 = (int **)&v59;
          v60 = v6[101];
          v78 = (int **)&v60;
          v61 = v6[102];
          v80 = (POHANDLE **)&v61;
          p_Handle = &Handle;
          LODWORD(v67) = v7[2];
          v84 = &v67;
          v86 = &v62;
          LODWORD(v63) = v7[3];
          v88 = &v63;
          v90 = &v64;
          p_Pdo = &Pdo;
          v68 = v55;
          v75 = 4LL;
          v77 = 1LL;
          v79 = 1LL;
          v81 = 1LL;
          LODWORD(Handle) = v50;
          v83 = 4LL;
          v85 = 4LL;
          v87 = 4LL;
          v89 = 4LL;
          LODWORD(v64) = v52;
          v91 = 4LL;
          LODWORD(Pdo) = v51;
          v93 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(v55, byte_1401699A1, v49, v50, 0xEu, v69);
        }
      }
    }
    else if ( v5 && (unsigned int)dword_140177178 > 5 && tlgKeywordOn((unsigned int)*v7, 0x400000000000LL) )
    {
      v71 = 16LL;
      v70 = (char *)(v5 + 262);
      LODWORD(Pdo) = v56;
      v72 = &Pdo;
      LODWORD(v64) = v7[2];
      v74 = &v64;
      LODWORD(v63) = v62;
      v76 = &v63;
      LODWORD(v67) = v7[3];
      v78 = &v67;
      v80 = &Handle;
      v73 = 4LL;
      v75 = 4LL;
      v77 = 4LL;
      v79 = 4LL;
      LODWORD(Handle) = v58;
      v81 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v56, (unsigned __int8 *)dword_140169A68, v57, v58, 8u, v69);
    }
  }
  ExFreePoolWithTag(v28, 'OPaR');
  return (unsigned int)v48;
}
