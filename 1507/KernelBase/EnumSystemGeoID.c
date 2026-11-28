/*
 * XREFs of EnumSystemGeoID @ 0x180052500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005260C @ 0x18005260C (sub_18005260C.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __stdcall EnumSystemGeoID(GEOCLASS GeoClass, GEOID ParentGeoId, GEO_ENUMPROC lpGeoEnumProc)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r15
  int v9; // eax
  void *v10; // r12
  __int64 v11; // r14
  __int64 v12; // rbx
  unsigned int v14; // r15d
  ULONG v15; // ecx
  __int64 v16; // rax
  unsigned int NumOfElements; // [rsp+30h] [rbp-48h] BYREF
  WCHAR NumOfElements_4[6]; // [rsp+34h] [rbp-44h] BYREF

  v3 = dword_1801B6F70;
  v4 = 0LL;
  v5 = qword_1801B6F78;
  NumOfElements = 0;
  if ( !lpGeoEnumProc )
  {
    v15 = 87;
LABEL_26:
    RtlSetLastWin32Error(v15);
    return 0;
  }
  if ( GeoClass > 0x10 || (v9 = 81921, !_bittest(&v9, GeoClass)) )
  {
    v15 = 1004;
    goto LABEL_26;
  }
  v10 = (void *)sub_18005260C(&NumOfElements);
  v11 = v3;
  if ( (int)v3 > 0 )
  {
    v12 = v5 + 56;
    do
    {
      if ( (*(_DWORD *)(v12 - 4) == GeoClass || !GeoClass) && (*(_DWORD *)v12 == ParentGeoId || !ParentGeoId) )
      {
        if ( *(_WORD *)(v12 + 20) )
        {
          v14 = *(_DWORD *)(v12 - 56);
          if ( !v10 )
            goto LABEL_29;
          if ( GetGeoInfoW(v14, 4u, NumOfElements_4, 3, 0) <= 0 )
            goto LABEL_29;
          v16 = -1LL;
          do
            ++v16;
          while ( NumOfElements_4[v16] );
          if ( !v16 || !bsearch(NumOfElements_4, v10, NumOfElements, 6uLL, CompareFunction) )
          {
LABEL_29:
            if ( !((unsigned int (__fastcall *)(_QWORD))lpGeoEnumProc)(v14) )
              break;
          }
        }
      }
      ++v4;
      v12 += 104LL;
    }
    while ( v4 < v11 );
  }
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return 1;
}
