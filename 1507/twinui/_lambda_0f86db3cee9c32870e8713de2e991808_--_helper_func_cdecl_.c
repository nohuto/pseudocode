/*
 * XREFs of _lambda_0f86db3cee9c32870e8713de2e991808_::_helper_func_cdecl_ @ 0x18006F690
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18006C1E8 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall lambda_0f86db3cee9c32870e8713de2e991808_::_helper_func_cdecl_(__int64 a1)
{
  const char *v1; // r8
  const char *v2; // rdx
  __int64 v3; // rax
  const char *v4; // r9
  const char *v5; // rdx
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rcx
  int v8; // [rsp+30h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  void *UserData; // [rsp+50h] [rbp-29h] BYREF
  int v11; // [rsp+58h] [rbp-21h]
  int v12; // [rsp+5Ch] [rbp-1Dh]
  void *v13; // [rsp+60h] [rbp-19h]
  int v14; // [rsp+68h] [rbp-11h]
  int v15; // [rsp+6Ch] [rbp-Dh]
  int *v16; // [rsp+70h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp-1h]
  const char *v18; // [rsp+80h] [rbp+7h]
  int v19; // [rsp+88h] [rbp+Fh]
  int v20; // [rsp+8Ch] [rbp+13h]
  __int64 v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  const char *v23; // [rsp+A0h] [rbp+27h]
  int v24; // [rsp+A8h] [rbp+2Fh]
  int v25; // [rsp+ACh] [rbp+33h]
  const WCHAR *v26; // [rsp+B0h] [rbp+37h]
  int v27; // [rsp+B8h] [rbp+3Fh]
  int v28; // [rsp+BCh] [rbp+43h]

  if ( dword_18072A310 > 5u )
  {
    v1 = byte_1805E00CA;
    v2 = *(const char **)(a1 + 48);
    v8 = *(_DWORD *)(a1 + 4);
    v17 = 4LL;
    v16 = &v8;
    LODWORD(v3) = 0;
    v4 = byte_1805E00CA;
    if ( v2 )
    {
      v4 = v2;
      v3 = -1LL;
      do
        ++v3;
      while ( v2[v3] );
    }
    v5 = *(const char **)(a1 + 40);
    v19 = v3 + 1;
    v21 = a1 + 56;
    LODWORD(v3) = 0;
    v18 = v4;
    v20 = 0;
    v22 = 4LL;
    if ( v5 )
    {
      v1 = v5;
      v3 = -1LL;
      do
        ++v3;
      while ( v5[v3] );
    }
    v6 = *(const WCHAR **)(a1 + 16);
    v24 = v3 + 1;
    LODWORD(v3) = 0;
    v23 = v1;
    v7 = &pszStr1;
    v25 = 0;
    if ( v6 )
    {
      v7 = v6;
      v3 = -1LL;
      do
        ++v3;
      while ( v6[v3] );
    }
    v26 = v7;
    v27 = 2 * v3 + 2;
    v28 = 0;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18072A318;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18061ADB1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v11 = *(unsigned __int16 *)off_18072A318;
    v13 = &unk_18061ADBC;
    v12 = 2;
    v14 = 56;
    v15 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
