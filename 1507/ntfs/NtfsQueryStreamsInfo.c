/*
 * XREFs of NtfsQueryStreamsInfo @ 0x1C00F759C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     TxfGetNextIsoStream @ 0x1C00F79C8 (TxfGetNextIsoStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C01B0310 (TxfInitializeStreamIsoInfo.c)
 */

__int64 __fastcall NtfsQueryStreamsInfo(__int64 a1, __int64 a2, char *a3, unsigned int *a4)
{
  char *v4; // rbx
  char NextIsoStream; // di
  unsigned int v8; // esi
  _BYTE *v9; // r14
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // r15
  char *v14; // rdi
  __int64 v15; // rbx
  char *v16; // rdi
  int v17; // r8d
  char *v18; // r9
  char v19; // al
  int v20; // eax
  size_t Size; // [rsp+38h] [rbp-300h]
  char v23; // [rsp+60h] [rbp-2D8h] BYREF
  char v24; // [rsp+61h] [rbp-2D7h]
  char v25[2]; // [rsp+62h] [rbp-2D6h] BYREF
  int v26; // [rsp+64h] [rbp-2D4h]
  int v27; // [rsp+68h] [rbp-2D0h]
  int v28; // [rsp+6Ch] [rbp-2CCh]
  _BYTE *v29; // [rsp+70h] [rbp-2C8h] BYREF
  int v30; // [rsp+78h] [rbp-2C0h]
  unsigned int v31; // [rsp+7Ch] [rbp-2BCh] BYREF
  _BYTE *v32; // [rsp+80h] [rbp-2B8h]
  _BYTE *v33; // [rsp+88h] [rbp-2B0h] BYREF
  _DWORD *v34; // [rsp+90h] [rbp-2A8h]
  __int64 v35; // [rsp+98h] [rbp-2A0h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-298h]
  int v37; // [rsp+A8h] [rbp-290h]
  char *v38; // [rsp+B0h] [rbp-288h]
  int v39; // [rsp+B8h] [rbp-280h]
  __int64 v40; // [rsp+C0h] [rbp-278h] BYREF
  int v41; // [rsp+C8h] [rbp-270h]
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-268h] BYREF
  unsigned __int16 v43; // [rsp+E0h] [rbp-258h] BYREF
  void *Src; // [rsp+E8h] [rbp-250h]
  char *v45; // [rsp+F0h] [rbp-248h]
  __int64 v46[12]; // [rsp+100h] [rbp-238h] BYREF
  _BYTE v47[400]; // [rsp+160h] [rbp-1D8h] BYREF

  v34 = a4;
  v4 = a3;
  NextIsoStream = 1;
  v8 = 0;
  v23 = 0;
  v9 = v47;
  v29 = v47;
  v33 = v47;
  v32 = v47;
  v27 = 0;
  v28 = 0;
  v26 = 0;
  v38 = a3;
  memset(a3, 0, *a4);
  memset(v46, 0, 0x58uLL);
  v10 = *(_QWORD *)(a2 + 296);
  if ( v10 && (*(_DWORD *)(v10 + 4) & 1) != 0 && *(_QWORD *)(a1 + 360) != *(_QWORD *)(v10 + 24) )
  {
    v20 = TxfInitializeStreamIsoInfo(a2, v47, &v29);
    v9 = v29;
    v33 = v29;
    v32 = &v29[40 * v20];
  }
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v46);
  v13 = v46[0] & -(__int64)(v11 != 0);
  v36 = v13;
  while ( NextIsoStream )
  {
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v13,
                      (unsigned int)&v33,
                      (__int64)v32,
                      (__int64)&v31,
                      (__int64)&v43,
                      (__int64)&v35,
                      (__int64)&v40,
                      (__int64)&v23,
                      (__int64)v25);
    v24 = NextIsoStream;
    if ( !v25[0] )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 4656LL) + 160LL * ((v31 >> 4) - 1)));
      v12 = v43 + 4 + (unsigned int)DestinationString.Length;
      v30 = v12;
      if ( (unsigned int)(v26 + v12 + 24) > *v34 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 987270);
        v8 = -2147483643;
        v9 = v29;
        break;
      }
      *((_QWORD *)v4 + 1) = v35;
      *((_QWORD *)v4 + 2) = v40;
      *((_DWORD *)v4 + 1) = v12;
      *((_WORD *)v4 + 12) = 58;
      v14 = v4 + 26;
      v15 = v43;
      memmove(v14, Src, v43);
      v16 = &v14[v15];
      *(_WORD *)v16 = 58;
      memmove(v16 + 2, DestinationString.Buffer, DestinationString.Length);
      v17 = v28;
      v18 = v38;
      *(_DWORD *)&v38[v27] = v28 - v27;
      v12 = (unsigned int)(v30 + 24);
      *v34 -= v12 + v26;
      v26 = ((v12 + 7) & 0xFFFFFFF8) - v12;
      v39 = v26;
      v27 = v17;
      v41 = v17;
      v28 = ((v12 + 7) & 0xFFFFFFF8) + v17;
      v37 = v28;
      v4 = &v18[v28];
      v45 = v4;
      NextIsoStream = v24;
    }
    if ( v23 )
    {
      v23 = 0;
    }
    else
    {
      if ( v46[5] )
      {
        LODWORD(Size) = 0;
        v19 = NtfsLookupExternalAttribute(a1, a2, 128, (__int64)&NtfsLarge0, 1, 0LL, Size, (__int64)v46);
      }
      else
      {
        v19 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v46);
      }
      v13 = v46[0] & -(__int64)(v19 != 0);
      v36 = v13;
    }
  }
  NtfsCleanupAttributeContext(v12, v46);
  if ( v9 != v47 )
    ExFreePoolWithTag(v9, 0);
  return v8;
}
