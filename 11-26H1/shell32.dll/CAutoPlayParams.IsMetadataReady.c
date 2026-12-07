/*
 * XREFs of ?IsMetadataReady@CAutoPlayParams@@CA_NPEBG@Z
 * Callers:
 *     ?MetadataStateCallback@CAutoPlayParams@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 */

bool __fastcall CAutoPlayParams::IsMetadataReady(const unsigned __int16 *a1)
{
  bool v1; // bl
  _QWORD *v2; // rcx
  _BYTE *v3; // rax
  _QWORD *v5; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v6; // [rsp+48h] [rbp-40h] BYREF
  __int128 v7; // [rsp+50h] [rbp-38h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]
  __int64 v10; // [rsp+68h] [rbp-20h]

  v8 = 2;
  v9 = 0;
  v6 = 0;
  v5 = 0LL;
  v7 = DEVPKEY_DeviceSetup_InstallInProgress;
  v10 = 0LL;
  v1 = 0;
  if ( (int)DevGetObjectProperties(2LL, (__int64)a1, 0LL, 1LL, (__int64)&v7, (__int64)&v6, (__int64)&v5) >= 0 )
  {
    v2 = v5;
    if ( v6 == 1
      && *((_DWORD *)v5 + 4) == 2
      && IsEqualGUID(v5, &DEVPKEY_DeviceSetup_InstallInProgress)
      && *((_DWORD *)v2 + 8) == 17 )
    {
      if ( *((_DWORD *)v2 + 9) )
      {
        v3 = (_BYTE *)v2[5];
        if ( v3 )
        {
          v1 = *v3 == 0;
        }
      }
    }
    DevFreeObjectProperties(v6, (__int64)v2);
  }
  return v1;
}
