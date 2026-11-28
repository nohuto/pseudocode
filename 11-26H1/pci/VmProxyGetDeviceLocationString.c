/*
 * XREFs of VmProxyGetDeviceLocationString @ 0x140091970
 * Callers:
 *     VmProxyGetDeviceState @ 0x14008C99C (VmProxyGetDeviceState.c)
 *     VmProxyIsProxyDevice @ 0x140091864 (VmProxyIsProxyDevice.c)
 * Callees:
 *     RtlStringCchPrintfExW @ 0x1400134AC (RtlStringCchPrintfExW.c)
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciLocationInterface_GetLocationStrings @ 0x140091F40 (PciLocationInterface_GetLocationStrings.c)
 */

__int64 __fastcall VmProxyGetDeviceLocationString(int *a1, _QWORD *a2)
{
  wchar_t *v4; // rbx
  __int64 v5; // r14
  void *v6; // r12
  __int64 v7; // rdx
  int *v8; // rdi
  int v9; // eax
  wchar_t *Pool2; // rsi
  int v11; // esi
  wchar_t *v12; // rsi
  int **v13; // rdi
  __int64 v14; // rax
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int LocationStrings; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  char *i; // r14
  int v22; // eax
  __int64 v23; // rcx
  wchar_t *v24; // rdi
  wchar_t *v25; // rdi
  int **v26; // rax
  __int64 v27; // rax
  size_t v28; // r8
  char *v29; // r14
  int v31; // eax
  int v32; // eax
  int Default; // eax
  int v34; // edx
  int v35; // eax
  int v36; // edx
  __int64 v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+38h] [rbp-C8h]
  size_t pcchRemaining[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v40[600]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0LL;
  pcchRemaining[0] = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  memset(v40, 0, 0x958uLL);
  if ( !a1 || !a2 )
    return 3221225485LL;
  v8 = a1;
  *a2 = 0LL;
  while ( v8 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x42696350u);
      pcchRemaining[0] = 0LL;
    }
    v9 = *v8;
    if ( *v8 == 1114202960 && (v16 = *((_QWORD *)v8 + 22)) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 8);
      v40[0] = 1147757392;
      v40[9] = v17;
      LocationStrings = PciLocationInterface_GetLocationStrings(v40, pcchRemaining);
      v4 = (wchar_t *)pcchRemaining[0];
      v11 = LocationStrings;
    }
    else
    {
      v4 = 0LL;
      pcchRemaining[0] = 0LL;
      if ( v9 == 1147757392 )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(256LL, 22LL, 1114202960LL);
        if ( Pool2 )
        {
          LODWORD(v38) = ((unsigned int)v8[9] >> 5) & 7;
          LODWORD(v37) = v8[9] & 0x1F;
          RtlStringCchPrintfExW(Pool2, 0xBuLL, 0LL, pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v37, v38);
          v4 = Pool2;
          v11 = 0;
          pcchRemaining[0] = (size_t)v4;
        }
        else
        {
          v11 = -1073741670;
        }
      }
      else if ( *((_QWORD *)v8 + 22) )
      {
        v11 = -1073741811;
      }
      else
      {
        v12 = (wchar_t *)ExAllocatePool2(256LL, 34LL, 1114202960LL);
        if ( v12 )
        {
          LODWORD(v37) = v8[81];
          RtlStringCchPrintfExW(v12, 0x11uLL, 0LL, pcchRemaining, 0x200u, L"PCIROOT(%X)", v37);
          v4 = v12;
          v11 = 288;
          pcchRemaining[0] = (size_t)v4;
        }
        else
        {
          v11 = -1073741670;
        }
      }
    }
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v7);
        LOBYTE(v34) = 2;
        WPP_RECORDER_SF_d(Default, v34, 1, 10, (__int64)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, v11);
      }
      goto LABEL_46;
    }
    if ( *v8 == 1147757392 )
      v13 = (int **)(v8 + 36);
    else
      v13 = (int **)(v8 + 34);
    v8 = *v13;
    v14 = -1LL;
    do
      ++v14;
    while ( v4[v14] );
    v15 = v5 + v14;
    v5 = v15 + 1;
    if ( !v8 )
      v5 = v15;
  }
  v19 = ExAllocatePool2(256LL, 2LL * (unsigned int)(v5 + 1), 1114202960LL);
  v6 = (void *)v19;
  if ( v19 )
  {
    for ( i = (char *)(v19 + 2 * v5); ; *(_WORD *)i = 35 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0x42696350u);
        pcchRemaining[0] = 0LL;
      }
      v22 = *a1;
      if ( *a1 == 1114202960 && (v23 = *((_QWORD *)a1 + 22)) != 0 )
      {
        v31 = *(_DWORD *)(v23 + 8);
        v40[0] = 1147757392;
        v40[9] = v31;
        v32 = PciLocationInterface_GetLocationStrings(v40, pcchRemaining);
        v4 = (wchar_t *)pcchRemaining[0];
        v11 = v32;
      }
      else
      {
        v4 = 0LL;
        pcchRemaining[0] = 0LL;
        if ( v22 == 1147757392 )
        {
          v24 = (wchar_t *)ExAllocatePool2(256LL, 22LL, 1114202960LL);
          if ( v24 )
          {
            LODWORD(v38) = ((unsigned int)a1[9] >> 5) & 7;
            LODWORD(v37) = a1[9] & 0x1F;
            RtlStringCchPrintfExW(v24, 0xBuLL, 0LL, pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v37, v38);
            v4 = v24;
            v11 = 0;
            pcchRemaining[0] = (size_t)v24;
          }
          else
          {
            v11 = -1073741670;
          }
        }
        else if ( *((_QWORD *)a1 + 22) )
        {
          v11 = -1073741811;
        }
        else
        {
          v25 = (wchar_t *)ExAllocatePool2(256LL, 34LL, 1114202960LL);
          if ( v25 )
          {
            LODWORD(v37) = a1[81];
            RtlStringCchPrintfExW(v25, 0x11uLL, 0LL, pcchRemaining, 0x200u, L"PCIROOT(%X)", v37);
            v4 = v25;
            v11 = 288;
            pcchRemaining[0] = (size_t)v25;
          }
          else
          {
            v11 = -1073741670;
          }
        }
      }
      if ( v11 < 0 )
        break;
      v26 = (int **)(a1 + 36);
      if ( *a1 != 1147757392 )
        v26 = (int **)(a1 + 34);
      a1 = *v26;
      v27 = -1LL;
      do
        ++v27;
      while ( v4[v27] );
      v28 = 2LL * (unsigned int)v27;
      v29 = &i[-v28];
      memmove(v29, v4, v28);
      if ( !a1 )
      {
        *a2 = v6;
        v6 = 0LL;
        goto LABEL_46;
      }
      i = v29 - 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v35 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v20);
      LOBYTE(v36) = 2;
      WPP_RECORDER_SF_d(v35, v36, 1, 11, (__int64)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, v11);
    }
  }
  else
  {
    v11 = -1073741670;
  }
LABEL_46:
  if ( v4 )
    ExFreePoolWithTag(v4, 0x42696350u);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x42696350u);
  return (unsigned int)v11;
}
