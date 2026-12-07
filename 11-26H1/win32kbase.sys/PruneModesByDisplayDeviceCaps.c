/*
 * XREFs of PruneModesByDisplayDeviceCaps
 * Callers:
 *     DrvBuildDevmodeList
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetMonitorCapability
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     PruneMode
 */

__int64 __fastcall PruneModesByDisplayDeviceCaps(struct tagGRAPHICS_DEVICE *a1, unsigned int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v5; // edi
  struct tagGRAPHICS_DEVICE *v6; // rsi
  unsigned int v7; // r12d
  unsigned __int64 v8; // rax
  char *v9; // r14
  unsigned int v10; // r15d
  int v11; // r9d
  __int64 v12; // r13
  unsigned __int64 v13; // r10
  unsigned int v14; // edi
  unsigned int v15; // esi
  int v16; // ecx
  __int64 DxgkWin32kInterface; // rax
  int MonitorCapability; // eax
  PVOID v19; // rcx
  bool v20; // cf
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // r12d
  _DEVICE_OBJECT *v26; // rdx
  __int64 v27; // r12
  struct tagGRAPHICS_DEVICE *v28; // r10
  bool v29; // zf
  BOOL v30; // r11d
  int v31; // r9d
  int v32; // edx
  unsigned int v33; // ecx
  int v34; // edx
  int v35; // r9d
  int v36; // eax
  unsigned int v38; // r14d
  __int64 v39; // r8
  char v40; // [rsp+30h] [rbp-89h]
  int v41; // [rsp+34h] [rbp-85h]
  unsigned int v42; // [rsp+34h] [rbp-85h]
  __int64 v43; // [rsp+38h] [rbp-81h]
  _DEVICE_OBJECT *v44; // [rsp+38h] [rbp-81h]
  unsigned int v46; // [rsp+40h] [rbp-79h]
  _DEVICE_OBJECT *v47; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v48; // [rsp+50h] [rbp-69h]
  unsigned int v49; // [rsp+54h] [rbp-65h]
  unsigned int v50; // [rsp+58h] [rbp-61h]
  PVOID Object; // [rsp+60h] [rbp-59h] BYREF
  __int128 v52; // [rsp+68h] [rbp-51h] BYREF
  __int64 v53; // [rsp+78h] [rbp-41h]
  unsigned int v54; // [rsp+80h] [rbp-39h] BYREF
  int v55; // [rsp+84h] [rbp-35h]
  unsigned int v56; // [rsp+88h] [rbp-31h]
  int v57; // [rsp+8Ch] [rbp-2Dh]
  unsigned int v58; // [rsp+90h] [rbp-29h]
  int v59; // [rsp+94h] [rbp-25h]
  char v60[8]; // [rsp+98h] [rbp-21h] BYREF
  unsigned int v61; // [rsp+A0h] [rbp-19h]
  PVOID P; // [rsp+A8h] [rbp-11h]
  struct tagGRAPHICS_DEVICE *v63; // [rsp+B0h] [rbp-9h]
  __int64 v64; // [rsp+B8h] [rbp-1h]
  __int128 v65; // [rsp+C0h] [rbp+7h] BYREF
  int v66; // [rsp+D0h] [rbp+17h]

  v3 = *((_DWORD *)a1 + 40);
  v64 = a3;
  v5 = a2;
  v6 = a1;
  v63 = a1;
  if ( (v3 & 0x800000) != 0 )
  {
    v40 = 1;
    v7 = 0;
  }
  else
  {
    v40 = 0;
    v7 = 56;
  }
  v54 = v7;
  LODWORD(Object) = -1;
  v55 = -1;
  LODWORD(v47) = 0;
  v56 = 0;
  v48 = -1;
  v57 = -1;
  v49 = 0;
  v58 = 0;
  v50 = -1;
  v59 = -1;
  v61 = 0;
  P = 0LL;
  *((_DWORD *)a1 + 40) = v3 & 0xF7FFFFFF;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v60, a1);
  if ( !v61 )
  {
    if ( !_bittest((const signed __int32 *)v6 + 40, 0x17u) )
    {
      goto LABEL_59;
    }
    v38 = 0;
    while ( v5 )
    {
      v39 = *(_QWORD *)(a3 + 16LL * --v5 + 8);
      if ( *(unsigned __int16 *)(v39 + 68) + *(unsigned __int16 *)(v39 + 70) != 244 || (*(_DWORD *)(v39 + 240) & 1) != 0 )
      {
        ++v38;
      }
      else
      {
        *(_DWORD *)(a3 + 16LL * v5) = 1;
        *((_DWORD *)v6 + 40) |= 0x8000000u;
      }
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v38;
  }
  v8 = PALLOCMEM(868 * v61, 0x76656447u);
  v9 = (char *)v8;
  if ( !v8 )
  {
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v60);
    return v5;
  }
  v10 = v61;
  v11 = 0;
  v12 = 0LL;
  v41 = 0;
  v13 = v8 + 4LL * v61;
  v43 = v13;
  if ( !v61 )
  {
    goto LABEL_57;
  }
  v14 = (unsigned int)Object;
  v15 = (unsigned int)v47;
  do
  {
    v66 = 0;
    v65 = 0LL;
    LODWORD(v65) = 0;
    v16 = (*((_BYTE *)P + 20 * v12) & 1) != 0;
    LODWORD(v65) = v16;
    if ( (*((_DWORD *)P + 5 * v12) & 2) == 0 )
    {
      v16 |= 2u;
      LODWORD(v65) = v16;
    }
    if ( *((int *)P + 5 * v12) >= 0 )
    {
      v16 |= 0x80000000;
      LODWORD(v65) = v16;
    }
    if ( (*((_DWORD *)P + 5 * v12) & 0x40000000) == 0 )
    {
      v16 |= 0x40000000u;
      LODWORD(v65) = v16;
    }
    DWORD1(v65) = *((_DWORD *)P + 5 * v12 + 1);
    *((_QWORD *)&v65 + 1) = *(_QWORD *)((char *)P + 20 * v12 + 8);
    LOBYTE(v66) = *((_BYTE *)P + 20 * v12 + 16);
    *(_DWORD *)&v9[4 * v12] = 0;
    if ( (v16 & 3) != 3 )
    {
      goto LABEL_28;
    }
    v47 = 0LL;
    v53 = 0LL;
    Object = 0LL;
    v52 = 0LL;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, _DEVICE_OBJECT **))(DxgkWin32kInterface + 456))(
           (char *)&v65 + 8,
           DWORD1(v65),
           &Object,
           &v47) >= 0 )
    {
      MonitorCapability = GetMonitorCapability(v47, v43, (int *)&v52, v40);
      v19 = Object;
      if ( v7 <= (unsigned int)v52 )
      {
        v7 = v52;
      }
      v20 = v14 < DWORD1(v52);
      *(_DWORD *)&v9[4 * v12] = MonitorCapability;
      if ( !v20 )
      {
        v14 = DWORD1(v52);
      }
      v21 = v48;
      if ( v15 <= DWORD2(v52) )
      {
        v15 = DWORD2(v52);
      }
      v54 = v7;
      if ( v48 >= HIDWORD(v52) )
      {
        v21 = HIDWORD(v52);
      }
      v48 = v21;
      v57 = v21;
      v22 = v49;
      v55 = v14;
      if ( v49 <= (unsigned int)v53 )
      {
        v22 = v53;
      }
      v49 = v22;
      v58 = v22;
      v23 = v50;
      v56 = v15;
      if ( v50 >= HIDWORD(v53) )
      {
        v23 = HIDWORD(v53);
      }
      v50 = v23;
      v59 = v23;
      ObfDereferenceObject(v19);
      v11 = v41;
      v13 = v43;
LABEL_28:
      v24 = *(unsigned int *)&v9[4 * v12];
      v11 += v24;
      v41 = v11;
      v13 += 24 * v24;
      v43 = v13;
      goto LABEL_29;
    }
    v11 = v41;
    v13 = v43;
