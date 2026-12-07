/*
 * XREFs of SbpDetermineDllContext
 * Callers:
 *     SbUpdateSwitchContextBasedOnDll
 * Callees:
 *     __security_check_cookie
 *     RtlFreeHeap_0
 *     RtlImageNtHeaderEx
 *     SbpRetrieveCompatibilityManifest
 */

__int64 __fastcall SbpDetermineDllContext(PACTIVATION_CONTEXT ActivationContext, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int MajorSubsystemVersion; // esi
  unsigned int v6; // r10d
  unsigned int MinorSubsystemVersion; // ebp
  __int64 v8; // rax
  _QWORD *v9; // r9
  unsigned int i; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  char *v14; // rdi
  __int64 v15; // rcx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+20h] [rbp-248h] BYREF
  PVOID BaseAddress; // [rsp+28h] [rbp-240h] BYREF
  SIZE_T v18[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v19[512]; // [rsp+40h] [rbp-228h] BYREF

  v18[0] = 512LL;
  result = 0LL;
  BaseAddress = v19;
  if ( a2 && ActivationContext )
  {
    OutHeaders = 0LL;
    RtlImageNtHeaderEx(1u, ActivationContext, 0LL, &OutHeaders);
    MajorSubsystemVersion = OutHeaders->OptionalHeader.MajorSubsystemVersion;
    if ( MajorSubsystemVersion <= 9 )
    {
      MinorSubsystemVersion = OutHeaders->OptionalHeader.MinorSubsystemVersion;
      v13 = SbpRetrieveCompatibilityManifest(ActivationContext, &BaseAddress, v18);
      v14 = (char *)&SbSupportedOsList;
      if ( v13 && BaseAddress )
      {
        v6 = 0;
        MinorSubsystemVersion |= MajorSubsystemVersion << 16;
        if ( *(_DWORD *)BaseAddress )
        {
          do
          {
            v8 = 32LL * v6;
            if ( *(_DWORD *)((char *)BaseAddress + v8 + 24) == 1 )
            {
              v9 = (char *)BaseAddress + v8 + 8;
              if ( v9 )
              {
                for ( i = 0; i < 5; ++i )
                {
                  v11 = 32LL * i;
                  v12 = *v9 - *(_QWORD *)((char *)&SbSupportedOsList + v11 + 4);
                  if ( *v9 == *(_QWORD *)((char *)&SbSupportedOsList + v11 + 4) )
                  {
                    v12 = v9[1] - *(_QWORD *)((char *)&SbSupportedOsList + v11 + 12);
                  }
                  if ( !v12 )
                  {
                    if ( (*(unsigned __int16 *)((char *)&SbSupportedOsList + v11 + 22) | (*(unsigned __int16 *)((char *)&SbSupportedOsList + v11 + 20) << 16)) >= MinorSubsystemVersion )
                    {
                      MinorSubsystemVersion = *(unsigned __int16 *)((char *)&SbSupportedOsList + v11 + 22) | (*(unsigned __int16 *)((char *)&SbSupportedOsList + v11 + 20) << 16);
                    }
                    break;
                  }
                }
              }
            }
            ++v6;
          }
          while ( v6 < *(_DWORD *)BaseAddress );
        }
        if ( BaseAddress != v19 )
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
        }
        MajorSubsystemVersion = HIWORD(MinorSubsystemVersion);
      }
      if ( (unsigned __int16)MajorSubsystemVersion > 5u )
      {
        if ( (unsigned __int16)MajorSubsystemVersion > 6u || (_WORD)MinorSubsystemVersion )
        {
          if ( (unsigned __int16)MajorSubsystemVersion > 6u || (unsigned __int16)MinorSubsystemVersion >= 2u )
          {
            if ( (unsigned __int16)MajorSubsystemVersion > 6u || (unsigned __int16)MinorSubsystemVersion >= 3u )
            {
              if ( (unsigned __int16)MajorSubsystemVersion <= 9u )
              {
                v15 = 3LL;
              }
              else
              {
                v15 = 4LL;
              }
            }
            else
            {
              v15 = 2LL;
            }
          }
          else
          {
            v15 = 1LL;
          }
        }
        else
        {
          v15 = 0LL;
        }
        v14 = (char *)&SbSupportedOsList + 32 * v15;
      }
      *a2 = v14;
    }
    else
    {
      *a2 = &unk_180173280;
    }
    return 1LL;
  }
  return result;
}
