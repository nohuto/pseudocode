/*
 * XREFs of CmQueryBuildVersionInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     CmpQueryDowncastString
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 */

__int64 __fastcall CmQueryBuildVersionInformation(
        unsigned int *a1,
        int a2,
        volatile void *a3,
        unsigned int a4,
        _DWORD *a5,
        char a6)
{
  unsigned int ULongFromUser; // ecx
  __int64 result; // rax
  __int64 v12; // rbx
  _WORD Source[2]; // [rsp+40h] [rbp-288h] BYREF
  int v14; // [rsp+44h] [rbp-284h]
  int v15; // [rsp+48h] [rbp-280h]
  int v16; // [rsp+4Ch] [rbp-27Ch]
  int v17; // [rsp+50h] [rbp-278h]
  char v18[128]; // [rsp+54h] [rbp-274h] BYREF
  char v19[128]; // [rsp+D4h] [rbp-1F4h] BYREF
  char v20[128]; // [rsp+154h] [rbp-174h] BYREF
  char v21[128]; // [rsp+1D4h] [rbp-F4h] BYREF
  char v22[26]; // [rsp+254h] [rbp-74h] BYREF
  char v23[18]; // [rsp+26Eh] [rbp-5Ah] BYREF
  int v24; // [rsp+280h] [rbp-48h]

  memset_0(Source, 0, 0x244uLL);
  if ( a2 != 4 || a4 < 0x244 )
  {
    result = 3221225476LL;
    goto LABEL_8;
  }
  if ( a6 )
  {
    ULongFromUser = RtlReadULongFromUser(a1);
  }
  else
  {
    ULongFromUser = *a1;
  }
  if ( ULongFromUser >= CmpLayerVersionCount )
  {
    result = 2147483674LL;
LABEL_8:
    *a5 = 0;
    return result;
  }
  v12 = CmpLayerVersions[ULongFromUser];
  Source[0] = ULongFromUser;
  Source[1] = CmpLayerVersionCount;
  v14 = *(_DWORD *)v12;
  v15 = *(_DWORD *)(v12 + 4);
  v16 = *(_DWORD *)(v12 + 8);
  v17 = *(_DWORD *)(v12 + 12);
  v24 = *(_DWORD *)(v12 + 1312);
  CmpQueryDowncastString(v18, 0x80u, (const UNICODE_STRING *)(v12 + 16));
  CmpQueryDowncastString(v19, 0x80u, (const UNICODE_STRING *)(v12 + 64));
  CmpQueryDowncastString(v20, 0x80u, (const UNICODE_STRING *)(v12 + 80));
  CmpQueryDowncastString(v21, 0x80u, (const UNICODE_STRING *)(v12 + 96));
  CmpQueryDowncastString(v22, 0x1Au, (const UNICODE_STRING *)(v12 + 32));
  CmpQueryDowncastString(v23, 0x10u, (const UNICODE_STRING *)(v12 + 48));
  if ( a6 )
  {
    RtlCopyToUser(a3, Source, 0x244uLL);
  }
  else
  {
    RtlCopyVolatileMemory(a3, Source, 0x244uLL);
  }
  *a5 = 580;
  return 0LL;
}
