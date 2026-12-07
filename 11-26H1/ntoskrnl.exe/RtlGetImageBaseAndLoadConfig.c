/*
 * XREFs of RtlGetImageBaseAndLoadConfig
 * Callers:
 *     KiVerifyContextIpForUserCet
 *     RtlVerifyUserUnwindTarget
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfig
 *     MmGetImageInformation
 *     ProbeForRead
 *     RtlpLookupUserFunctionTableInverted
 */

__int64 __fastcall RtlGetImageBaseAndLoadConfig(const void *a1, _QWORD *a2, _QWORD *a3)
{
  volatile void *v6; // rbx
  _DWORD *Config; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  volatile void *Address[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+78h] [rbp+20h] BYREF

  *(_OWORD *)Address = 0LL;
  v11 = 0LL;
  v9[0] = 0LL;
  if ( !RtlpLookupUserFunctionTableInverted((unsigned __int64)a1, (__int64)Address) )
  {
    if ( (int)MmGetImageInformation(a1, &Address[1], v9, &v12) < 0 )
    {
      v6 = 0LL;
      goto LABEL_3;
    }
    if ( v9[0] >= 0xFFFFFFFFuLL )
    {
      return 3221225621LL;
    }
  }
  v6 = Address[1];
LABEL_3:
  Config = 0LL;
  if ( v6 )
  {
    ProbeForRead(v6, 0x40uLL, 1u);
    Config = LdrImageDirectoryEntryToLoadConfig((char *)v6);
    v9[1] = Config;
  }
  *a2 = v6;
  *a3 = Config;
  return 0LL;
}
