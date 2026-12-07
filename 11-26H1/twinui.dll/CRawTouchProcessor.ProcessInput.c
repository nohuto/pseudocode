/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$CAutoMemPtr@UDeviceInfo@CRawTouchProcessor@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z
 *     ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, struct tagRAWINPUT *a2)
{
  HANDLE hDevice; // rbx
  char *v3; // r15
  __int64 v4; // r8
  struct _HIDP_PREPARSED_DATA **v6; // r14
  unsigned int v7; // eax
  unsigned __int64 i; // r9
  int v9; // edx
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // eax
  int updated; // ebx
  BYTE *Report; // r15
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rdi
  ULONG j; // eax
  ULONG v18; // ecx
  ULONG v19; // edi
  int v20; // edx
  int v21; // r10d
  int v22; // r9d
  int v23; // r8d
  int v24; // r12d
  int v25; // edx
  int v26; // edx
  int v27; // eax
  int v28; // edx
  int v29; // eax
  struct _HIDP_PREPARSED_DATA **v30; // rax
  struct _HIDP_PREPARSED_DATA **v31; // rdi
  __int64 v32; // rdx
  ULONG ReportLength; // [rsp+30h] [rbp-D0h]
  DWORD dwSizeHid; // [rsp+38h] [rbp-C8h]
  DWORD v35; // [rsp+38h] [rbp-C8h]
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  ULONG UsageLength; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v38; // [rsp+4Ch] [rbp-B4h]
  struct _HIDP_PREPARSED_DATA **v39; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v40; // [rsp+58h] [rbp-A8h] BYREF
  ULONG UsageValue; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v42; // [rsp+64h] [rbp-9Ch] BYREF
  struct _HIDP_PREPARSED_DATA *v43; // [rsp+68h] [rbp-98h]
  CRawTouchProcessor *v44; // [rsp+70h] [rbp-90h]
  _USAGE_AND_PAGE ButtonList[32]; // [rsp+80h] [rbp-80h] BYREF

  hDevice = a2->header.hDevice;
  v3 = (char *)this + 16;
  v4 = *((_QWORD *)this + 4);
  v44 = this;
  v40 = hDevice;
  v6 = 0LL;
  if ( !v4 )
  {
    goto LABEL_39;
  }
  v7 = 314159269;
  for ( i = 0LL; i < 8; ++i )
  {
    v9 = *((unsigned __int8 *)&v40 + i);
    v7 ^= (v7 >> 2) + 2080 * v7 + v9;
  }
  v10 = (v7 & 0x7FFFFFFF) % *((_DWORD *)this + 5);
  v11 = -1;
  while ( 1 )
  {
    v12 = *(_DWORD *)(v4 + 24 * v10);
    if ( v12 == 2 )
    {
      if ( v11 == -1 )
      {
        v11 = v10;
      }
      goto LABEL_35;
    }
    if ( !v12 )
    {
      break;
    }
    if ( v12 == 1 && *(HANDLE *)(v4 + 24 * v10 + 8) == hDevice )
    {
      goto LABEL_9;
    }
LABEL_35:
    v10 = (unsigned int)(v10 + 1) % *((_DWORD *)v3 + 1);
  }
  if ( v11 != -1 )
  {
    v10 = v11;
  }
LABEL_9:
  if ( *(_DWORD *)(v4 + 24 * v10) == 1 )
  {
    v6 = *(struct _HIDP_PREPARSED_DATA ***)(v4 + 24 * v10 + 16);
    updated = 0;
    goto LABEL_11;
  }
LABEL_39:
  v30 = (struct _HIDP_PREPARSED_DATA **)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v31 = v30;
  if ( v30 )
  {
    v30[3] = 0LL;
    v30[4] = 0LL;
    v30[5] = 0LL;
    *v30 = 0LL;
    v30[1] = 0LL;
    v30[2] = 0LL;
    v39 = v30;
    updated = CRawTouchProcessor::DeviceInfo::Initialize((CRawTouchProcessor::DeviceInfo *)v30, hDevice);
    if ( updated >= 0 )
    {
      updated = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (__int64)v3,
                  v32,
                  &v40,
                  &v39);
      if ( updated >= 0 )
      {
        v6 = v31;
        goto LABEL_44;
      }
    }
  }
  else
  {
    updated = -2147024882;
LABEL_44:
    v39 = 0LL;
  }
  CAutoMemPtr<CRawTouchProcessor::DeviceInfo>::~CAutoMemPtr<CRawTouchProcessor::DeviceInfo>((void ***)&v39);
  if ( updated >= 0 )
  {
LABEL_11:
    Report = a2->data.hid.bRawData;
    PreparsedData = *v6;
    v43 = *v6;
    LODWORD(v39) = 0;
    if ( a2->data.mouse.ulButtons )
    {
      while ( 1 )
      {
        ReportLength = a2->data.hid.dwSizeHid;
        v38 = 0;
        UsageLength = 32;
        if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
        {
          for ( j = 0; j < UsageLength; ++j )
          {
            if ( ButtonList[j].UsagePage == 13 && ButtonList[j].Usage == 66 )
            {
              v38 = 1;
              break;
            }
          }
        }
        dwSizeHid = a2->data.hid.dwSizeHid;
        UsageValue = 0;
        if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, PreparsedData, (PCHAR)Report, dwSizeHid) == 1114112 )
        {
          v35 = a2->data.hid.dwSizeHid;
          v42 = 0;
          if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v42, PreparsedData, (PCHAR)Report, v35) == 1114112 )
          {
            break;
          }
        }
        updated = -2147467259;
