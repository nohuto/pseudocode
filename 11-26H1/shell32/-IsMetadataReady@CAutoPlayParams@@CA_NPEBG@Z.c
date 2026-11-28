/*
 * XREFs of ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z @ 0x180352740
 * Callers:
 *     ?MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180352900 (-MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DAT.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall CAutoPlayParams::IsMetadataReady(const unsigned __int16 *a1)
{
  bool v1; // bl
  GUID *v2; // rcx
  _BYTE *v3; // rax
  GUID *rguid1; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v6; // [rsp+48h] [rbp-40h] BYREF
  GUID v7; // [rsp+50h] [rbp-38h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]
  __int64 v10; // [rsp+68h] [rbp-20h]

  v8 = 2;
  v9 = 0;
  v6 = 0;
  rguid1 = 0LL;
  v7 = DEVPKEY_DeviceSetup_InstallInProgress;
  v10 = 0LL;
  v1 = 0;
  if ( (int)DevGetObjectProperties(2LL, a1, 0LL, 1LL, &v7, &v6, &rguid1) >= 0 )
  {
    v2 = rguid1;
    if ( v6 == 1 && rguid1[1].Data1 == 2 )
    {
      if ( IsEqualGUID(rguid1, &DEVPKEY_DeviceSetup_InstallInProgress) )
      {
        if ( v2[2].Data1 == 17 )
        {
          if ( *(_DWORD *)&v2[2].Data2 )
          {
            v3 = *(_BYTE **)v2[2].Data4;
            if ( v3 )
              v1 = *v3 == 0;
          }
        }
      }
    }
    DevFreeObjectProperties(v6, v2);
  }
  return v1;
}
