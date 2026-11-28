/*
 * XREFs of IPSecFindMatchingTunnelFilter @ 0x1C017143C
 * Callers:
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C01716C0 (IPSecGetTunnelInfoFromIPInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IPSecFindMatchingTunnelFilter(
        __int64 a1,
        int a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int NextFilter; // ebx
  int v15; // r8d
  const char *v16; // rdx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20; // [rsp+28h] [rbp-28h] BYREF
  _WORD v21[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+34h] [rbp-1Ch]
  int v23; // [rsp+3Ch] [rbp-14h]
  _QWORD v24[2]; // [rsp+40h] [rbp-10h]
  int v25; // [rsp+80h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+48h] BYREF

  v7 = a6;
  v8 = a7;
  v11 = a5;
  v24[0] = a4;
  *a6 = 0LL;
  *v8 = 0LL;
  v23 = v11;
  v24[1] = 20483LL;
  v26 = 0LL;
  v25 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v22 = 0x200000000LL;
  v21[0] = a1;
  v12 = KfdEnumLayer(a1, v21, &v26, &v25);
  NextFilter = v12;
  if ( v12 )
  {
    v15 = v12;
    v16 = "KfdEnumLayer";
  }
  else
  {
    while ( v26 )
    {
      NextFilter = KfdGetNextFilter(&v26, &v20, &v19);
      v17 = v26;
      if ( NextFilter == -2147483622 )
        v17 = 0LL;
      v26 = v17;
      if ( NextFilter )
      {
        v16 = "KfdGetNextFilter";
        goto LABEL_12;
      }
      if ( a3 == *(_WORD *)(v20 + 24) && a2 == *(_DWORD *)(v20 + 44) )
      {
        *v8 = v20;
        *v7 = v19;
        v20 = 0LL;
        v19 = 0LL;
        break;
      }
      KfdDerefFilterContext(v19);
    }
    if ( *v8 )
      goto LABEL_14;
    NextFilter = -1073741275;
    v16 = "IPSecFindMatchingTunnelFilter";
LABEL_12:
    v15 = NextFilter;
  }
  WfpReportSysErrorAsNtStatus(v13, (int)v16, v15);
LABEL_14:
  if ( v19 )
    KfdDerefFilterContext(v19);
  if ( v26 )
    KfdFreeEnumHandle();
  return NextFilter;
}
