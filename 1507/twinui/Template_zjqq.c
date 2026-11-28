/*
 * XREFs of Template_zjqq @ 0x1800FC248
 * Callers:
 *     ?ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1800FC020 (-ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z.c)
 *     ?TraceItemReadPropertyFailure@@YAXPEBGAEBU_tagpropertykey@@J@Z @ 0x1802B6C84 (-TraceItemReadPropertyFailure@@YAXPEBGAEBU_tagpropertykey@@J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zjqq(__int64 a1, __int64 a2, const wchar_t *a3, __int64 a4, char a5, char a6)
{
  __int64 v6; // rax
  int v7; // ecx
  const wchar_t *v8; // rax
  const wchar_t *v10; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+2Ch] [rbp-44h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  char *v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  char *v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h]

  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v8 = L"NULL";
  if ( a3 )
    v8 = a3;
  v12 = 0;
  v10 = v8;
  v13 = a4;
  v14 = 16LL;
  v15 = &a5;
  v16 = 4LL;
  v17 = &a6;
  v18 = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &Grid_Model_IItem_ReadProperty_Failed,
           4u,
           (PEVENT_DATA_DESCRIPTOR)&v10);
}
