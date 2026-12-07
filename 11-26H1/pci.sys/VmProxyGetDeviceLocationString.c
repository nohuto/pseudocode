/*
 * XREFs of VmProxyGetDeviceLocationString
 * Callers:
 *     VmProxyGetDeviceState
 *     VmProxyIsProxyDevice
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     PciLocationInterface_GetLocationStrings
 *     RtlStringCchPrintfExW
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyGetDeviceLocationString(int *a1, _QWORD *a2)
{
  wchar_t *v4; // rbx
  __int64 v5; // r14
  void *v6; // r12
  int *v7; // rdi
  int v8; // eax
  wchar_t *Pool2; // rsi
  int v10; // esi
  wchar_t *v11; // rsi
  int **v12; // rdi
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int LocationStrings; // eax
  char *v18; // rax
  char *i; // r14
  int v20; // eax
  __int64 v21; // rcx
  wchar_t *v22; // rdi
  wchar_t *v23; // rdi
  int **v24; // rax
  __int64 v25; // rax
  size_t v26; // r8
  char *v27; // r14
  int v29; // eax
  int v30; // eax
  RECORDER_LOG Default; // rax
  RECORDER_LOG v32; // rax
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+38h] [rbp-C8h]
  size_t pcchRemaining[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v37[600]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0LL;
  pcchRemaining[0] = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  memset(v37, 0, 0x958uLL);
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v7 = a1;
  *a2 = 0LL;
  while ( v7 )
  {
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'BicP');
      pcchRemaining[0] = 0LL;
    }
    v8 = *v7;
    if ( *v7 == 1114202960 && (v15 = *((_QWORD *)v7 + 22)) != 0 )
    {
      v16 = *(_DWORD *)(v15 + 8);
      v37[0] = 1147757392;
      v37[9] = v16;
      LocationStrings = PciLocationInterface_GetLocationStrings((__int64)v37, (wchar_t **)pcchRemaining);
      v4 = (wchar_t *)pcchRemaining[0];
      v10 = LocationStrings;
    }
    else
    {
      v4 = 0LL;
      pcchRemaining[0] = 0LL;
      if ( v8 == 1147757392 )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'BicP');
        if ( Pool2 )
        {
          LODWORD(v35) = ((unsigned int)v7[9] >> 5) & 7;
          LODWORD(v34) = v7[9] & 0x1F;
          RtlStringCchPrintfExW(Pool2, 0xBuLL, 0LL, pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v34, v35);
          v4 = Pool2;
          v10 = 0;
          pcchRemaining[0] = (size_t)v4;
        }
        else
        {
          v10 = -1073741670;
        }
      }
      else if ( *((_QWORD *)v7 + 22) )
      {
        v10 = -1073741811;
      }
      else
      {
        v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, 'BicP');
        if ( v11 )
        {
          LODWORD(v34) = v7[81];
          RtlStringCchPrintfExW(v11, 0x11uLL, 0LL, pcchRemaining, 0x200u, L"PCIROOT(%X)", v34);
          v4 = v11;
          v10 = 288;
          pcchRemaining[0] = (size_t)v4;
        }
        else
        {
          v10 = -1073741670;
        }
      }
    }
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        LODWORD(pszFormat) = v10;
        WPP_RECORDER_SF_d(Default, 2u, 1u, 0xAu, (LPGUID)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, pszFormat);
      }
      goto LABEL_46;
    }
    if ( *v7 == 1147757392 )
    {
      v12 = (int **)(v7 + 36);
    }
    else
    {
      v12 = (int **)(v7 + 34);
    }
    v7 = *v12;
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v4[v13] );
    v14 = v5 + v13;
    v5 = v14 + 1;
    if ( !v7 )
    {
      v5 = v14;
    }
  }
  v18 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (unsigned int)(v5 + 1), 'BicP');
  v6 = v18;
  if ( v18 )
  {
    for ( i = &v18[2 * v5]; ; *(_WORD *)i = 35 )
    {
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 'BicP');
        pcchRemaining[0] = 0LL;
      }
      v20 = *a1;
      if ( *a1 == 1114202960 && (v21 = *((_QWORD *)a1 + 22)) != 0 )
      {
        v29 = *(_DWORD *)(v21 + 8);
        v37[0] = 1147757392;
        v37[9] = v29;
        v30 = PciLocationInterface_GetLocationStrings((__int64)v37, (wchar_t **)pcchRemaining);
        v4 = (wchar_t *)pcchRemaining[0];
        v10 = v30;
      }
      else
      {
        v4 = 0LL;
        pcchRemaining[0] = 0LL;
        if ( v20 == 1147757392 )
        {
          v22 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'BicP');
          if ( v22 )
          {
            LODWORD(v35) = ((unsigned int)a1[9] >> 5) & 7;
            LODWORD(v34) = a1[9] & 0x1F;
            RtlStringCchPrintfExW(v22, 0xBuLL, 0LL, pcchRemaining, 0x200u, L"PCI(%.2X%.2X)", v34, v35);
            v4 = v22;
            v10 = 0;
            pcchRemaining[0] = (size_t)v22;
          }
          else
          {
            v10 = -1073741670;
          }
        }
        else if ( *((_QWORD *)a1 + 22) )
        {
          v10 = -1073741811;
        }
        else
        {
          v23 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x22uLL, 'BicP');
          if ( v23 )
          {
            LODWORD(v34) = a1[81];
            RtlStringCchPrintfExW(v23, 0x11uLL, 0LL, pcchRemaining, 0x200u, L"PCIROOT(%X)", v34);
            v4 = v23;
            v10 = 288;
            pcchRemaining[0] = (size_t)v23;
          }
          else
          {
            v10 = -1073741670;
          }
        }
      }
      if ( v10 < 0 )
      {
        break;
      }
      v24 = (int **)(a1 + 36);
      if ( *a1 != 1147757392 )
      {
        v24 = (int **)(a1 + 34);
      }
      a1 = *v24;
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v4[v25] );
      v26 = 2LL * (unsigned int)v25;
      v27 = &i[-v26];
      memmove(v27, v4, v26);
      if ( !a1 )
      {
        *a2 = v6;
        v6 = 0LL;
        goto LABEL_46;
      }
      i = v27 - 2;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v32 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LODWORD(pszFormat) = v10;
      WPP_RECORDER_SF_d(v32, 2u, 1u, 0xBu, (LPGUID)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, pszFormat);
    }
  }
  else
  {
    v10 = -1073741670;
  }
LABEL_46:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'BicP');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'BicP');
  }
  return (unsigned int)v10;
}
