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
  __int64 v10; // r9
  __int64 v11; // r8
  size_t v12; // rax
  ULONG v13; // edx
  WCHAR *v14; // rcx
  __int16 v15; // r8
  unsigned int v16; // ebx
  _BYTE *v17; // rcx
  char v18; // bl
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // eax
  _BYTE *v22; // rcx
  LONG v23; // eax
  unsigned int Length; // r8d
  _WORD *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  signed __int32 v30[8]; // [rsp+0h] [rbp-59h] BYREF
  char *v31; // [rsp+28h] [rbp-31h]
  PCWCH *v32; // [rsp+30h] [rbp-29h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  PCWCH String2[2]; // [rsp+50h] [rbp-9h] BYREF
  ANSI_STRING SourceString; // [rsp+60h] [rbp+7h] BYREF
  char v36; // [rsp+C0h] [rbp+67h] BYREF
  ULONG Size; // [rsp+C8h] [rbp+6Fh] BYREF
  ULONG v38; // [rsp+D0h] [rbp+77h]
  PVOID DllHandle; // [rsp+D8h] [rbp+7Fh] BYREF

  DllHandle = 0LL;
  SourceString = 0LL;
  Size = 0;
  *(_OWORD *)String2 = 0LL;
  v36 = 0;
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
  v38 = Size >> 5;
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
      v11 = 0LL;
      if ( v9 )
      {
        v12 = strlen(v9);
        if ( v12 >= 0xFFFF )
        {
          LOWORD(v12) = -2;
        }
        SourceString.Length = v12;
        v11 = (unsigned __int16)v12;
        SourceString.MaximumLength = v12 + 1;
      }
      Size = 0;
      if ( (unsigned __int8)RtlpIsUtf8Process(0LL, (unsigned __int16)v11, v11, v10) )
      {
        if ( v15 )
        {
          RtlUTF8ToUnicodeN(v14, 0, &Size, v9, v13);
          LODWORD(v14) = Size;
        }
      }
      else
      {
        _InterlockedOr(v30, (unsigned int)v14);
        if ( GlobalRtlNlsState.DBCSCodePage == (_WORD)v14 )
        {
          LODWORD(v14) = 2 * v13;
        }
        else
        {
          while ( v13 )
          {
            if ( *(_WORD *)(qword_1801C3020 + 2LL * (unsigned __int8)*v9) )
            {
              if ( v13 == 1 )
              {
                LODWORD(v14) = (_DWORD)v14 + 2;
                break;
              }
              v13 -= 2;
              LODWORD(v14) = (_DWORD)v14 + 2;
              v9 += 2;
            }
            else
            {
              LODWORD(v14) = (_DWORD)v14 + 2;
              ++v9;
              --v13;
            }
          }
        }
      }
      v16 = (_DWORD)v14 + 2;
      if ( (int)v14 + 2 > (unsigned int)DestinationString.MaximumLength )
      {
        if ( v16 >= 0xFFFE )
        {
          Descriptor = -1073741675;
          break;
        }
        if ( Buffer )
        {
          RtlpSysVolFree(Buffer);
          *(_QWORD *)&DestinationString.Length = 0LL;
        }
        DestinationString.Buffer = (wchar_t *)RtlpAllocateAtom(v16);
        Buffer = DestinationString.Buffer;
        if ( !DestinationString.Buffer )
        {
          Descriptor = -1073741670;
          break;
        }
        DestinationString.MaximumLength = v16;
      }
      else
      {
        DestinationString.Length = 0;
      }
      RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 0);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v17 = (char *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v17 = (_BYTE *)(&SharedUserData + 900);
      }
      if ( *v17 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
      {
        v28 = RtlGetCurrentServiceSessionId()
            ? (char *)NtCurrentPeb()->SharedData + 555
            : (_BYTE *)(&SharedUserData + 901);
        if ( (*v28 & 0x20) != 0 )
        {
          LdrpLogEtwEvent(5328, 0LL, 0, 0, &DestinationString.Length, 0LL);
        }
      }
      if ( *(_BYTE *)ApiSetMap == 7 )
      {
        v20 = (__int64)ApiSetMap;
        v32 = String2;
        v31 = &v36;
      }
      else
      {
        if ( *ApiSetMap != 6
          || ApiSetMap[4] <= 8u
          || *((_BYTE *)ApiSetMap + 28) != 7
          || (*((_BYTE *)ApiSetMap + 30) & 4) != 0 )
        {
          v18 = 0;
          Buffer = DestinationString.Buffer;
          *(_OWORD *)String2 = 0LL;
          if ( DestinationString.Length >= 8u )
          {
            v19 = *(_QWORD *)DestinationString.Buffer & 0xFFFFFFDFFFDFFFDFuLL;
            if ( v19 == 0x2D004900500041LL || v19 == 0x2D005400580045LL )
            {
              Length = DestinationString.Length;
              v25 = (wchar_t *)((char *)DestinationString.Buffer + DestinationString.Length);
              do
              {
                if ( Length <= 1 )
                {
                  break;
                }
                --v25;
                Length -= 2;
              }
              while ( *v25 != 45 );
              if ( (unsigned __int16)Length >= 2u )
              {
                v26 = ApiSetpSearchForApiSet(ApiSetMap, DestinationString.Buffer, (unsigned __int16)Length >> 1);
                if ( v26 )
                {
                  if ( *(_DWORD *)(v26 + 20) )
                  {
                    v27 = *(unsigned int *)(v26 + 16);
                    v18 = 1;
                    String2[1] = (PCWCH)((char *)ApiSetMap + *(unsigned int *)((char *)ApiSetMap + v27 + 12));
                    WORD1(String2[0]) = *(_WORD *)((char *)ApiSetMap + v27 + 16);
                    LOWORD(String2[0]) = WORD1(String2[0]);
                  }
                }
              }
            }
          }
          v36 = v18;
          goto LABEL_25;
        }
        v32 = String2;
        v31 = &v36;
        v20 = (__int64)(ApiSetMap + 7);
      }
      Buffer = DestinationString.Buffer;
      v21 = ApiSetpResolveHost(
              v20,
              (_QWORD *)DestinationString.Buffer,
              DestinationString.Length >> 1,
              1,
              0LL,
              v31,
              (__int64)v32);
      v18 = v36;
      Descriptor = v21;
      if ( v21 < 0 )
      {
LABEL_34:
        if ( RtlGetCurrentServiceSessionId() )
        {
          v22 = (char *)NtCurrentPeb()->SharedData + 554;
        }
        else
        {
          v22 = (_BYTE *)(&SharedUserData + 900);
        }
        if ( *v22 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
        {
          v29 = RtlGetCurrentServiceSessionId()
              ? (char *)NtCurrentPeb()->SharedData + 555
              : (_BYTE *)(&SharedUserData + 901);
          if ( (*v29 & 0x20) != 0 )
          {
            LdrpLogEtwEvent(5331, 0LL, 0, 0, &DestinationString.Length, 0LL);
            goto LABEL_28;
          }
        }
        goto LABEL_38;
      }
LABEL_25:
      if ( !v18 )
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
      if ( !v18 )
      {
        goto LABEL_42;
      }
      v23 = RtlCompareUnicodeStrings(
              LdrpKernel32DllName.Buffer,
              0xCuLL,
              String2[1],
              (unsigned __int64)LOWORD(String2[0]) >> 1,
              1u);
      v0 = (char *)DllHandle;
      if ( v23 )
      {
        goto LABEL_43;
      }
      Descriptor = LdrpResolveDelayLoadDescriptor((char *)DllHandle, &v2[v4]);
      if ( Descriptor < 0 )
      {
        break;
      }
      v6 = v38;
      Descriptor = 0;
      ++v4;
    }
    else
    {
LABEL_42:
      v0 = (char *)DllHandle;
LABEL_43:
      v6 = v38;
      ++v4;
    }
  }
  if ( Buffer )
  {
    RtlpSysVolFree(Buffer);
  }
  return (const IMAGE_DELAYLOAD_DESCRIPTOR *)(unsigned int)Descriptor;
}
