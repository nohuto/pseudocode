/*
 * XREFs of ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x1800D4B04
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800D267C (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall PublisherManifestResource::GetEventResource(
        PublisherManifestResource *this,
        const struct EventResource *a2,
        struct EventResourceData *a3)
{
  __int64 v5; // rsi
  unsigned int v6; // edx
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 v9; // r9
  unsigned int v10; // edx
  __int64 v11; // r10
  unsigned int v12; // edx
  int v13; // r11d
  __int64 v14; // r14
  unsigned int v15; // edx
  __int128 Destination; // [rsp+20h] [rbp-58h] BYREF
  int v18; // [rsp+30h] [rbp-48h]
  unsigned int v19; // [rsp+34h] [rbp-44h]
  unsigned int v20; // [rsp+38h] [rbp-40h]
  unsigned int v21; // [rsp+3Ch] [rbp-3Ch]
  unsigned int v22; // [rsp+40h] [rbp-38h]
  int v23; // [rsp+44h] [rbp-34h]
  unsigned int v24; // [rsp+48h] [rbp-30h]
  unsigned int v25; // [rsp+4Ch] [rbp-2Ch]

  memcpy_s(&Destination, 0x30uLL, a2, 0x30uLL);
  v5 = v19;
  if ( v19 )
  {
    v6 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v19 < v6 || v19 + 40 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v6 + 1 )
      return 13LL;
  }
  v7 = v20;
  if ( v20 )
  {
    v8 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v20 < v8 || v20 + 12 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v8 + 1 )
      return 13LL;
  }
  v9 = v21;
  if ( v21 )
  {
    v10 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v21 < v10 || v21 + 12 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v10 + 1 )
      return 13LL;
  }
  v11 = v22;
  if ( v22 )
  {
    v12 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v22 < v12 || v22 + 28 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v12 + 1 )
      return 13LL;
  }
  v13 = v23;
  v14 = v24;
  if ( v23 )
  {
    v15 = *((_DWORD *)this + 28) - *((_DWORD *)this + 24);
    if ( v24 < v15 || v24 + 4 * v23 >= *(_DWORD *)(*((_QWORD *)this + 14) + 4LL) + v15 + 1 )
      return 13LL;
  }
  *((_DWORD *)a3 + 4) = v18;
  *(_OWORD *)a3 = Destination;
  if ( (_DWORD)v5 )
    *((_QWORD *)a3 + 3) = *((_QWORD *)this + 12) + v5;
  else
    *((_QWORD *)a3 + 3) = 0LL;
  if ( (_DWORD)v7 )
    *((_QWORD *)a3 + 4) = *((_QWORD *)this + 12) + v7;
  else
    *((_QWORD *)a3 + 4) = 0LL;
  if ( (_DWORD)v9 )
    *((_QWORD *)a3 + 5) = *((_QWORD *)this + 12) + v9;
  else
    *((_QWORD *)a3 + 5) = 0LL;
  if ( (_DWORD)v11 )
    *((_QWORD *)a3 + 6) = *((_QWORD *)this + 12) + v11;
  else
    *((_QWORD *)a3 + 6) = 0LL;
  *((_DWORD *)a3 + 14) = v13;
  if ( v13 )
    *((_QWORD *)a3 + 8) = *((_QWORD *)this + 12) + v14;
  else
    *((_QWORD *)a3 + 8) = 0LL;
  if ( v25 )
    *((_QWORD *)a3 + 9) = *((_QWORD *)this + 12) + v25;
  else
    *((_QWORD *)a3 + 9) = 0LL;
  return 0LL;
}
