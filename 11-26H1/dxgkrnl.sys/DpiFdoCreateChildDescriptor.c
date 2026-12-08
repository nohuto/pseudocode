/*
 * XREFs of DpiFdoCreateChildDescriptor
 * Callers:
 *     DpiFdoEnumChildDevices
 *     DpiFdoHandleTargetConnectionState
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiAcpiGetAcpiChildName
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoReleaseChildDescriptor
 *     memset
 */

__int64 __fastcall DpiFdoCreateChildDescriptor(
        __int64 a1,
        int a2,
        char a3,
        int *a4,
        _DXGK_CHILD_CAPABILITIES *a5,
        int a6)
{
  unsigned int v10; // edi
  char *Pool2; // rax
  char *v12; // rbx
  int v13; // ecx
  USHORT DescriptorLength; // ax
  _KMUTANT *v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  _QWORD *v18; // rdx

  if ( a3 || *a4 == 1 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'trpD');
    v12 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x80uLL);
      v13 = *a4;
      *((_DWORD *)v12 + 14) = 1;
      *((_DWORD *)v12 + 6) = a2;
      v12[67] = a3;
      *((_DWORD *)v12 + 5) = a6;
      *(_DXGK_CHILD_CAPABILITIES *)(v12 + 4) = *a5;
      if ( v13 == 3 )
      {
        v13 = 1;
        *((_DWORD *)v12 + 22) = a5->Type.Other.MustBeZero;
        DescriptorLength = a5->Type.IntegratedDisplayChild.DescriptorLength;
        *((_DWORD *)v12 + 1) = 0x80000000;
        *((_DWORD *)v12 + 2) = 1;
        v12[12] = 0;
      }
      else
      {
        DescriptorLength = 0;
        *(_DWORD *)(v12 + 94) = 0;
      }
      *(_DWORD *)v12 = v13;
      *((_WORD *)v12 + 46) = DescriptorLength;
      *((_DWORD *)v12 + 17) = 1;
      v15 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
      *((_QWORD *)v12 + 9) = v15;
      if ( v15 )
      {
        KeInitializeMutex(v15, 0);
        if ( a3 && *(_BYTE *)(a1 + 1156) == 1 )
        {
          *((_QWORD *)v12 + 10) = DpiAcpiGetAcpiChildName(a1, a6);
        }
        if ( *(_DWORD *)v12 == 1 )
        {
          v16 = *(_QWORD *)(a1 + 24);
          ++*(_DWORD *)(a1 + 3616);
          if ( DpiFdoIsMsBddAnchoredDevice(v16)
            && (!v17 || IsInternalVideoOutput(a5->Type.VideoOutput.InterfaceTechnology)) )
          {
            dword_14016B2A4 = a2;
          }
        }
        v18 = *(_QWORD **)(a1 + 3608);
        if ( *v18 != a1 + 3600 )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v12 + 5) = v18;
        *((_QWORD *)v12 + 4) = a1 + 3600;
        v10 = 0;
        *v18 = v12 + 32;
        *(_QWORD *)(a1 + 3608) = v12 + 32;
      }
      else
      {
        v10 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 20151;
        DpiFdoReleaseChildDescriptor(v12);
      }
    }
    else
    {
      v10 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 20097;
    }
  }
  else
  {
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 20083;
  }
  return v10;
}
