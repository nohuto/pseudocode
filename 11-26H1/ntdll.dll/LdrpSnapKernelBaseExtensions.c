/*
 * XREFs of LdrpSnapKernelBaseExtensions
 * Callers:
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     _strnicmp
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     LdrGetDllHandleByName
 *     LdrpLogDllState
 *     LdrpLogEtwEvent
 *     LdrpResolveDelayLoadDescriptor
 *     RtlAnsiStringToUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlGetCurrentServiceSessionId
 *     RtlImageDirectoryEntryToData
 *     RtlpAllocateAtom
 *     RtlpIsUtf8Process
 *     RtlpSysVolFree
 *     RtlUTF8ToUnicodeN
 *     strlen
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *LdrpSnapKernelBaseExtensions()
{
  char *v0; // rbx
  const IMAGE_DELAYLOAD_DESCRIPTOR *result; // rax
  const IMAGE_DELAYLOAD_DESCRIPTOR *v2; // r12
  int Descriptor; // edi
  ULONG v4; // r14d
  _DWORD *ApiSetMap; // r13
  ULONG v6; // eax
  wchar_t *Buffer; // rsi
  __int64 DllNameRVA; // rax
  char *v9; // rbx
  size_t v10; // rax
  ULONG v11; // edx
  WCHAR *v12; // rcx
  __int16 v13; // r8
  unsigned int v14; // ebx
  _BYTE *v15; // rcx
  char v16; // bl
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  _BYTE *v20; // rcx
  LONG v21; // eax
  unsigned int Length; // r8d
  _WORD *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  char *v26; // rcx
  char *v27; // rcx
  signed __int32 v28[8]; // [rsp+0h] [rbp-59h] BYREF
  char *v29; // [rsp+28h] [rbp-31h]
  PCWCH *v30; // [rsp+30h] [rbp-29h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  PCWCH String2[2]; // [rsp+50h] [rbp-9h] BYREF
  ANSI_STRING SourceString; // [rsp+60h] [rbp+7h] BYREF
  char v34; // [rsp+C0h] [rbp+67h] BYREF
  ULONG Size; // [rsp+C8h] [rbp+6Fh] BYREF
  ULONG v36; // [rsp+D0h] [rbp+77h]
  PVOID DllHandle; // [rsp+D8h] [rbp+7Fh] BYREF

  DllHandle = 0LL;
  SourceString = 0LL;
  Size = 0;
  *(_OWORD *)String2 = 0LL;
  v34 = 0;
  LdrGetDllHandleByName(&LdrpKernelbaseDllName, 0LL, &DllHandle);
  v0 = (char *)DllHandle;
  result = (const IMAGE_DELAYLOAD_DESCRIPTOR *)RtlImageDirectoryEntryToData(DllHandle, 1u, 0xDu, &Size);
  v2 = result;
  if ( !result )
  {
    return result;
  }
  Descriptor = 0;
  v4 = 0;
  ApiSetMap = NtCurrentPeb()->ApiSetMap;
  v6 = Size >> 5;
  DestinationString = 0LL;
  Buffer = 0LL;
  v36 = Size >> 5;
  while ( v4 < v6 )
  {
    DllNameRVA = v2[v4].DllNameRVA;
    if ( !(_DWORD)DllNameRVA )
    {
      break;
    }
    v9 = &v0[DllNameRVA];
    if ( !strnicmp(v9, "EXT-", 4uLL) )
    {
      Descriptor = 0;
      SourceString.Buffer = v9;
      *(_QWORD *)&SourceString.Length = 0LL;
      if ( v9 )
      {
        v10 = strlen(v9);
        if ( v10 >= 0xFFFF )
        {
          LOWORD(v10) = -2;
        }
        SourceString.Length = v10;
        SourceString.MaximumLength = v10 + 1;
      }
      Size = 0;
      if ( RtlpIsUtf8Process() )
      {
        if ( v13 )
        {
          RtlUTF8ToUnicodeN(v12, 0, &Size, v9, v11);
          LODWORD(v12) = Size;
        }
      }
      else
      {
        _InterlockedOr(v28, (unsigned int)v12);
        if ( GlobalRtlNlsState.DBCSCodePage == (_WORD)v12 )
        {
          LODWORD(v12) = 2 * v11;
        }
        else
        {
          while ( v11 )
          {
            if ( *(_WORD *)(qword_1801C3020 + 2LL * (unsigned __int8)*v9) )
            {
              if ( v11 == 1 )
              {
                LODWORD(v12) = (_DWORD)v12 + 2;
                break;
              }
              v11 -= 2;
              LODWORD(v12) = (_DWORD)v12 + 2;
              v9 += 2;
            }
            else
            {
              LODWORD(v12) = (_DWORD)v12 + 2;
              ++v9;
              --v11;
            }
          }
        }
      }
      v14 = (_DWORD)v12 + 2;
      if ( (int)v12 + 2 > (unsigned int)DestinationString.MaximumLength )
      {
        if ( v14 >= 0xFFFE )
        {
          Descriptor = -1073741675;
          break;
        }
        if ( Buffer )
        {
          RtlpSysVolFree(Buffer);
          *(_QWORD *)&DestinationString.Length = 0LL;
        }
        DestinationString.Buffer = (wchar_t *)RtlpAllocateAtom(v14);
        Buffer = DestinationString.Buffer;
        if ( !DestinationString.Buffer )
        {
          Descriptor = -1073741670;
          break;
        }
        DestinationString.MaximumLength = v14;
      }
      else
      {
        DestinationString.Length = 0;
      }
      RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v15 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v15 = (_BYTE *)(&SharedUserData + 900);
      }
      if ( *v15 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        v26 = RtlGetCurrentServiceSessionId()
            ? (char *)NtCurrentPeb()->SharedData + 555
            : (_BYTE *)(&SharedUserData + 901);
        if ( (*v26 & 0x20) != 0 )
        {
          LdrpLogEtwEvent(5328, 0LL, 0, 0, &DestinationString.Length, 0LL);
        }
      }
      if ( *(_BYTE *)ApiSetMap == 7 )
      {
        v18 = (__int64)ApiSetMap;
        v30 = String2;
        v29 = &v34;
      }
      else
      {
        if ( *ApiSetMap != 6
          || ApiSetMap[4] <= 8u
          || *((_BYTE *)ApiSetMap + 28) != 7
          || (*((_BYTE *)ApiSetMap + 30) & 4) != 0 )
        {
          v16 = 0;
          Buffer = DestinationString.Buffer;
          *(_OWORD *)String2 = 0LL;
          if ( DestinationString.Length >= 8u )
          {
            v17 = *(_QWORD *)DestinationString.Buffer & 0xFFFFFFDFFFDFFFDFuLL;
            if ( v17 == 0x2D004900500041LL || v17 == 0x2D005400580045LL )
            {
              Length = DestinationString.Length;
              v23 = (wchar_t *)((char *)DestinationString.Buffer + DestinationString.Length);
              do
              {
                if ( Length <= 1 )
                {
                  break;
                }
                --v23;
                Length -= 2;
              }
              while ( *v23 != 45 );
              if ( (unsigned __int16)Length >= 2u )
              {
                v24 = ApiSetpSearchForApiSet(ApiSetMap, DestinationString.Buffer, (unsigned __int16)Length >> 1);
                if ( v24 )
                {
                  if ( *(_DWORD *)(v24 + 20) )
                  {
                    v25 = *(unsigned int *)(v24 + 16);
                    v16 = 1;
                    String2[1] = (PCWCH)((char *)ApiSetMap + *(unsigned int *)((char *)ApiSetMap + v25 + 12));
                    WORD1(String2[0]) = *(_WORD *)((char *)ApiSetMap + v25 + 16);
                    LOWORD(String2[0]) = WORD1(String2[0]);
                  }
                }
              }
            }
          }
          v34 = v16;
          goto LABEL_25;
        }
        v30 = String2;
        v29 = &v34;
        v18 = (__int64)(ApiSetMap + 7);
      }
      Buffer = DestinationString.Buffer;
      v19 = ApiSetpResolveHost(
              v18,
              (_QWORD *)DestinationString.Buffer,
              DestinationString.Length >> 1,
              1,
              0LL,
              v29,
              (__int64)v30);
      v16 = v34;
      Descriptor = v19;
      if ( v19 < 0 )
      {
LABEL_34:
        if ( RtlGetCurrentServiceSessionId() )
        {
          v20 = (char *)NtCurrentPeb()->SharedData + 554;
        }
        else
        {
          v20 = (_BYTE *)(&SharedUserData + 900);
        }
        if ( *v20 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
        {
          v27 = RtlGetCurrentServiceSessionId()
              ? (char *)NtCurrentPeb()->SharedData + 555
              : (_BYTE *)(&SharedUserData + 901);
          if ( (*v27 & 0x20) != 0 )
          {
            LdrpLogEtwEvent(5331, 0LL, 0, 0, &DestinationString.Length, 0LL);
            goto LABEL_28;
          }
        }
        goto LABEL_38;
      }
LABEL_25:
      if ( !v16 )
      {
        goto LABEL_34;
      }
      if ( LOWORD(String2[0]) )
      {
        LdrpLogDllState(0LL, &DestinationString.Length, 5329);
LABEL_28:
        Buffer = DestinationString.Buffer;
        goto LABEL_38;
      }
      LdrpLogDllState(0LL, &DestinationString.Length, 5330);
      Buffer = DestinationString.Buffer;
LABEL_38:
      if ( !v16 )
      {
        goto LABEL_42;
      }
      v21 = RtlCompareUnicodeStrings(
              LdrpKernel32DllName.Buffer,
              0xCuLL,
              String2[1],
              (unsigned __int64)LOWORD(String2[0]) >> 1,
              1u);
      v0 = (char *)DllHandle;
      if ( v21 )
      {
        goto LABEL_43;
      }
      Descriptor = LdrpResolveDelayLoadDescriptor((char *)DllHandle, &v2[v4]);
      if ( Descriptor < 0 )
      {
        break;
      }
      v6 = v36;
      Descriptor = 0;
      ++v4;
    }
    else
    {
LABEL_42:
      v0 = (char *)DllHandle;
LABEL_43:
      v6 = v36;
      ++v4;
    }
  }
  if ( Buffer )
  {
    RtlpSysVolFree(Buffer);
  }
  return (const IMAGE_DELAYLOAD_DESCRIPTOR *)(unsigned int)Descriptor;
}
