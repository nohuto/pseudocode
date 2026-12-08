/*
 * XREFs of DpiFdoStopDeviceAndReleasePostDisplayOwnership
 * Callers:
 *     DpiFdoStartAdapter
 *     DpiFdoStopAdapter
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiDxgkDdiStopDevice
 *     DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     memset
 */

__int64 __fastcall DpiFdoStopDeviceAndReleasePostDisplayOwnership(struct _DEVICE_OBJECT *a1, unsigned int a2)
{
  _QWORD *DeviceExtension; // rdi
  int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // rcx
  bool IsPostDevice; // si
  __int128 *v8; // r14
  PVOID ContiguousMemory; // rax
  __int64 v10; // r8
  char *v11; // rbx
  __int128 *v12; // rcx
  __int64 v13; // rax
  char v15; // al
  char *v16; // rax
  int v17; // eax
  __int128 *v18; // rcx
  char *v19; // rax
  _OWORD v21[5]; // [rsp+30h] [rbp-49h] BYREF

  DeviceExtension = a1->DeviceExtension;
  v4 = -1073741637;
  v5 = DeviceExtension[5];
  IsPostDevice = DpiFdoIsPostDevice((__int64)a1);
  v8 = &xmmword_14016B158;
  if ( !IsPostDevice )
  {
    v8 = &xmmword_14016B200;
  }
  if ( g_OSTestSigningEnabled && *((_BYTE *)DeviceExtension + 2716) && !IsPostDevice && DpiFdoIsMsBddAnchoredDevice(v6) )
  {
    ContiguousMemory = BaseAddress;
    if ( BaseAddress
      || (ContiguousMemory = MmAllocateContiguousMemory(0x300000uLL, (PHYSICAL_ADDRESS)-1LL),
          (BaseAddress = ContiguousMemory) != 0LL) )
    {
      *(_DWORD *)v8 = 1024;
      *(_QWORD *)((char *)&xmmword_14016B200 + 4) = 0x100000000300LL;
      HIDWORD(xmmword_14016B200) = 22;
      *(PHYSICAL_ADDRESS *)&xmmword_14016B210 = MmGetPhysicalAddress(ContiguousMemory);
      DWORD2(xmmword_14016B210) = dword_14016B2A4;
      DpiDxgkDdiStopDevice(v5, DeviceExtension[6], v10);
      v4 = 0;
      v11 = (char *)&xmmword_14016B210 + 8;
LABEL_10:
      if ( *(_DWORD *)v11 != dword_14016B2A4 )
      {
        v12 = &xmmword_14016B178;
        if ( !IsPostDevice )
        {
          v12 = &xmmword_14016B220;
        }
        memset(v12, 0, 0x80uLL);
      }
      goto LABEL_14;
    }
  }
  else
  {
    v15 = *((_BYTE *)DeviceExtension + 4040);
    if ( (v15 & 4) != 0 )
    {
      *((_BYTE *)DeviceExtension + 4040) = v15 & 0xFB;
      if ( *(_DWORD *)(v5 + 136) >= 0x3003u )
      {
        if ( *(_QWORD *)(v5 + 736) )
        {
          v16 = (char *)&xmmword_14016B168 + 12;
          if ( !IsPostDevice )
          {
            v16 = (char *)&xmmword_14016B210 + 12;
          }
          *(_DWORD *)v16 = 0;
          v17 = DpiDxgkDdiStopDeviceAndReleasePostDisplayOwnership(
                  v5,
                  DeviceExtension[6],
                  (unsigned int)dword_14016B2A4,
                  (unsigned int *)v8);
          v4 = v17;
          if ( v17 >= 0 )
          {
            if ( *(_DWORD *)v8 )
            {
              if ( !*((_BYTE *)DeviceExtension + 1153) )
              {
                dword_14016B2EC = 2;
                v11 = (char *)&xmmword_14016B168 + 8;
                if ( !IsPostDevice )
                {
                  v11 = (char *)&xmmword_14016B210 + 8;
                }
                goto LABEL_10;
              }
            }
            else
            {
              WdLogSingleEntry1(4LL, v5);
              WdLogGlobalForLineNumber = 13532;
              *v8 = 0LL;
              v19 = (char *)&xmmword_14016B168 + 8;
              v8[1] = 0LL;
              if ( !IsPostDevice )
              {
                v19 = (char *)&xmmword_14016B210 + 8;
              }
              *(_DWORD *)v19 = -3;
              dword_14016B2EC = 0;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, v17);
            WdLogGlobalForLineNumber = 13520;
          }
        }
      }
    }
  }
  v11 = (char *)&xmmword_14016B168 + 8;
  if ( !IsPostDevice )
  {
    v11 = (char *)&xmmword_14016B210 + 8;
  }
  if ( v4 >= 0 )
  {
    goto LABEL_10;
  }
  *v8 = 0LL;
  v18 = &xmmword_14016B178;
  v8[1] = 0LL;
  if ( !IsPostDevice )
  {
    v18 = &xmmword_14016B220;
  }
  *(_DWORD *)v11 = -1;
  memset(v18, 0, 0x80uLL);
  if ( !*((_BYTE *)DeviceExtension + 1153) )
  {
    dword_14016B2EC = 0;
  }
LABEL_14:
  if ( DpiFdoIsPostDevice(qword_14016B1F8) )
  {
    xmmword_14016B200 = xmmword_14016B158;
    xmmword_14016B210 = xmmword_14016B168;
    xmmword_14016B220 = xmmword_14016B178;
    xmmword_14016B230 = xmmword_14016B188;
    xmmword_14016B240 = xmmword_14016B198;
    xmmword_14016B250 = xmmword_14016B1A8;
    xmmword_14016B260 = xmmword_14016B1B8;
    xmmword_14016B270 = xmmword_14016B1C8;
    xmmword_14016B280 = xmmword_14016B1D8;
    xmmword_14016B290 = xmmword_14016B1E8;
  }
  if ( DpiFdoIsMsBddAnchoredDevice((__int64)a1) )
  {
    dword_14016B2A0 = 2;
  }
  memset(v21, 0, 0x48uLL);
  v13 = DeviceExtension[337];
  v21[0] = 0x480000001EuLL;
  *(_QWORD *)((char *)&v21[3] + 4) = __PAIR64__(v4, a2);
  memset(&v21[1], 0, 28);
  LODWORD(v21[3]) = 98;
  HIDWORD(v21[3]) = 0;
  *(_QWORD *)&v21[4] = v13;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v21, DeviceExtension[737]);
  return (unsigned int)v4;
}