LABEL_29:
    v10 = v61;
    v12 = (unsigned int)(v12 + 1);
  }
  while ( (unsigned int)v12 < v61 );
  v5 = a2;
  v6 = v63;
  if ( v11 )
  {
    goto LABEL_31;
  }
LABEL_57:
  if ( (*((_DWORD *)v6 + 40) & 0x800000) != 0 )
  {
LABEL_31:
    v25 = 0;
    v42 = 0;
    if ( v5 )
    {
      v26 = (_DEVICE_OBJECT *)&v9[4 * v10];
      v47 = v26;
      do
      {
        v44 = v26;
        v27 = 0LL;
        v28 = *(struct tagGRAPHICS_DEVICE **)(v64 + 16LL * (v5 - 1) + 8);
        v63 = v28;
        while ( 1 )
        {
          v29 = (_DWORD)v27 == v10;
          if ( (unsigned int)v27 >= v10 )
          {
            break;
          }
          v30 = 0;
          v31 = *((_DWORD *)P + 5 * v27);
          v32 = v31 & 1 | 2;
          if ( (v31 & 2) != 0 )
          {
            v32 = *((_DWORD *)P + 5 * v27) & 1;
          }
          v33 = v32 | 0x80000000;
          if ( v31 < 0 )
          {
            v33 = v32;
          }
          v34 = *(_DWORD *)&v9[4 * v27];
          v35 = v31 & 0x40000000;
          v46 = v34;
          if ( v34 )
          {
            v36 = v33 | 0x40000000;
            if ( v35 )
            {
              v36 = v33;
            }
            v30 = PruneMode(v28, v44, v34, &v54, v36);
            v28 = v63;
            v44 = (_DEVICE_OBJECT *)((char *)v44 + 24 * v46);
          }
          if ( (*((_DWORD *)v6 + 40) & 0x800000) != 0
            && *((unsigned __int16 *)v28 + 34) + *((unsigned __int16 *)v28 + 35) == 244 )
          {
            if ( (*((_DWORD *)v28 + 60) & 1) == 0 )
            {
              goto LABEL_48;
            }
          }
          else if ( v30 )
          {
LABEL_48:
            *(_DWORD *)(v64 + 16LL * (v5 - 1)) = 1;
            *((_DWORD *)v6 + 40) |= 0x8000000u;
            v29 = (_DWORD)v27 == v10;
            break;
          }
          v27 = (unsigned int)(v27 + 1);
        }
        if ( v29 )
        {
          ++v42;
        }
        v26 = v47;
        --v5;
      }
      while ( v5 );
      v25 = v42;
    }
    GreDeleteFastMutex(v9);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v25;
  }
  else
  {
    GreDeleteFastMutex(v9);
LABEL_59:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return v5;
  }
}
