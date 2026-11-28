/*
 * XREFs of NtfsCreateIndex @ 0x1C00FE958
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     PruneIndex @ 0x1C00DBF20 (PruneIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     __report_rangecheckfailure @ 0x1C004AA08 (__report_rangecheckfailure.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        char a6,
        __int64 *a7,
        __int16 a8,
        char a9,
        char a10)
{
  unsigned int v15; // edx
  unsigned int i; // edi
  __int16 v17; // ax
  WCHAR v18; // ax
  __int64 v19; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v22[96]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v23[6]; // [rsp+D0h] [rbp-88h] BYREF
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  memset(v23, 0, sizeof(v23));
  v23[0] = __PAIR64__(a4, a3);
  LODWORD(v23[1]) = a5;
  BYTE4(v23[1]) = a6;
  v23[2] = 0x2000000010LL;
  LODWORD(v23[3]) = 32;
  LOWORD(v23[5]) = 16;
  v15 = 2;
  WORD2(v23[5]) |= 2u;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = i >> 28;
      if ( i >> 28 > 9 )
        v18 = v17 + 55;
      else
        v18 = v17 + 48;
      SourceString[v15++] = v18;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = (__int64 *)v22;
    memset(v22, 0, 0x58uLL);
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, a2, 1);
    NtfsCreateAttributeWithValue(a1, a2, 144, &DestinationString, v23, 0x30u, a8, 0LL, a10, a7);
  }
  else
  {
    LODWORD(Length) = 48;
    NtfsChangeAttributeValue(a1, a2, 0, v23, Length, 1, 0, 0, 1, a7);
  }
  if ( a9 )
    NtfsCleanupAttributeContext(v19, a7);
}
