/*
 * XREFs of FlpRestartPnpEvent
 * Callers:
 *     FlPnpEvent
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FlpNdisRequestUnderReference
 *     FltpSetIdentifier
 *     memcmp
 *     memmove
 */

void __fastcall FlpRestartPnpEvent(__int64 a1, __int64 a2)
{
  size_t v2; // rsi
  int v3; // ebx
  __int64 *i; // rcx
  int v6; // eax
  __int64 v7; // rax
  int v8; // [rsp+40h] [rbp-9h]
  __int64 v9; // [rsp+48h] [rbp-1h] BYREF
  char v10; // [rsp+50h] [rbp+7h]
  int v11; // [rsp+51h] [rbp+8h]
  __int16 v12; // [rsp+55h] [rbp+Ch]
  char v13; // [rsp+57h] [rbp+Eh]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  _BYTE Buf1[32]; // [rsp+60h] [rbp+17h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 1162);
  v3 = 0;
  v8 = 0;
  for ( i = *(__int64 **)(a2 + 24); i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 2) == 66077 )
    {
      *(_DWORD *)(a1 + 320) = *((_DWORD *)i + 13);
      v6 = *((_DWORD *)i + 5);
      if ( !*(_DWORD *)(a1 + 312) && *(_BYTE *)(a1 + 1160) != 14 )
      {
        v6 -= 8;
      }
      *((_DWORD *)i + 5) = v6;
      if ( *(_DWORD *)(a1 + 1136) != v6 )
      {
        LOBYTE(v8) = 2;
        v3 = v8;
        *(_DWORD *)(a1 + 1136) = v6;
      }
      *(_DWORD *)(a1 + 1168) = *((_DWORD *)i + 16);
      break;
    }
  }
  if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, *(_DWORD *)(a1 + 936), (__int64)Buf1, v2, 0LL) >= 0
    && memcmp(Buf1, (const void *)(a1 + 1464), v2) )
  {
    memmove((void *)(a1 + 1464), Buf1, v2);
    FltpSetIdentifier(a1);
    v9 = *(_QWORD *)(a1 + 296);
    v12 = 0;
    v13 = 0;
    v14 = a1 + 1160;
    v11 = 0;
    v7 = *(_QWORD *)(a1 + 32);
    v10 = 2;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v7 + 216) + 8LL) + 24LL))(&v9);
  }
  if ( v3 )
  {
    v9 = *(_QWORD *)(a1 + 304);
    v12 = 0;
    v13 = 0;
    v14 = a1 + 1128;
    v10 = v8;
    v11 = 0;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 48LL))(&v9);
  }
}
