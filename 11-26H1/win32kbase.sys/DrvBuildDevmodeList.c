/*
 * XREFs of DrvBuildDevmodeList
 * Callers:
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     DrvEnumDisplaySettings
 * Callees:
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     _guard_dispatch_icall
 *     DrvGetDisplayDriverNames
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 *     PALLOCNOZ
 *     PruneModesByDisplayDeviceCaps
 */

void __fastcall DrvBuildDevmodeList(struct tagGRAPHICS_DEVICE *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v4; // esi
  int v5; // edi
  __int64 DxgkWin32kInterface; // rax
  char *v8; // rcx
  char *v9; // rcx
  _DWORD *v10; // rdi
  const void **v11; // rsi
  unsigned int *v12; // r14
  unsigned int *DisplayDriverNames; // rax
  char *v14; // rbp
  unsigned int v15; // r14d
  unsigned int DriverModes; // eax
  __int64 v17; // r8
  void *v18; // r13
  size_t v19; // r12
  char *v20; // r15
  int v21; // ebp
  unsigned int v22; // edx
  unsigned __int64 v23; // rax
  char *v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // ebp
  char *v27; // rdx
  int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rcx
  unsigned int v31; // edx
  unsigned int v32; // edi
  unsigned int v33; // r8d
  unsigned int v34; // esi
  __int64 v35; // r9
  unsigned int v36; // r10d
  __int64 v37; // r11
  __int64 v38; // rdx
  __int64 v39; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+78h] [rbp+20h] BYREF

  v3 = *((_DWORD *)a1 + 40);
  Src = 0LL;
  v4 = a3;
  v5 = a2;
  if ( (v3 & 0x4000000) != 0 )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 70072) )
    {
      goto LABEL_12;
    }
    v3 = *((_DWORD *)a1 + 40);
  }
  if ( (v3 & 0x800000) == 0 || !*((_DWORD *)a1 + 46) || !*((_QWORD *)a1 + 22) || v4 && !v5 )
  {
    goto LABEL_13;
  }
  v5 = 0;
  v39 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  if ( (*(int (__fastcall **)(char *, _QWORD, __int64 *))(DxgkWin32kInterface + 344))(
         (char *)a1 + 240,
         *((unsigned int *)a1 + 62),
         &v39) < 0 )
  {
LABEL_12:
    v5 = 1;
    goto LABEL_13;
  }
  if ( *((_QWORD *)a1 + 21) != v39 )
  {
    *((_QWORD *)a1 + 21) = v39;
    goto LABEL_12;
  }
