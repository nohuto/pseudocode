/*
 * XREFs of PfSnBeginAppLaunch
 * Callers:
 *     PfProcessCreateNotification
 *     PfSnAppLaunchScenarioControl
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PfCalculateProcessHash
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 *     PfSnAltProfileFindByScenarioId
 *     PfSnBeginScenario
 *     PfSnCheckModernApp
 *     PfSnCheckScenario
 *     PfSnGetAppVersion
 *     PfSnIsHostingApplication
 *     PfSnLogScenarioDecision
 *     PfSnScanCommandLine
 */

__int64 __fastcall PfSnBeginAppLaunch(_DWORD *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // rdi
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  _WORD *v11; // rax
  const void *v12; // rdx
  __int64 v13; // rbx
  int v14; // r15d
  unsigned __int8 IsHostingApplication; // al
  char v16; // bl
  char v17; // si
  int v18; // edx
  unsigned int v19; // r15d
  __int64 v20; // rax
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-98h] BYREF
  wchar_t SubStr[8]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v30; // [rsp+90h] [rbp-70h]
  _BYTE v31[28]; // [rsp+A0h] [rbp-60h] BYREF
  int v32; // [rsp+BCh] [rbp-44h]
  wchar_t Str2[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-30h]
  _BYTE v35[28]; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+FCh] [rbp-4h]
  unsigned int v37; // [rsp+100h] [rbp+0h]
  WCHAR v38[128]; // [rsp+110h] [rbp+10h] BYREF

  v3 = 0LL;
  v26 = 0;
  v25 = 0;
  v23 = 0;
  v24 = 0;
  v22 = 0LL;
  v28 = 0LL;
  memset_0(SubStr, 0, 0x40uLL);
  v7 = PfSnCheckScenario(0, &v26);
  if ( v7 < 0 )
  {
    goto LABEL_26;
  }
  if ( !a2 )
  {
    v8 = PfCalculateProcessHash((__int64)a1, (unsigned __int64)&v22);
    v3 = v22;
    v7 = v8;
    if ( v8 < 0 )
    {
LABEL_26:
      PfSnLogScenarioDecision((__int64)a1, SubStr, 0, 0, 15, 15, v7, -1LL);
      goto LABEL_22;
    }
    a2 = v22;
  }
  *(_QWORD *)&v27 = 256LL;
  memset(v31, 0, sizeof(v31));
  v9 = 0LL;
  LODWORD(v22) = 0;
  *(_OWORD *)SubStr = 0LL;
  v30 = 0LL;
  v10 = *((_QWORD *)a2 + 1);
  v11 = (_WORD *)(v10 + 2 * ((*a2 >> 1) - 1LL));
  if ( (unsigned __int64)v11 < v10 )
  {
    goto LABEL_25;
  }
  do
  {
    if ( *v11 == 92 )
    {
      break;
    }
    v9 = (unsigned int)(v9 + 1);
    --v11;
  }
  while ( (unsigned __int64)v11 >= v10 );
  if ( !(_DWORD)v9 || (v12 = (const void *)(v10 + 2LL * ((*a2 >> 1) - (int)v9))) == 0LL )
  {
LABEL_25:
    v7 = -1073741811;
    goto LABEL_26;
  }
  if ( (unsigned int)v9 >= 0x1D )
  {
    v9 = 29LL;
  }
  v13 = v9;
  memmove(SubStr, v12, 2 * v9);
  v14 = a1[225];
  SubStr[v13] = 0;
  IsHostingApplication = PfSnIsHostingApplication(SubStr);
  v7 = PfSnScanCommandLine(&v23, &v25, IsHostingApplication);
  if ( v7 < 0 )
  {
    goto LABEL_26;
  }
  v7 = PfSnCheckModernApp((int *)&v22, &v24, v38, (ULONG_PTR *)&v27);
  if ( v7 < 0 )
  {
    goto LABEL_26;
  }
  if ( (_DWORD)v22 )
  {
    v16 = 8;
    *((_QWORD *)&v28 + 1) = v38;
    LOWORD(v28) = v27;
    WORD1(v28) = v27;
    v17 = 10;
  }
  else
  {
    v16 = 0;
    v28 = *(_OWORD *)a2;
    v17 = 2;
  }
  v18 = v14 + v23 + v24;
  v19 = v25;
  v32 = v18;
  v27 = v25;
  PfSnGetAppVersion((__int64)a1, (__int64)&v27 + 8);
  v34 = v30;
  v36 = v32;
  *(_OWORD *)Str2 = *(_OWORD *)SubStr;
  *(_OWORD *)v35 = *(_OWORD *)v31;
  *(_OWORD *)&v35[12] = *(_OWORD *)&v31[12];
  v37 = v19;
  PfLockSharedAcquire((struct _KTHREAD *)&unk_140E67728);
  v20 = PfSnAltProfileFindByScenarioId(Str2);
  if ( v20 )
  {
    v32 += *(_DWORD *)(v20 + 124);
    DWORD1(v27) = *(_DWORD *)(v20 + 124);
  }
  else
  {
    v32 += v19;
  }
  PfLockSharedRelease((volatile signed __int64 *)&unk_140E67728);
  v32 += a3;
  if ( (unk_140E67700 & 0x20) != 0 || v26 == 2 )
  {
    v16 = v17;
  }
  v7 = PfSnBeginScenario(a1, SubStr, 0, v16, (const void **)&v28, &v27);
  if ( v7 >= 0 )
  {
    v7 = 0;
  }
LABEL_22:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)v7;
}
