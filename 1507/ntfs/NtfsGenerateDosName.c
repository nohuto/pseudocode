/*
 * XREFs of NtfsGenerateDosName @ 0x1C00FBB8C
 * Callers:
 *     NtfsAddDosOnlyName @ 0x1C00FBA50 (NtfsAddDosOnlyName.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFindIndexEntry @ 0x1C00C5E80 (NtfsFindIndexEntry.c)
 *     TxfCheckNamePair @ 0x1C00FBE60 (TxfCheckNamePair.c)
 */

void __fastcall NtfsGenerateDosName(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rdi
  char v12; // si
  int v13; // eax
  int v14; // edi
  unsigned int Length; // eax
  _UNICODE_STRING Name8dot3; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-90h] BYREF
  int v18[2]; // [rsp+60h] [rbp-88h]
  __int64 v19; // [rsp+68h] [rbp-80h]
  PCUNICODE_STRING Name; // [rsp+70h] [rbp-78h]
  __int64 v21; // [rsp+78h] [rbp-70h] BYREF
  _GENERATE_NAME_CONTEXT Context; // [rsp+80h] [rbp-68h] BYREF

  Name = a4;
  *(_QWORD *)v18 = a2;
  v11 = a7;
  v19 = a7;
  v12 = 1;
  Bcb = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( a7 )
    a6 = a7;
  if ( !a6 || !*(_WORD *)a6 )
    v12 = 0;
  Name8dot3.Buffer = (PWCH)(a5 + 66);
  Name8dot3.MaximumLength = 24;
  *(_QWORD *)a5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v18 + 168LL) + 8LL);
  *(_BYTE *)(a5 + 65) = 2;
  *(_OWORD *)(a5 + 8) = *(_OWORD *)(a3 + 112);
  *(_OWORD *)(a5 + 24) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a5 + 40) = *(_OWORD *)(a3 + 144);
  *(_QWORD *)(a5 + 56) = *(_QWORD *)(a3 + 160);
  while ( 1 )
  {
    if ( v12 )
    {
      Name8dot3.Length = *(_WORD *)a6;
      memmove(Name8dot3.Buffer, *(const void **)(a6 + 8), Name8dot3.Length);
      Name8dot3.MaximumLength = *(_WORD *)(a6 + 2);
    }
    else
    {
      v13 = RtlGenerate8dot3Name(Name, *(_BYTE *)(*(_QWORD *)(a3 + 88) + 6684LL) & 1, &Context, &Name8dot3);
      v14 = v13;
      if ( v13 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v13, 219006);
        NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 219006LL);
      }
      v11 = v19;
      if ( Name8dot3.Buffer[((unsigned __int64)Name8dot3.Length >> 1) - 1] == 46 && Name8dot3.Length > 2u )
        Name8dot3.Length -= 2;
    }
    *(_BYTE *)(a5 + 64) = *(_QWORD *)&Name8dot3.Length >> 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, *(__int64 *)v18, a5, 1, 0LL, &Bcb, &v21, 0LL)
      && (v11 || (unsigned __int8)TxfCheckNamePair((_DWORD)a1, v18[0], (_DWORD)Name, (unsigned int)&Name8dot3, 0)) )
    {
      break;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v12 )
    {
      Name8dot3.Buffer = (PWCH)(a5 + 66);
      Name8dot3.MaximumLength = 24;
      v12 = 0;
    }
  }
  if ( a8 )
  {
    Length = Name8dot3.Length;
    *(_WORD *)a8 = Name8dot3.Length;
    memmove(*(void **)(a8 + 8), Name8dot3.Buffer, Length);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
