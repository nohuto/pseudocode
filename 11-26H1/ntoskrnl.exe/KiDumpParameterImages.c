/*
 * XREFs of KiDumpParameterImages
 * Callers:
 *     KeBugCheck2
 *     KiDisplayBlueScreen
 * Callees:
 *     __security_check_cookie
 *     KiBugCheckUnicodeToAnsi
 *     KiPcToFileHeader
 *     MmIsAddressValidEx
 *     MmLocateUnloadedDriver
 *     RtlImageNtHeaderEx
 *     RtlStringCbPrintfA
 */

void __fastcall KiDumpParameterImages(NTSTRSAFE_PSTR pszDest, __int64 a2, unsigned int a3, char a4)
{
  char v6; // r12
  __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned int TimeDateStamp; // r13d
  unsigned __int64 v10; // rbp
  unsigned __int16 *UnloadedDriver; // rax
  unsigned __int16 *v12; // rdi
  ULONG v13; // ebx
  unsigned __int16 *v14; // rcx
  __int64 v15; // rdi
  void *v16; // rdx
  const char *v17; // r9
  __int64 v18; // [rsp+38h] [rbp-F0h]
  _BYTE v20[7]; // [rsp+41h] [rbp-E7h] BYREF
  __int64 v21; // [rsp+48h] [rbp-E0h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-D0h]
  _BYTE v24[128]; // [rsp+60h] [rbp-C8h] BYREF

  v23 = a2;
  v21 = 0LL;
  v6 = 1;
  v20[0] = 0;
  if ( pszDest )
  {
    *pszDest = 0;
  }
  v7 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(a2 + 8 * v7);
      TimeDateStamp = 0;
      v10 = KiPcToFileHeader(v8, &v21, 1, v20);
      if ( v10 )
      {
        break;
      }
      UnloadedDriver = (unsigned __int16 *)MmLocateUnloadedDriver(v8);
      v12 = UnloadedDriver;
      if ( UnloadedDriver )
      {
        v10 = *((_QWORD *)UnloadedDriver + 2);
        v13 = v8 - v10;
        if ( a4 )
        {
          v14 = UnloadedDriver;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
LABEL_19:
      a2 = v23;
      v7 = (unsigned int)(v7 + 1);
      if ( (unsigned int)v7 >= a3 )
      {
        return;
      }
    }
    v15 = v21;
    if ( MmIsAddressValidEx(*(_QWORD *)(v21 + 48)) )
    {
      v16 = *(void **)(v15 + 48);
      OutHeaders = 0LL;
      RtlImageNtHeaderEx(1u, v16, 0LL, &OutHeaders);
      if ( OutHeaders )
      {
        TimeDateStamp = OutHeaders->FileHeader.TimeDateStamp;
      }
    }
    v12 = (unsigned __int16 *)(v15 + 88);
    v13 = v8 - v10;
    if ( a4 )
    {
      v14 = v12;
LABEL_13:
      KiBugCheckUnicodeToAnsi(v14, v24);
    }
LABEL_14:
    if ( pszDest )
    {
      LODWORD(v18) = TimeDateStamp;
      v17 = "\r\n*";
      if ( !v6 )
      {
        v17 = "*";
      }
      RtlStringCbPrintfA(
        pszDest,
        0x80uLL,
        "%s**  %12s - Address %p base at %p, DateStamp %08lx\r\n",
        v17,
        v24,
        *(_QWORD *)(v23 + 8 * v7),
        v10,
        v18);
    }
    *(_QWORD *)&KiBugCheckDriver = v12;
    v6 = 0;
    KiBugCheckDriverOffset = v13;
    goto LABEL_19;
  }
}