LABEL_21:
        Report += a2->data.hid.dwSizeHid;
        LODWORD(v39) = (_DWORD)v39 + 1;
        if ( (unsigned int)v39 >= a2->data.mouse.ulButtons )
        {
          return (unsigned int)updated;
        }
      }
      updated = 0;
      v18 = UsageValue;
      v19 = v42;
      if ( UsageLength || UsageValue || v42 )
      {
        v20 = *((_DWORD *)v6 + 11);
        v21 = *((_DWORD *)v6 + 9);
        v22 = *((_DWORD *)v6 + 6);
        v23 = *((_DWORD *)v6 + 7);
        v24 = *((_DWORD *)v6 + 8);
        LODWORD(v36) = v21;
        v25 = v20 - 2;
        if ( !v25 )
        {
          v19 = UsageValue;
          v18 = v24 + v21 - v42;
          goto LABEL_51;
        }
        v26 = v25 - 1;
        if ( v26 )
        {
          if ( v26 != 1 )
          {
            goto LABEL_30;
          }
          v18 = v42;
          v19 = v22 + v23 - UsageValue;
LABEL_51:
          LODWORD(v36) = v23;
          v24 = v22;
          v22 = *((_DWORD *)v6 + 8);
          v23 = v21;
        }
        else
        {
          v18 = v22 + v23 - UsageValue;
          v19 = v24 + v21 - v42;
        }
LABEL_30:
        v27 = MulDiv(v18 - v22, *((_DWORD *)v6 + 4) - *((_DWORD *)v6 + 2), v23 - v22);
        v28 = *((_DWORD *)v6 + 5) - *((_DWORD *)v6 + 3);
        LODWORD(v40) = *((_DWORD *)v6 + 2) + v27;
        HIDWORD(v40) = *((_DWORD *)v6 + 3) + MulDiv(v19 - v24, v28, v36 - v24);
        v29 = *((_DWORD *)v6 + 10);
        if ( v29 == 3 )
        {
          v36 = 0LL;
          updated = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v44 - 1,
                      &v36);
          if ( updated >= 0 )
          {
            (*(void (__fastcall **)(__int64, HANDLE, _QWORD))(*(_QWORD *)v36 + 24LL))(v36, v40, v38);
          }
        }
        else
        {
          if ( (unsigned int)(v29 - 1) > 1 )
          {
            goto LABEL_32;
          }
          v36 = 0LL;
          updated = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v44 - 1,
                      &v36);
          if ( updated >= 0 )
          {
            (*(void (__fastcall **)(__int64, HANDLE, _QWORD, HANDLE))(*(_QWORD *)v36 + 24LL))(
              v36,
              v40,
              v38,
              a2->header.hDevice);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      }
LABEL_32:
      PreparsedData = v43;
      goto LABEL_21;
    }
  }
  return (unsigned int)updated;
}
