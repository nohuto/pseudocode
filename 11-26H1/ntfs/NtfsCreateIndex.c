/*
 * XREFs of NtfsCreateIndex @ 0x14016E048
 * Callers:
 *     PruneIndex @ 0x140153A30 (PruneIndex.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     __report_rangecheckfailure @ 0x140041C30 (__report_rangecheckfailure.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned __int8 a6,
        char *a7,
        __int16 a8,
        char a9,
        unsigned __int8 a10)
{
  unsigned int v15; // r8d
  unsigned int i; // edi
  __int16 v17; // cx
  __int16 v18; // dx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  size_t Size; // [rsp+28h] [rbp-130h]
  __int64 v24; // [rsp+58h] [rbp-100h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v26[96]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v27[2]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-78h]
  __int64 v29; // [rsp+E8h] [rbp-70h]
  __int128 v30; // [rsp+F0h] [rbp-68h]
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  DestinationString = 0LL;
  memset(v26, 0, 0x58uLL);
  v30 = 0LL;
  v27[0] = __PAIR64__(a4, a3);
  LODWORD(v27[1]) = a5;
  HIDWORD(v27[1]) = a6;
  v28 = 0x2000000010LL;
  v29 = 32LL;
  WORD4(v30) = 16;
  v15 = 2;
  WORD6(v30) = 2;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = i >> 28;
      v18 = 48;
      if ( (unsigned __int8)v17 > 9u )
        v18 = 55;
      SourceString[v15++] = v17 + v18;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = v26;
  }
  if ( a9 )
  {
    v24 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, a2, &v24, a10);
    LODWORD(Size) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 144, &DestinationString, v27, Size, a8, 0LL, a10, a7);
  }
  else
  {
    LODWORD(Length) = 48;
    NtfsChangeAttributeValue(a1, a2, 0, v27, Length, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
  {
    v19 = (void *)*((_QWORD *)a7 + 2);
    if ( v19 )
    {
      CcUnpinData(v19);
      *((_QWORD *)a7 + 2) = 0LL;
    }
    v20 = (void *)*((_QWORD *)a7 + 5);
    if ( v20 )
    {
      CcUnpinData(v20);
      *((_QWORD *)a7 + 5) = 0LL;
    }
    v21 = (void *)*((_QWORD *)a7 + 9);
    if ( v21 )
    {
      CcUnpinData(v21);
      *((_QWORD *)a7 + 9) = 0LL;
    }
  }
}
