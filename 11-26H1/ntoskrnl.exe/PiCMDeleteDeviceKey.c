/*
 * XREFs of PiCMDeleteDeviceKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceRegKey
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMConvertDeviceKeyType
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 *     RtlInitUnicodeStringEx
 *     RtlUnicodeStringToInteger
 *     ZwClose
 */

__int64 __fastcall PiCMDeleteDeviceKey(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  _DWORD *v6; // rdi
  int v9; // ebx
  int v10; // ebx
  const wchar_t *v11; // r14
  __int16 v12; // r10
  ULONG v13; // edi
  __int64 v14; // rcx
  int inited; // esi
  int v17; // [rsp+30h] [rbp-59h] BYREF
  ULONG Value; // [rsp+34h] [rbp-55h] BYREF
  __int64 v19; // [rsp+38h] [rbp-51h] BYREF
  _DWORD *v20; // [rsp+40h] [rbp-49h]
  HANDLE Handle; // [rsp+48h] [rbp-41h] BYREF
  __int128 v22; // [rsp+50h] [rbp-39h] BYREF
  __int128 v23; // [rsp+60h] [rbp-29h]
  __int64 v24; // [rsp+70h] [rbp-19h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-11h] BYREF
  WCHAR SourceString[8]; // [rsp+88h] [rbp-1h] BYREF

  v6 = a6;
  v20 = a6;
  v24 = 0LL;
  v19 = 0LL;
  *a6 = 0;
  v22 = 0LL;
  Handle = 0LL;
  v23 = 0LL;
  Value = 0;
  DestinationString = 0LL;
  v17 = 0;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v22);
  if ( v9 >= 0 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      v11 = (const wchar_t *)v23;
      if ( (_QWORD)v23 && DWORD2(v22) == 1 && a3 && a4 >= 8 )
      {
        v10 = PiCMConvertDeviceKeyType(SWORD2(v22), &v17);
        if ( v10 >= 0 )
        {
          if ( (v12 & 0xFF00) == 0x200 && HIDWORD(v23) == -1 )
          {
            if ( (int)PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v19) >= 0 )
            {
              v13 = 0;
              if ( (int)PnpCtxRegOpenKey(
                          *(__int64 *)&PiPnpRtlCtx,
                          v19,
                          L"Control\\IDConfigDB\\Hardware Profiles",
                          0,
                          8u,
                          &Handle) >= 0 )
              {
                do
                {
                  if ( v10 < 0 )
                  {
                    break;
                  }
                  while ( 1 )
                  {
                    LODWORD(v19) = 5;
                    inited = PnpCtxRegEnumKey(v14, Handle, v13, (char *)SourceString, (unsigned int *)&v19);
                    if ( inited < 0 )
                    {
                      break;
                    }
                    inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
                    if ( inited < 0 )
                    {
                      break;
                    }
                    inited = RtlUnicodeStringToInteger(&DestinationString, 0, &Value);
                    if ( inited < 0 )
                    {
                      break;
                    }
                    v10 = CmDeleteDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v11, v17, Value);
                    if ( v10 != -1073741772 )
                    {
                      break;
                    }
                    v10 = 0;
                    ++v13;
                  }
                  ++v13;
                }
                while ( inited >= 0 );
              }
              v6 = v20;
            }
          }
          else
          {
            v10 = CmDeleteDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v11, v17, SHIDWORD(v23));
          }
        }
      }
      else
      {
        v10 = -1073741811;
      }
    }
    else
    {
      v10 = -1073741790;
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    v9 = PiCMReturnBasicResultData(v10, v24, a3, a4, v6);
  }
  if ( (_QWORD)v23 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v23);
  }
  return (unsigned int)v9;
}
