/*
 * XREFs of ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180169B28
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180168958 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_UpdateConsent(CAutoplayDialog *this, struct IAutoplayHandler *a2, __int64 a3)
{
  __int64 v5; // rax
  int ObjectProperties; // ebx
  __int64 v7; // r8
  LONG v8; // eax
  signed int LastError; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+58h] [rbp-A8h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR packageFullName; // [rsp+68h] [rbp-98h] BYREF
  OLECHAR *v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+78h] [rbp-88h]
  __int64 v22; // [rsp+7Ch] [rbp-84h]
  int v23; // [rsp+84h] [rbp-7Ch]
  __int64 v24; // [rsp+88h] [rbp-78h]
  PSID Sid[2]; // [rsp+90h] [rbp-70h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+F0h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Broker_Device_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Sid);
  v5 = *(_QWORD *)a2;
  packageFullName = 0LL;
  ObjectProperties = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(v5 + 200))(a2, &packageFullName);
  if ( ObjectProperties >= 0 && packageFullName && *packageFullName )
  {
    packageFamilyNameLength = 65;
    v8 = PackageFamilyNameFromFullName(packageFullName, &packageFamilyNameLength, packageFamilyName);
    ObjectProperties = v8;
    if ( v8 > 0 )
      ObjectProperties = (unsigned __int16)v8 | 0x80070000;
    if ( ObjectProperties >= 0 )
    {
      Sid[0] = 0LL;
      ObjectProperties = AppContainerDeriveSidFromMoniker(packageFamilyName, Sid);
      if ( ObjectProperties >= 0 )
      {
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(Sid[0], &StringSid) )
        {
          if ( dword_1804E0E00 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 4LL) )
          {
            Init_thread_header(&dword_1804E0E00);
            if ( dword_1804E0E00 == -1 )
            {
              *(DEVPROPKEY *)byte_1804DED80 = DEVPKEY_DeviceInterface_ClassGuid;
              dword_1804DED94 = 0;
              qword_1804DED98 = 0LL;
              Init_thread_footer(&dword_1804E0E00);
            }
          }
          v10 = *((_QWORD *)this + 2);
          v14 = 0;
          v15 = 0LL;
          ObjectProperties = DevGetObjectProperties(1LL, v10, 0LL, 1LL, byte_1804DED80, &v14, &v15);
          if ( ObjectProperties >= 0 )
          {
            v11 = v15;
            if ( v14 == 1 && *(_DWORD *)(v15 + 16) == 4 )
            {
              v12 = *(_QWORD *)v15 - *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1;
              if ( *(_QWORD *)v15 == *(_QWORD *)&DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data1 )
                v12 = *(_QWORD *)(v15 + 8) - *(_QWORD *)DEVPKEY_DeviceInterface_ClassGuid.fmtid.Data4;
              if ( !v12 && *(_DWORD *)(v15 + 32) == 13 )
              {
                if ( StringFromGUID2(*(const GUID *const *)(v15 + 40), sz, 39) )
                {
                  ppv = 0LL;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
                  ObjectProperties = CoCreateInstance(
                                       &CLSID_DeviceAccessPolicyManager,
                                       0LL,
                                       1u,
                                       &GUID_02a175a2_f59b_4490_8008_da0592239633,
                                       &ppv);
                  if ( ObjectProperties >= 0 )
                  {
                    v20 = sz;
                    v22 = 0LL;
                    v23 = 0;
                    v24 = 1LL;
                    v21 = 0;
                    ObjectProperties = (*(__int64 (__fastcall **)(LPVOID, LPWSTR, OLECHAR **, __int64))(*(_QWORD *)ppv + 64LL))(
                                         ppv,
                                         StringSid,
                                         &v20,
                                         1LL);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
                }
                else
                {
                  ObjectProperties = -2147418113;
                }
                v11 = v15;
              }
            }
            DevFreeObjectProperties(v14, v11);
          }
          LocalFree(StringSid);
        }
        else
        {
          LastError = GetLastError();
          ObjectProperties = LastError;
          if ( LastError > 0 )
            ObjectProperties = (unsigned __int16)LastError | 0x80070000;
        }
        LocalFree(Sid[0]);
      }
    }
    CoTaskMemFree((LPVOID)packageFullName);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Broker_Device_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Sid);
  return (unsigned int)ObjectProperties;
}
