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
  __int64 v50; // r8
  __int64 v51; // r9
  int v52; // r10d
  int v53; // r11d
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  char v62; // [rsp+30h] [rbp-D0h] BYREF
  char v63; // [rsp+31h] [rbp-CFh] BYREF
  char v64; // [rsp+32h] [rbp-CEh] BYREF
  unsigned int v65; // [rsp+34h] [rbp-CCh] BYREF
  int *v66; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v67; // [rsp+40h] [rbp-C0h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+48h] [rbp-B8h] BYREF
  POHANDLE *Handle; // [rsp+50h] [rbp-B0h] BYREF
  int *v70; // [rsp+58h] [rbp-A8h] BYREF
  int v71; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v72[2]; // [rsp+70h] [rbp-90h] BYREF
  char *v73; // [rsp+90h] [rbp-70h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  PDEVICE_OBJECT *v75; // [rsp+A0h] [rbp-60h]
  __int64 v76; // [rsp+A8h] [rbp-58h]
  __int64 *v77; // [rsp+B0h] [rbp-50h]
  __int64 v78; // [rsp+B8h] [rbp-48h]
  int **v79; // [rsp+C0h] [rbp-40h]
  __int64 v80; // [rsp+C8h] [rbp-38h]
  int **v81; // [rsp+D0h] [rbp-30h]
  __int64 v82; // [rsp+D8h] [rbp-28h]
  POHANDLE **v83; // [rsp+E0h] [rbp-20h]
  __int64 v84; // [rsp+E8h] [rbp-18h]
  POHANDLE **p_Handle; // [rsp+F0h] [rbp-10h]
  __int64 v86; // [rsp+F8h] [rbp-8h]
  int **v87; // [rsp+100h] [rbp+0h]
  __int64 v88; // [rsp+108h] [rbp+8h]
  unsigned int *v89; // [rsp+110h] [rbp+10h]
  __int64 v90; // [rsp+118h] [rbp+18h]
  int **v91; // [rsp+120h] [rbp+20h]
  __int64 v92; // [rsp+128h] [rbp+28h]
  __int64 *v93; // [rsp+130h] [rbp+30h]
  __int64 v94; // [rsp+138h] [rbp+38h]
  PDEVICE_OBJECT *p_Pdo; // [rsp+140h] [rbp+40h]
  __int64 v96; // [rsp+148h] [rbp+48h]

  v66 = a3;
  IsDisableDfx = 0;
  Handle = a4;
  v5 = 0LL;
  v70 = a2;
  v6 = 0LL;
  Pdo = a1;
  v7 = a2;
  v8 = 1;
  v65 = 0;
  if ( RuntimePowerDisabled )
  {
    return 0LL;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension == 1314278989 )
  {
    v6 = (char *)a1->DeviceExtension;
    v11 = DeviceExtension[2];
    v67 = DeviceExtension[1];
LABEL_8:
    IsDisableDfx = NvmeControllerIsDisableDfx(v11);
    goto LABEL_9;
  }
  if ( *(_DWORD *)DeviceExtension != 1314275652 )
  {
    return 3221225485LL;
  }
  v5 = (unsigned int *)a1->DeviceExtension;
  v67 = DeviceExtension[4];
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
      v65 = v20;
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
  *((_QWORD *)Pool + 11) = v66;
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
      v66 = v31;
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
        v39 = v66;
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
        v7 = v70;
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
      RaidNotifyPoAboutDFxOptOut(v67, v7[3] & 0x40);
    }
    if ( v6 )
    {
      if ( (unsigned int)dword_140177178 > 5 )
      {
        if ( tlgKeywordOn(v47, 0x400000000000LL) )
        {
          v54 = *((_QWORD *)v6 + 2);
          v55 = *(_QWORD *)(v54 + 128);
          v74 = 16LL;
          v73 = (char *)(v55 + 1048);
          v75 = (PDEVICE_OBJECT *)(v6 + 160);
          v76 = 16LL;
          v56 = *(unsigned int *)(*(_QWORD *)(v54 + 128) + 56LL);
          v77 = (__int64 *)&v71;
          v62 = v6[100];
          v79 = (int **)&v62;
          v63 = v6[101];
          v81 = (int **)&v63;
          v64 = v6[102];
          v83 = (POHANDLE **)&v64;
          p_Handle = &Handle;
          LODWORD(v70) = v7[2];
          v87 = &v70;
          v89 = &v65;
          LODWORD(v66) = v7[3];
          v91 = &v66;
          v93 = &v67;
          p_Pdo = &Pdo;
          v71 = v56;
          v78 = 4LL;
          v80 = 1LL;
          v82 = 1LL;
          v84 = 1LL;
          LODWORD(Handle) = v51;
          v86 = 4LL;
          v88 = 4LL;
          v90 = 4LL;
          v92 = 4LL;
          LODWORD(v67) = v53;
          v94 = 4LL;
          LODWORD(Pdo) = v52;
          v96 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(v56, byte_1401699A1, v50, v51, 0xEu, v72);
        }
      }
    }
    else if ( v5 )
    {
      v57 = (unsigned int)*v7;
      v58 = 0LL;
      if ( (unsigned int)v57 >= 2 )
      {
        v58 = (unsigned int)v7[4];
      }
      if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v57, 0x400000000000LL, v49, v58) )
      {
        v74 = 16LL;
        v73 = (char *)(v5 + 262);
        LODWORD(Pdo) = v59;
        v75 = &Pdo;
        LODWORD(v67) = v7[2];
        v77 = &v67;
        LODWORD(v66) = v65;
        v79 = &v66;
        LODWORD(v70) = v7[3];
        v81 = &v70;
        v83 = &Handle;
        v76 = 4LL;
        v78 = 4LL;
        v80 = 4LL;
        v82 = 4LL;
        LODWORD(Handle) = v61;
        v84 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v59, (unsigned __int8 *)dword_140169A68, v60, v61, 8u, v72);
      }
    }
  }
  ExFreePoolWithTag(v28, 'OPaR');
  return (unsigned int)v48;
}
