/*
 * XREFs of SepIsMinTCB
 * Callers:
 *     SeQuerySigningPolicy
 * Callees:
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloGlobals
 *     RtlEqualUnicodeString
 *     RtlPrefixUnicodeString
 *     SeCompareSigningLevels
 *     SepCheckAndSetAuditModeForProcess
 *     SepIsImageInMinTcbList
 *     SepSetSystemPaths
 */

__int64 __fastcall SepIsMinTCB(
        PCUNICODE_STRING String2,
        char a2,
        unsigned __int8 a3,
        char a4,
        char *a5,
        char *a6,
        unsigned __int8 *a7)
{
  PESILO CurrentServerSilo; // rax
  volatile signed __int64 *ServerSiloGlobals; // rsi
  __int16 v13; // bp
  unsigned int v14; // ecx
  int v15; // ecx
  __int64 v17; // rcx
  wchar_t *Buffer; // rax
  unsigned __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rbp
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  int v24; // eax
  unsigned __int8 v25; // di
  char *v26; // rsi
  char v27; // al
  __int64 v28; // rdx
  __int64 v29; // rcx
  UNICODE_STRING String1; // [rsp+50h] [rbp-48h] BYREF

  String1 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  ServerSiloGlobals = (volatile signed __int64 *)PsGetServerSiloGlobals((__int64)CurrentServerSilo);
  if ( !_InterlockedCompareExchange64(ServerSiloGlobals + 96, 0LL, 0LL) )
  {
    v15 = SepSetSystemPaths((__int64)(ServerSiloGlobals + 92));
    if ( v15 < 0 )
    {
      return (unsigned int)v15;
    }
  }
  if ( !String2 )
  {
    return (unsigned int)-1073741275;
  }
  v13 = 42;
  v14 = **((unsigned __int16 **)ServerSiloGlobals + 96);
  if ( (unsigned __int16)v14 >= 0x2Au )
  {
    v14 = 42;
  }
  if ( String2->Length <= v14 )
  {
    return (unsigned int)-1073741275;
  }
  if ( String2->Buffer[1] == 63 )
  {
    if ( !RtlPrefixUnicodeString(*((PCUNICODE_STRING *)ServerSiloGlobals + 96), String2, 1u)
      && !RtlPrefixUnicodeString((PCUNICODE_STRING)(*((_QWORD *)ServerSiloGlobals + 96) + 16LL), String2, 1u) )
    {
      return (unsigned int)-1073741275;
    }
    v13 = **((_WORD **)ServerSiloGlobals + 96);
  }
  else if ( !RtlPrefixUnicodeString(&stru_1400019C0, String2, 1u)
         && !RtlPrefixUnicodeString(&stru_14000E3B0, String2, 1u) )
  {
    return (unsigned int)-1073741275;
  }
  v17 = (unsigned __int16)(String2->Length - v13);
  Buffer = String2->Buffer;
  v19 = ((unsigned __int64)String2->Length - v17) >> 1;
  String1.Length = String2->Length - v13;
  v20 = 0LL;
  String1.MaximumLength = v17;
  String1.Buffer = &Buffer[v19];
  while ( (unsigned int)v20 < 0x14 )
  {
    v21 = 3 * v20;
    if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)&SeMsMinTCBList[3 * v20], 1u) )
    {
      v24 = dword_140BEB3C4[6 * v20];
      if ( !v24 || v24 == (_DWORD)qword_140F03C30 )
      {
        _mm_lfence();
        v25 = byte_140BEB3C2[24 * v20];
        if ( v25 )
        {
          goto LABEL_23;
        }
        if ( a3 )
        {
          v25 = a3;
LABEL_23:
          v26 = a5;
          v23 = (unsigned __int64)v25 >> 4;
          *a5 = SeProtectedMapping[2 * v23];
          v27 = byte_140BE5059[2 * v23];
        }
        else
        {
          v26 = a5;
          *a5 = byte_140BEB3C0[8 * v21];
          v27 = byte_140BEB3C1[8 * v21];
        }
        LOBYTE(v22) = a4;
        *a6 = v27;
        LOBYTE(v23) = *v26;
        if ( !(unsigned int)SeCompareSigningLevels(v23, v22) )
        {
          *v26 = a4;
        }
        LOBYTE(v29) = *a6;
        LOBYTE(v28) = a4;
        if ( !(unsigned int)SeCompareSigningLevels(v29, v28) )
        {
          *a6 = a4;
        }
        if ( (v25 & 7) != 1 && ((a2 & 1) != 0 || (v25 & 7) == 2) )
        {
          if ( (*a6 & 0xC) == 0 )
          {
            *a6 = *v26;
          }
          v25 = ((*a7 ^ v25) & 0xF ^ v25) & 0xF8 | 2;
        }
        *a7 = v25;
        SepCheckAndSetAuditModeForProcess(&String1, a6, a7);
        return 0;
      }
    }
    v20 = (unsigned int)(v20 + 1);
  }
  v15 = -1073741275;
  if ( (SeCiDebugOptions & 1) == 0 && (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    return (unsigned int)SepIsImageInMinTcbList((__int64)L" \"", 9u, &String1, a2, a3, a4, a5, a6, a7);
  }
  return (unsigned int)v15;
}
