/*
 * XREFs of SmHwAcceleratorMgrAcquireAccelerators
 * Callers:
 *     SmHwAcceleratorMgrPartitionRegister
 * Callees:
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     RtlpQueryRegistryValues
 *     SmAllocEx
 *     SmHwAcceleratorCreate
 *     SmHwAcceleratorMgrReleaseAccelerators
 */

__int64 __fastcall SmHwAcceleratorMgrAcquireAccelerators(__int64 a1)
{
  int v2; // r15d
  _DWORD *v3; // r13
  struct _PRIVILEGE_SET *v4; // rsi
  struct _PRIVILEGE_SET *v5; // r14
  int ResourceInformation; // ebx
  unsigned int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  SIZE_T v12; // rbx
  unsigned int j; // r15d
  ULONG *v14; // r12
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  unsigned int k; // edi
  __int64 v20; // rcx
  ULONG v22; // [rsp+20h] [rbp-E0h]
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int i; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int128 v27; // [rsp+50h] [rbp-B0h]
  __int128 v28; // [rsp+60h] [rbp-A0h]
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  __int128 v30; // [rsp+80h] [rbp-80h]
  _DWORD v31[2]; // [rsp+90h] [rbp-70h] BYREF
  char v32; // [rsp+98h] [rbp-68h]
  char v33; // [rsp+99h] [rbp-67h]
  unsigned int v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A4h] [rbp-5Ch]
  _QWORD v36[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+FCh] [rbp-4h]
  _DWORD *v39; // [rsp+100h] [rbp+0h]
  void *v40; // [rsp+108h] [rbp+8h]
  __int64 v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  struct _PRIVILEGE_SET *v43; // [rsp+120h] [rbp+20h]
  unsigned int v44; // [rsp+128h] [rbp+28h]
  int v45; // [rsp+12Ch] [rbp+2Ch]
  __int64 v46; // [rsp+130h] [rbp+30h]
  _DWORD v47[12]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v48[3]; // [rsp+170h] [rbp+70h] BYREF
  int v49[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v50; // [rsp+1A8h] [rbp+A8h]
  const wchar_t *v51; // [rsp+1B0h] [rbp+B0h]
  __int64 v52; // [rsp+1B8h] [rbp+B8h]
  int v53; // [rsp+1C0h] [rbp+C0h]
  __int64 v54; // [rsp+1C8h] [rbp+C8h]
  int v55; // [rsp+1D0h] [rbp+D0h]
  __int64 v56; // [rsp+1D8h] [rbp+D8h]
  int v57; // [rsp+1E0h] [rbp+E0h]
  const wchar_t *v58; // [rsp+1E8h] [rbp+E8h]
  __int64 v59; // [rsp+1F0h] [rbp+F0h]
  int v60; // [rsp+1F8h] [rbp+F8h]
  __int64 v61; // [rsp+200h] [rbp+100h]
  int v62; // [rsp+208h] [rbp+108h]
  __int64 v63; // [rsp+210h] [rbp+110h]
  int v64; // [rsp+218h] [rbp+118h]
  __int128 v65; // [rsp+220h] [rbp+120h]
  int v66; // [rsp+230h] [rbp+130h]
  __int64 v67; // [rsp+238h] [rbp+138h]
  int v68; // [rsp+240h] [rbp+140h]

  v25 = 0;
  i = 0;
  v29 = 0LL;
  v30 = 0LL;
  memset_0(v36, 0, 0x58uLL);
  v31[1] = 0;
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  memset_0(v31, 0, 0x4CuLL);
  *(_QWORD *)v49 = 0LL;
  v54 = 0LL;
  v53 = 0x4000000;
  v50 = 288;
  v51 = L"MaxAcceleratorsPerNuma";
  v2 = *(_DWORD *)(a1 + 1312);
  v57 = 288;
  v3 = (_DWORD *)(a1 + 1308);
  v60 = 0x4000000;
  v58 = L"DescriptorsPerRequest";
  v52 = a1 + 1308;
  v55 = 0;
  memset(v48, 0, sizeof(v48));
  v56 = 0LL;
  v4 = 0LL;
  v59 = a1 + 1312;
  v5 = 0LL;
  v61 = 0LL;
  v62 = 0;
  v63 = 0LL;
  v64 = 0;
  v65 = 0LL;
  v66 = 0;
  v67 = 0LL;
  v68 = 0;
  v26 = 0LL;
  RtlpQueryRegistryValues(
    0,
    (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Memory Management\\StoreParameters",
    (__int64)v49,
    0LL,
    v22,
    1);
  if ( (unsigned int)(*(_DWORD *)(a1 + 1312) - 1) > 1 )
  {
    *(_DWORD *)(a1 + 1312) = v2;
  }
  if ( !*v3 )
  {
    ResourceInformation = -1073741756;
LABEL_40:
    SmHwAcceleratorMgrReleaseAccelerators(a1);
    goto LABEL_41;
  }
  *(_QWORD *)&v29 = 2097153LL;
  *((_QWORD *)&v29 + 1) = SM_ACCELERATOR_COMPRESSION;
  *((_QWORD *)&v30 + 1) = PnpDriverObject;
  *(_QWORD *)&v30 = 0LL;
  ResourceInformation = AccelInitializeOffloadWorkspace((__int64)&v29, a1 + 1320);
  if ( ResourceInformation < 0 )
  {
    goto LABEL_40;
  }
  v7 = 0;
  for ( i = 0; ; v7 = i )
  {
    if ( v7 )
    {
      v4 = (struct _PRIVILEGE_SET *)SmAllocEx(v7, 'LIms', -1);
      if ( !v4 )
      {
        goto LABEL_14;
      }
    }
    v8 = AccelEnumAccelerators((__int64)&GUID_ACCELERATOR_TYPE_COMPRESSION, (__int64)v4, (__int64)&i, (__int64)&v25);
    ResourceInformation = v8;
    if ( v8 >= 0 )
    {
      break;
    }
    if ( v8 != -1073741789 )
    {
      goto LABEL_40;
    }
    if ( v4 )
    {
      CmSiFreeMemory(v4);
      v4 = 0LL;
    }
  }
  v9 = v25;
  if ( !v25 )
  {
    ResourceInformation = -1073741275;
    goto LABEL_40;
  }
  v10 = 0LL;
  do
  {
    v11 = 3 * v10++;
    *(_OWORD *)&v47[2 * v11] = 0LL;
    *(_QWORD *)&v47[2 * v11 + 4] = 0LL;
    v47[2 * v11] = 1572865;
  }
  while ( v10 != 2 );
  v47[1] = 1;
  v12 = 16 * v9;
  v47[7] = 3;
  if ( (unsigned __int64)(16 * v9) > 0xFFFFFFFF )
  {
    ResourceInformation = -1073741675;
    goto LABEL_40;
  }
  v5 = (struct _PRIVILEGE_SET *)SmAllocEx(v12, 'hRms', -1);
  if ( !v5 )
  {
LABEL_14:
    ResourceInformation = -1073741670;
    goto LABEL_40;
  }
  v36[1] = *(_QWORD *)(a1 + 1320);
  v36[2] = &GUID_ACCELERATOR_TYPE_COMPRESSION;
  v40 = &SmHwAcceleratorMgrAccelCallback;
  v37 = v25;
  v39 = v47;
  v44 = i;
  v36[0] = 5767169LL;
  v42 = 65537LL;
  v41 = a1;
  v45 = 0;
  v46 = 0LL;
  v38 = 2;
  v43 = v4;
  v27 = 0x200001uLL;
  *((_QWORD *)&v28 + 1) = (unsigned int)v12;
  *(_QWORD *)&v28 = v5;
  KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v48);
  ResourceInformation = AccelAcquireResourcesSync((__int64)v36);
  KiUnstackDetachProcess((__int64)v48, 0);
  if ( ResourceInformation < 0 )
  {
    goto LABEL_40;
  }
  for ( j = 0; j < DWORD2(v27); j += 2 )
  {
    v23 = 0x100001uLL;
    v14 = &v5->PrivilegeCount + 2 * j;
    *((_QWORD *)&v23 + 1) = *(_QWORD *)v14;
    memset_0(v31, 0, 0x50uLL);
    v31[0] = 5242881;
    ResourceInformation = AccelQueryResourceInformation((__int64)&v23, (__int64)v31);
    if ( ResourceInformation < 0 )
    {
      goto LABEL_40;
    }
    if ( v35 == 2 )
    {
      v23 = 0x200100001uLL;
      *((_QWORD *)&v23 + 1) = *(_QWORD *)v14;
      memset_0(v31, 0, 0x50uLL);
      v31[0] = 5242881;
      ResourceInformation = AccelQueryResourceInformation((__int64)&v23, (__int64)v31);
      if ( ResourceInformation < 0 )
      {
        goto LABEL_40;
      }
      if ( (v33 & 1) != 0 )
      {
        v23 = 0x500100001uLL;
        *((_QWORD *)&v23 + 1) = *(_QWORD *)v14;
        memset_0(v31, 0, 0x50uLL);
        v31[0] = 5242881;
        ResourceInformation = AccelQueryResourceInformation((__int64)&v23, (__int64)v31);
        if ( ResourceInformation < 0 )
        {
          goto LABEL_40;
        }
        if ( (v32 & 1) != 0 )
        {
          v23 = 0x100100001uLL;
          *((_QWORD *)&v23 + 1) = *(_QWORD *)v14;
          memset_0(v31, 0, 0x50uLL);
          v31[0] = 5242881;
          ResourceInformation = AccelQueryResourceInformation((__int64)&v23, (__int64)v31);
          if ( ResourceInformation < 0 )
          {
            goto LABEL_40;
          }
          if ( v34 < (unsigned __int16)KeNumberNodes && *(_DWORD *)(a1 + 4LL * v34 + 1048) < *v3 )
          {
            ResourceInformation = SmHwAcceleratorCreate(a1, (__int64 *)v5 + j, v34);
            if ( ResourceInformation < 0 )
            {
              goto LABEL_40;
            }
            v15 = v26;
            *(_OWORD *)v14 = 0LL;
            v16 = 16LL * *(unsigned int *)(v15 + 44);
            v17 = v16 + a1 + 24;
            v18 = *(_QWORD **)(a1 + v16 + 32);
            if ( *v18 != v17 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v15 = v17;
            *(_QWORD *)(v15 + 8) = v18;
            *v18 = v15;
            *(_QWORD *)(a1 + v16 + 32) = v15;
            ++*(_DWORD *)(a1 + 4LL * *(unsigned int *)(v15 + 44) + 1048);
            ++*(_DWORD *)(a1 + 1304);
            v26 = 0LL;
          }
        }
      }
    }
  }
  ResourceInformation = 0;
LABEL_41:
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
  if ( v5 )
  {
    for ( k = 0; k < DWORD2(v27); ++k )
    {
      v20 = *((_QWORD *)&v5->PrivilegeCount + k);
      if ( v20 )
      {
        AccelCloseResource(v20);
      }
    }
    CmSiFreeMemory(v5);
  }
  return (unsigned int)ResourceInformation;
}