LABEL_13:
  if ( (*((_DWORD *)a1 + 40) & 0x2000000) != 0 || v5 )
  {
    if ( *((_DWORD *)a1 + 46) )
    {
      v8 = (char *)*((_QWORD *)a1 + 22);
      if ( v8 )
      {
        GreDeleteFastMutex(v8);
        v9 = (char *)*((_QWORD *)a1 + 24);
        *((_QWORD *)a1 + 22) = 0LL;
        *((_DWORD *)a1 + 46) = 0;
        if ( v9 )
        {
          GreDeleteFastMutex(v9);
          *((_QWORD *)a1 + 24) = 0LL;
        }
      }
    }
  }
  v10 = (_DWORD *)((char *)a1 + 184);
  if ( *((_DWORD *)a1 + 46) )
  {
    return;
  }
  v11 = (const void **)((char *)a1 + 176);
  if ( *((_QWORD *)a1 + 22) )
  {
    return;
  }
  v12 = (unsigned int *)((char *)a1 + 188);
  *((_DWORD *)a1 + 47) = 0;
  DisplayDriverNames = DrvGetDisplayDriverNames((__int64)a1, a2, a3);
  v14 = (char *)DisplayDriverNames;
  if ( DisplayDriverNames )
  {
    v15 = 0;
    if ( *DisplayDriverNames )
    {
      do
      {
        DriverModes = ldevGetDriverModes(
                        a1,
                        *(const unsigned __int16 **)&v14[16 * v15 + 16],
                        *(void **)&v14[16 * v15 + 8],
                        (struct _devicemodeW **)&Src);
        v18 = Src;
        v19 = DriverModes;
        if ( DriverModes )
        {
          v20 = (char *)PALLOCNOZ(DriverModes + *v10, 1936876615LL, v17);
          if ( v20 )
          {
            if ( *v10 )
            {
              memmove(v20, *v11, (unsigned int)*v10);
              GreDeleteFastMutex((char *)*v11);
            }
            memmove(&v20[*v10], v18, v19);
            *v10 += v19;
            *v11 = v20;
          }
        }
        if ( v18 )
        {
          GreDeleteFastMutex((char *)v18);
        }
        ++v15;
      }
      while ( v15 < *(_DWORD *)v14 );
      v10 = (_DWORD *)((char *)a1 + 184);
      v11 = (const void **)((char *)a1 + 176);
    }
    GreDeleteFastMutex(v14);
    v12 = (unsigned int *)((char *)a1 + 188);
  }
  if ( *v10 )
  {
    v21 = 0;
    v22 = 0;
    do
    {
      ++v21;
      v22 += *(unsigned __int16 *)((char *)*v11 + v22 + 70) + *(unsigned __int16 *)((char *)*v11 + v22 + 68);
    }
    while ( v22 < *v10 );
    v10 = (_DWORD *)((char *)a1 + 184);
    v11 = (const void **)((char *)a1 + 176);
    v12 = (unsigned int *)((char *)a1 + 188);
  }
  else
  {
    if ( !*v11 )
    {
      goto LABEL_73;
    }
    v21 = 0;
  }
  v23 = PALLOCMEM((unsigned int)(16 * v21), 0x73726447u);
  *((_QWORD *)a1 + 24) = v23;
  if ( !v23 )
  {
    v24 = (char *)*v11;
    *v10 = 0;
    GreDeleteFastMutex(v24);
    *v11 = 0LL;
    goto LABEL_73;
  }
  v25 = 0;
  *((_DWORD *)a1 + 47) = v21;
  v26 = 0;
  if ( !*v10 )
  {
    goto LABEL_53;
  }
  do
  {
    v27 = (char *)*v11 + v26;
    v28 = *((_DWORD *)v27 + 18);
    if ( (v28 & 0x80u) != 0 )
    {
      if ( *((_DWORD *)v27 + 21) <= 3u )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v28 |= 0x80u;
      *((_DWORD *)v27 + 18) = v28;
    }
    *((_DWORD *)v27 + 21) = 0;
LABEL_46:
    if ( (v28 & 0x20000000) == 0 )
    {
      goto LABEL_50;
    }
    v29 = *((_DWORD *)v27 + 22);
    if ( !v29 || v29 > 2 )
    {
      *((_DWORD *)v27 + 18) = v28 & 0xDFFFFFFF;
LABEL_50:
      *((_DWORD *)v27 + 22) = 0;
    }
    v30 = v25++;
    v30 *= 2LL;
    *(_DWORD *)(*((_QWORD *)a1 + 24) + 8 * v30) = 0;
    *(_QWORD *)(*((_QWORD *)a1 + 24) + 8 * v30 + 8) = v27;
    v26 += *((unsigned __int16 *)v27 + 35) + *((unsigned __int16 *)v27 + 34);
  }
  while ( v26 < *v10 );
  v12 = (unsigned int *)((char *)a1 + 188);
LABEL_53:
  v31 = *((_DWORD *)a1 + 47);
  v32 = 1;
  if ( v31 )
  {
    v33 = *((_DWORD *)a1 + 47);
    v34 = 0;
    do
    {
      v31 = v33;
      v35 = *(_QWORD *)(*((_QWORD *)a1 + 24) + 16LL * v34 + 8);
      if ( *(_DWORD *)(v35 + 184) == 1 )
      {
        v36 = 1;
        if ( v33 )
        {
          while ( 1 )
          {
            if ( v36 != v32 )
            {
              v37 = *((_QWORD *)a1 + 24);
              v38 = *(_QWORD *)(v37 + 16LL * (v36 - 1) + 8);
              if ( *(_DWORD *)(v35 + 168) == *(_DWORD *)(v38 + 168)
                && *(_DWORD *)(v35 + 172) == *(_DWORD *)(v38 + 172)
                && *(_DWORD *)(v35 + 176) == *(_DWORD *)(v38 + 176)
                && ((*(_BYTE *)(v35 + 180) ^ *(_BYTE *)(v38 + 180)) & 4) == 0
                && *(_DWORD *)(v35 + 84) == *(_DWORD *)(v38 + 84)
                && *(_DWORD *)(v35 + 88) == *(_DWORD *)(v38 + 88) )
              {
                break;
              }
            }
            ++v36;
            v31 = v33;
            if ( v36 > v33 )
            {
              goto LABEL_69;
            }
          }
          if ( v33 > v32 )
          {
            memmove((void *)(v37 + 16LL * v34), (const void *)(v37 + 16LL * v32), 16LL * (v33 - v32));
          }
          --*v12;
          --v32;
          v31 = *v12;
          --v34;
        }
      }
LABEL_69:
      ++v32;
      ++v34;
      v33 = v31;
    }
    while ( v32 <= v31 );
  }
  if ( (*((_DWORD *)a1 + 40) & 0x6000008) == 0 )
  {
    v26 = PruneModesByDisplayDeviceCaps(a1, v31, *((_QWORD *)a1 + 24));
  }
  if ( !v26 )
  {
LABEL_73:
    DrvLogDisplayDriverEvent(2LL);
  }
}
