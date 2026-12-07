/*
 * XREFs of LdrpGenerateSnapsUnicodeStrings
 * Callers:
 *     LdrpEtwLogLoaderSnaps
 * Callees:
 *     __security_check_cookie
 *     _vsnprintf
 *     memset$thunk$772440563353939046
 *     RtlStringCchPrintfExW
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpGenerateSnapsUnicodeStrings(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char *Format,
        va_list ArgList)
{
  int UniqueThread; // ecx
  unsigned __int64 v12; // rdx
  __int64 result; // rax
  int v14; // ebx
  unsigned int v15; // eax
  ULONG v16; // r10d
  ULONG UTF8StringByteCount; // esi
  WCHAR *v18; // r11
  unsigned __int16 CodePage; // ax
  unsigned __int16 **p_MultiByteTable; // rbx
  unsigned __int16 DBCSCodePage; // cx
  unsigned __int16 *MultiByteTable; // r9
  unsigned __int16 *DBCSOffsets; // r8
  unsigned int v24; // r10d
  __int64 i; // r8
  char *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  int UniqueProcess; // r8d
  size_t v30; // rdx
  wchar_t *v31; // rcx
  signed __int32 v32[8]; // [rsp+0h] [rbp-1B8h] BYREF
  __int64 Args; // [rsp+30h] [rbp-188h]
  __int64 v34; // [rsp+38h] [rbp-180h]
  char *v35; // [rsp+40h] [rbp-178h]
  __int64 v36; // [rsp+48h] [rbp-170h]
  char *v37; // [rsp+50h] [rbp-168h]
  ULONG UnicodeStringActualByteCount[2]; // [rsp+60h] [rbp-158h] BYREF
  CHAR Buffer[255]; // [rsp+70h] [rbp-148h] BYREF
  char v40; // [rsp+16Fh] [rbp-49h]

  *(_QWORD *)UnicodeStringActualByteCount = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x100uLL);
  UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
  if ( a1 )
  {
    UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
    v30 = (unsigned __int64)*(unsigned __int16 *)(a2 + 2) >> 1;
    v37 = (&off_180174258)[2 * a5];
    v36 = a4;
    LODWORD(v35) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    LODWORD(v34) = UniqueThread;
    v31 = *(wchar_t **)(a2 + 8);
    LODWORD(Args) = UniqueProcess;
    result = RtlStringCchPrintfExW(
               v31,
               v30,
               0LL,
               (size_t *)UnicodeStringActualByteCount,
               0,
               (wchar_t *)L"%04x:%04x @ %08d - %S - %S",
               Args,
               v34,
               v35,
               a4,
               v37);
  }
  else
  {
    v12 = *(unsigned __int16 *)(a2 + 2);
    v35 = (&off_1801730D8)[2 * a5];
    LODWORD(Args) = UniqueThread;
    result = RtlStringCchPrintfExW(
               *(wchar_t **)(a2 + 8),
               v12 >> 1,
               0LL,
               (size_t *)UnicodeStringActualByteCount,
               0,
               (wchar_t *)L"%x-%S-%S-",
               Args,
               a4,
               v35);
  }
  if ( !(_DWORD)result || (_DWORD)result == -2147483643 )
  {
    v14 = 255;
    *(_WORD *)a2 = *(_WORD *)(a2 + 2) - 2 * LOWORD(UnicodeStringActualByteCount[0]);
    v15 = vsnprintf(Buffer, 0xFFuLL, Format, ArgList);
    if ( v15 >= 0x100 )
    {
      v40 = 0;
    }
    else if ( v15 == 255 )
    {
      v40 = 0;
    }
    else
    {
      v14 = v15;
    }
    v16 = *(unsigned __int16 *)(a3 + 2);
    UTF8StringByteCount = v14;
    v18 = *(WCHAR **)(a3 + 8);
    *(_WORD *)a3 = 2 * v14;
    _InterlockedOr(v32, 0);
    if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
    {
      CodePage = Utf8TableInfo;
      p_MultiByteTable = (unsigned __int16 **)&xmmword_1801C3070;
      DBCSCodePage = WORD6(Utf8TableInfo);
      MultiByteTable = (unsigned __int16 *)xmmword_1801C3070;
      DBCSOffsets = (unsigned __int16 *)qword_1801C3088;
    }
    else
    {
      _InterlockedOr(v32, 0);
      CodePage = GlobalRtlNlsState.CodePage;
      p_MultiByteTable = &GlobalRtlNlsState.MultiByteTable;
      DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
      MultiByteTable = GlobalRtlNlsState.MultiByteTable;
      DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
    }
    if ( CodePage == 0xFDE9 )
    {
      if ( UTF8StringByteCount )
      {
        RtlUTF8ToUnicodeN(v18, v16, UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
      }
    }
    else
    {
      v24 = v16 >> 1;
      if ( DBCSCodePage )
      {
        v26 = Buffer;
        while ( v24 && UTF8StringByteCount )
        {
          v27 = (unsigned __int8)*v26;
          v28 = DBCSOffsets[v27];
          if ( (_WORD)v28 )
          {
            if ( UTF8StringByteCount == 1 )
            {
              *v18 = 0;
              return 0LL;
            }
            UTF8StringByteCount -= 2;
            --v24;
            *v18++ = DBCSOffsets[(unsigned __int8)v26[1] + v28];
            v26 += 2;
          }
          else
          {
            --v24;
            --UTF8StringByteCount;
            *v18++ = (*p_MultiByteTable)[v27];
            ++v26;
          }
        }
      }
      else
      {
        if ( v24 >= UTF8StringByteCount )
        {
          v24 = UTF8StringByteCount;
        }
        for ( i = 0LL; (unsigned int)i < v24; i = (unsigned int)(i + 1) )
        {
          v18[i] = MultiByteTable[(unsigned __int8)Buffer[i]];
        }
      }
    }
    return 0LL;
  }
  return result;
}
