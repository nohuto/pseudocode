/*
 * XREFs of NtfsBypassIoEnableAndQuery @ 0x14024BC80
 * Callers:
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledDeviceUsageNoInline @ 0x1400439F8 (Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FsLibSetBypassFailure @ 0x1400BCA64 (FsLibSetBypassFailure.c)
 *     NtfsSendBypassIoctl @ 0x1400C48F4 (NtfsSendBypassIoctl.c)
 */

__int64 __fastcall NtfsBypassIoEnableAndQuery(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v4; // rbx
  signed int v5; // esi
  int *v6; // r14
  signed int *v7; // rdi
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r13
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r15
  int v15; // ecx
  unsigned __int16 v16; // ax
  int v18; // ecx
  const wchar_t *v19; // r9
  int v20; // edx
  __int16 v21; // cx
  char v22; // cl
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rbx
  signed int v26; // ecx
  char v27; // al
  int v28; // eax
  int v29; // eax
  char v30; // [rsp+31h] [rbp-1E7h]
  int v32; // [rsp+40h] [rbp-1D8h]
  int v33; // [rsp+48h] [rbp-1D0h]
  volatile signed __int32 *v34; // [rsp+50h] [rbp-1C8h]
  __int64 v36; // [rsp+60h] [rbp-1B8h]
  _DWORD v37[88]; // [rsp+88h] [rbp-190h] BYREF

  v4 = a2[23];
  v5 = 0;
  v6 = (int *)a2[3];
  v7 = v6 + 6;
  memset(v37, 0, sizeof(v37));
  v30 = 0;
  v32 = v6[1];
  memset(v6, 0, *(unsigned int *)(v4 + 8));
  v8 = 1;
  v9 = 1;
  if ( !a3 )
    v9 = 3;
  v33 = v9;
  *v6 = v9;
  v10 = *(_QWORD *)(v4 + 48);
  v36 = v10;
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 && (*(_BYTE *)(v11 + 7) & 0xF0u) >= 0x40 )
    v34 = (volatile signed __int32 *)(v11 + 104);
  else
    v34 = 0LL;
  if ( v11 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v11 + 192);
    if ( v12 )
      v8 = *(unsigned __int8 *)(v12 + 88);
    else
      v8 = 5;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(v13 + 11784);
  if ( (*(_BYTE *)(*(_QWORD *)(v13 + 248) + 4LL) & 0x40) != 0 )
  {
    v15 = v6[1] | 4;
    v6[1] = v15;
    if ( (*(_DWORD *)(v13 + 28) & 1) != 0 || (*(_DWORD *)(v13 + 1356) & 1) != 0 )
    {
      v15 |= 1u;
      v6[1] = v15;
    }
    if ( (*(_BYTE *)(v11 + 6) & 0x20) != 0 )
      v6[1] = v15 | 2;
    if ( !*v7 )
    {
      *v7 = -1073740600;
      v16 = *(_WORD *)(v14 + 112);
      if ( v16 >= 0x40u )
        v16 = 64;
      *((_WORD *)v6 + 14) = v16;
      memmove((char *)v6 + 30, *(const void **)(v14 + 120), v16);
      *((_WORD *)v6 + 14) >>= 1;
      *((_WORD *)v6 + 47) = 158;
      *((_OWORD *)v6 + 6) = *(_OWORD *)L"The given filter recently attached to this volume and does not support BypassIO";
      *((_OWORD *)v6 + 7) = *(_OWORD *)L"n filter recently attached to this volume and does not support BypassIO";
      *((_OWORD *)v6 + 8) = *(_OWORD *)L" recently attached to this volume and does not support BypassIO";
      *((_OWORD *)v6 + 9) = *(_OWORD *)L"y attached to this volume and does not support BypassIO";
      *((_OWORD *)v6 + 10) = *(_OWORD *)L"ed to this volume and does not support BypassIO";
      *((_OWORD *)v6 + 11) = *(_OWORD *)L"is volume and does not support BypassIO";
      *((_OWORD *)v6 + 12) = *(_OWORD *)L"e and does not support BypassIO";
      *((_OWORD *)v6 + 13) = *(_OWORD *)L"es not support BypassIO";
      *((_OWORD *)v6 + 14) = *(_OWORD *)L"upport BypassIO";
      *((_QWORD *)v6 + 30) = *(_QWORD *)L"ypassIO";
      v6[62] = *(_DWORD *)L"sIO";
      *((_WORD *)v6 + 126) = ReasonFilterAttach_buffer[78];
      *((_WORD *)v6 + 47) = 79;
    }
LABEL_22:
    a2[7] = 352LL;
    return 0LL;
  }
  if ( (*(_DWORD *)(v13 + 1356) & 1) == 0 )
  {
    v18 = v6[1] | 1;
    v6[1] = v18;
    if ( !a3 && (v32 & 1) == 0 )
    {
      if ( (*(_BYTE *)(v11 + 6) & 0x20) != 0 )
        v6[1] = v18 | 2;
      FsLibSetBypassFailure((__int64)(v6 + 6), -1073740600, v14 + 80, v14 + 96);
      goto LABEL_22;
    }
  }
  if ( v8 != 2 && (a3 || (unsigned int)(v8 - 3) > 1) )
  {
    v19 = L"*,";
    if ( v8 != 4 )
      v19 = L"24";
    v20 = -1073740602;
    if ( v8 != 4 )
      v20 = -1073740676;
    goto LABEL_80;
  }
  if ( (*(_DWORD *)(v10 + 80) & 8) == 0 )
  {
    v19 = L"TV";
    v20 = -1073740587;
LABEL_80:
    FsLibSetBypassFailure((__int64)(v6 + 6), v20, (__int64)&NtfsDriverName, (__int64)v19);
    v22 = 0;
    goto LABEL_81;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v11 + 184), v11, 0);
  v30 = 1;
  if ( (*(_DWORD *)(v11 + 512) & 0x10000) != 0 )
  {
    v19 = L"\"$";
    v20 = -1073741202;
    goto LABEL_80;
  }
  v21 = *(_WORD *)(v11 + 460);
  if ( (v21 & 0x4000) != 0 )
  {
    v19 = L"8:";
    v20 = -1073740605;
    goto LABEL_80;
  }
  if ( (_BYTE)v21 )
  {
    v19 = L":<";
    v20 = -1073740677;
    goto LABEL_80;
  }
  if ( v21 < 0 )
  {
    v19 = L"24";
    v20 = -1073740604;
    goto LABEL_80;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) & 4) != 0 )
  {
    v19 = L"24";
    v20 = -1073740603;
    goto LABEL_80;
  }
  if ( (unsigned int)Feature_NTFS_No_SystemFile_For_BypassIO__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) & 0x100) != 0 )
  {
    v19 = L"24";
    v20 = -1073739498;
    goto LABEL_80;
  }
  if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 )
  {
    v19 = L"02";
    v20 = -1073740646;
    goto LABEL_80;
  }
  ExAcquirePushLockExclusiveEx(v14 + 16, 0LL);
  v22 = 1;
  v23 = v36;
  if ( (*(_DWORD *)(v36 + 80) & 0x800000) == 0 )
  {
    v24 = *(_DWORD *)(v14 + 8);
    if ( v24 <= 0 )
    {
      v26 = 0;
      v37[6] = 0;
      v5 = 0;
      if ( a3 || (v27 = v32, (v32 & 1) == 0) )
      {
        if ( (*(_DWORD *)(v13 + 1356) & 1) != 0 )
        {
          v5 = NtfsSendBypassIoctl(a1, v33, v37, 0x160u, (_WORD *)v6 + 12, (__int64)&v37[6]);
          v26 = v37[6];
          v23 = v36;
        }
        v27 = v32;
      }
      if ( v5 < 0 )
      {
        *v7 = v5;
        v5 = 0;
        v22 = 1;
      }
      else if ( a3 )
      {
        ++*(_DWORD *)(v14 + 8);
        *(_DWORD *)(v23 + 80) |= 0x800000u;
        _InterlockedIncrement(v34);
        if ( v37[6] < 0 )
        {
          ExAcquirePushLockExclusiveEx(v14 + 24, 0LL);
          v28 = *(_DWORD *)(v13 + 28);
          if ( (v28 & 1) == 0 )
          {
            *(_DWORD *)(v13 + 28) = v28 | 1;
            ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v14 + 32));
            ExRundownCompleted((PEX_RUNDOWN_REF)(v14 + 32));
          }
          ExReleasePushLockEx(v14 + 24, 0LL);
          v6[1] |= 1u;
        }
        v22 = 1;
      }
      else
      {
        if ( (v27 & 1) != 0 )
        {
          v29 = *(_DWORD *)(v13 + 28);
          v25 = a1;
          if ( (v29 & 1) != 0 )
            v6[1] |= 1u;
          v22 = 1;
          goto LABEL_82;
        }
        *v7 = v26;
        v22 = 1;
      }
      goto LABEL_81;
    }
    if ( a3 )
    {
      *(_DWORD *)(v14 + 8) = v24 + 1;
      *(_DWORD *)(v36 + 80) |= 0x800000u;
      _InterlockedIncrement(v34);
    }
  }
  if ( (*(_DWORD *)(v13 + 28) & 1) != 0 )
  {
    v6[1] |= 1u;
    if ( !a3 )
    {
      v25 = a1;
      if ( (v32 & 1) == 0 )
      {
        NtfsSendBypassIoctl(a1, 3, v37, 0x160u, (_WORD *)v6 + 12, (__int64)&v37[6]);
        *v7 = v37[6];
        v22 = 1;
      }
      goto LABEL_82;
    }
  }
LABEL_81:
  v25 = a1;
LABEL_82:
  if ( (*(_BYTE *)(v11 + 6) & 0x20) != 0 )
    v6[1] |= 2u;
  if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    v6[1] |= 8u;
  if ( v22 )
    ExReleasePushLockEx(v14 + 16, 0LL);
  if ( v30 )
    NtfsReleaseFcbEx(v25, *(_QWORD *)(v11 + 184), 0);
  a2[7] = 352LL;
  if ( NtfsStatusDebugFlags
    && v5
    && v5 != 294
    && (unsigned int)(v5 - 298) > 1
    && (unsigned int)(v5 + 2147483643) > 1
    && v5 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v5, 0x480446u);
  }
  return (unsigned int)v5;
}
