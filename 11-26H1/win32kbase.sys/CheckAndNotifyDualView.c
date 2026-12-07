/*
 * XREFs of ?CheckAndNotifyDualView@@YA?AW4_DUALVIEW_STATE@@PEAU_UNICODE_STRING@@PEAU_MDEV@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ?DrvUpdateAttachFlag@@YAXPEAUtagGRAPHICS_DEVICE@@K@Z
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 *     DrvGetDeviceFromName
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

__int64 __fastcall CheckAndNotifyDualView(const UNICODE_STRING *a1, __int64 a2)
{
  int v4; // ebx
  int v5; // r12d
  int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned int v10; // ebx
  __int64 DeviceFromName; // rax
  __int64 v12; // r8
  struct tagGRAPHICS_DEVICE *v13; // r15
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // rbx
  unsigned int v21; // ebp
  __int16 v22; // dx
  unsigned int v23; // eax
  __int64 v24; // rax
  BOOL v25; // eax
  _DWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 i; // rax
  int v29; // ecx
  unsigned int j; // edx
  __int64 v31; // r14
  unsigned int *v32; // rsi
  unsigned int v33[18]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+80h] [rbp+18h] BYREF
  int v35; // [rsp+88h] [rbp+20h]

  v33[0] = 0;
  v34 = 0;
  v4 = 0;
  v35 = 0;
  v5 = 0;
  v6 = 1;
  v7 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v8 = *(_QWORD *)(v7 + 1184);
  if ( !v8 )
  {
    return 0LL;
  }
  do
  {
    v14 = (*(_DWORD *)(v8 + 160) & 0x20800000) == 0;
    v15 = v4 + 1;
    v8 = *(_QWORD *)(v8 + 128);
    if ( v14 )
    {
      v15 = v4;
    }
    v4 = v15;
  }
  while ( v8 );
  if ( !v15 )
  {
    return 0LL;
  }
  v18 = PALLOCMEM((unsigned int)(16 * v15), 0x73726447u);
  if ( !v18 )
  {
    return 3LL;
  }
  v20 = *(_QWORD *)(v7 + 1184);
  v21 = 0;
  while ( 1 )
  {
    if ( !v20 )
    {
      if ( v6 )
      {
        for ( i = *(_QWORD *)(v7 + 1184); i; i = *(_QWORD *)(i + 128) )
        {
          v29 = *(_DWORD *)(i + 160);
          if ( (v29 & 0x2000008) == 0 )
          {
            v10 = 1;
            if ( (v29 & 0x800000) != 0 )
            {
              *(_DWORD *)(v18 + 12) = 1;
            }
            goto LABEL_5;
          }
        }
      }
      v10 = 1;
LABEL_5:
      if ( a1 )
      {
        DeviceFromName = DrvGetDeviceFromName(a1);
        v13 = (struct tagGRAPHICS_DEVICE *)DeviceFromName;
        if ( DeviceFromName )
        {
          for ( j = 0; j < v21; ++j )
          {
            if ( DeviceFromName == *(_QWORD *)(v18 + 16LL * j) )
            {
              if ( *(_DWORD *)(v18 + 16LL * j + 8) == *(_DWORD *)(v18 + 16LL * j + 12) && a2 )
              {
                break;
              }
              v31 = v21;
              v5 = 1;
              v32 = (unsigned int *)(v18 + 8);
              v10 = 3;
              if ( !a2 )
              {
                goto LABEL_8;
              }
              if ( v21 )
              {
                v10 = 1;
                do
                {
                  DrvUpdateAttachFlag(v13, *v32, v12);
                  v32 += 4;
                  --v31;
                }
                while ( v31 );
                goto LABEL_10;
              }
              goto LABEL_13;
            }
          }
        }
      }
      else if ( v21 )
      {
        v26 = (_DWORD *)(v18 + 8);
        v27 = v21;
        do
        {
          if ( *v26 != v26[1] || !a2 )
          {
            v5 = 1;
          }
          v26 += 4;
          --v27;
        }
        while ( v27 );
        if ( v5 )
        {
LABEL_13:
          GreDeleteFastMutex((char *)v18);
          return v10;
        }
      }
      v10 = 0;
LABEL_8:
      if ( v21 )
      {
        v10 = 1;
LABEL_10:
        if ( !v5 && !v35 )
        {
          v10 = 2;
        }
      }
      goto LABEL_13;
    }
    v22 = *(_DWORD *)(v7 + 1216) ? -1 : *(_WORD *)(W32GetUserSessionState(v17, v16, v19) + 70120);
    if ( !(unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)v20, v22, v33, &v34) )
    {
      break;
    }
    v16 = 0LL;
    if ( v34 )
    {
      v6 = 0;
    }
    if ( a2 )
    {
      v23 = *(_DWORD *)(a2 + 20);
      if ( v23 )
      {
        v17 = a2 + 40;
        v19 = v23;
        do
        {
          v24 = *(_QWORD *)v17;
          v17 += 56LL;
          if ( *(_QWORD *)(v24 + 2568) == v20 )
          {
            v16 = 1LL;
          }
          --v19;
        }
        while ( v19 );
      }
      v25 = v34 && !(_DWORD)v16;
      v35 |= v25;
    }
    if ( (*(_DWORD *)(v20 + 160) & 0x2800008) == 0x800000 )
    {
      v17 = 2LL * v21;
      *(_QWORD *)(v18 + 8 * v17) = v20;
      *(_DWORD *)(v18 + 8 * v17 + 12) = v34 != 0;
      ++v21;
      *(_DWORD *)(v18 + 8 * v17 + 8) = v16 != 0;
    }
    v20 = *(_QWORD *)(v20 + 128);
  }
  GreDeleteFastMutex((char *)v18);
  return 3LL;
}
