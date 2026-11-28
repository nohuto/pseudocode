/*
 * XREFs of FlpRestartPnpEvent @ 0x140106664
 * Callers:
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FltpSetIdentifier @ 0x1401074F8 (FltpSetIdentifier.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

int __fastcall FlpRestartPnpEvent(__int64 a1, __int64 a2)
{
  size_t v2; // rsi
  int v3; // ebx
  __int64 *i; // rcx
  int v6; // eax
  int result; // eax
  __int64 v8; // rax
  int v9; // [rsp+40h] [rbp-9h]
  __int64 v10; // [rsp+48h] [rbp-1h] BYREF
  char v11; // [rsp+50h] [rbp+7h]
  int v12; // [rsp+51h] [rbp+8h]
  __int16 v13; // [rsp+55h] [rbp+Ch]
  char v14; // [rsp+57h] [rbp+Eh]
  __int64 v15; // [rsp+58h] [rbp+Fh]
  _BYTE Buf1[32]; // [rsp+60h] [rbp+17h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 1162);
  v3 = 0;
  v9 = 0;
  for ( i = *(__int64 **)(a2 + 24); i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 2) == 66077 )
    {
      *(_DWORD *)(a1 + 320) = *((_DWORD *)i + 13);
      v6 = *((_DWORD *)i + 5);
      if ( !*(_DWORD *)(a1 + 312) && *(_BYTE *)(a1 + 1160) != 14 )
        v6 -= 8;
      *((_DWORD *)i + 5) = v6;
      if ( *(_DWORD *)(a1 + 1136) != v6 )
      {
        LOBYTE(v9) = 2;
        v3 = v9;
        *(_DWORD *)(a1 + 1136) = v6;
      }
      *(_DWORD *)(a1 + 1168) = *((_DWORD *)i + 16);
      break;
    }
  }
  result = FlpNdisRequestUnderReference(a1, 0, 0, *(_DWORD *)(a1 + 936), (__int64)Buf1, v2, 0LL);
  if ( result >= 0 )
  {
    result = memcmp(Buf1, (const void *)(a1 + 1464), v2);
    if ( result )
    {
      memmove((void *)(a1 + 1464), Buf1, v2);
      FltpSetIdentifier(a1);
      v10 = *(_QWORD *)(a1 + 296);
      v13 = 0;
      v14 = 0;
      v15 = a1 + 1160;
      v12 = 0;
      v8 = *(_QWORD *)(a1 + 32);
      v11 = 2;
      result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v8 + 216) + 8LL) + 24LL))(&v10);
    }
  }
  if ( v3 )
  {
    v10 = *(_QWORD *)(a1 + 304);
    v13 = 0;
    v14 = 0;
    v15 = a1 + 1128;
    v11 = v9;
    v12 = 0;
    return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 48LL))(&v10);
  }
  return result;
}
