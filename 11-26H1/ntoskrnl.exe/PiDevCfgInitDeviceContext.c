/*
 * XREFs of PiDevCfgInitDeviceContext
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgCheckDeviceNeedsUpdate
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     memset_0
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgQueryObjectProperties
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiDevCfgInitDeviceContext(const wchar_t *a1, void *a2, __int64 *a3)
{
  void **v6; // rsi
  int ObjectProperties; // edi
  __int64 v8; // rdx
  __int64 *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 i; // rbx
  _QWORD v14[16]; // [rsp+40h] [rbp-A8h] BYREF

  memset_0(a3, 0, 0x58uLL);
  a3[4] = (__int64)(a3 + 3);
  v6 = (void **)(a3 + 2);
  a3[3] = (__int64)(a3 + 3);
  a3[1] = (__int64)a1;
  if ( a2 )
  {
    *v6 = a2;
  }
  else
  {
    ObjectProperties = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, a1, 16, 0, 983103, 0, (__int64)(a3 + 2), 0LL);
    if ( ObjectProperties < 0 )
    {
LABEL_13:
      PiDevCfgFreeDeviceContext((__int64)a3);
      return (unsigned int)ObjectProperties;
    }
    *(_DWORD *)a3 |= 0x80000000;
  }
  memset_0(v14, 0, 0x78uLL);
  v8 = 0LL;
  v9 = a3 + 5;
  do
  {
    v10 = 5 * v8;
    LODWORD(v14[v10 + 1]) = 8210;
    v14[v10] = off_140FD7780[v8];
    v11 = 2 * v8++;
    HIDWORD(v14[v10 + 3]) = 6;
    v14[v10 + 2] = &v9[v11];
  }
  while ( v8 != 3 );
  ObjectProperties = PiDevCfgQueryObjectProperties(v10, a3[1], 1u, *v6, (__int64)v14, 3u);
  if ( ObjectProperties < 0 )
  {
    goto LABEL_13;
  }
  for ( i = 0LL; i != 3; ++i )
  {
    if ( SLODWORD(v14[5 * i + 4]) < 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&v9[2 * i], 0LL);
    }
  }
  return (unsigned int)ObjectProperties;
}
