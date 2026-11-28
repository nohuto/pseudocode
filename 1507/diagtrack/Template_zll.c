/*
 * XREFs of Template_zll @ 0x180065354
 * Callers:
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063F24 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zll(__int64 a1, __int64 a2, const wchar_t *a3, __int16 a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  const wchar_t *v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h]
  int v11; // [rsp+2Ch] [rbp-34h]
  __int16 *v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  char *v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int16 v16; // [rsp+88h] [rbp+28h] BYREF

  v16 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a3[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v7 = L"NULL";
  if ( a3 )
    v7 = a3;
  v11 = 0;
  v9 = v7;
  v13 = 2LL;
  v12 = &v16;
  v15 = 2LL;
  v14 = &a5;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &AsimovUploader_PersistEvent, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
}
