/*
 * XREFs of RtlpResUltimateFallbackInfo
 * Callers:
 *     LdrResFallbackLangList
 * Callees:
 *     LdrpTraceLoadMUIDll
 *     LdrResGetRCConfig
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpResUltimateFallbackInfo(PVOID DllHandle, SIZE_T Length, _QWORD *a3, ULONG *a4, ULONG Flags)
{
  _BYTE *v9; // rbp
  _BYTE *v10; // rax
  unsigned __int8 *v11; // r15
  ULONG v12; // r9d
  NTSTATUS result; // eax
  PMUI_RC_CONFIG v14; // rcx
  __int64 Section8Offset; // rdx
  ULONG Flags3; // eax
  int v17; // ebx
  unsigned __int8 *v18; // rcx
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-38h] BYREF
  PMUI_RC_CONFIG Config; // [rsp+80h] [rbp+8h] BYREF

  v19[0] = 4456514LL;
  v19[1] = L"RtlpResUltimateFallbackInfo Enter";
  Config = 0LL;
  v20[1] = L"RtlpResUltimateFallbackInfo Exit";
  v20[0] = 4325440LL;
  v9 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v11 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v18 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v18 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v19, *v18);
  }
  if ( !DllHandle || !a3 || !a4 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = Flags;
  *a4 = 0;
  *a3 = 0LL;
  result = LdrResGetRCConfig(DllHandle, Length, &Config, v12, 1u);
  if ( result >= 0 )
  {
    v14 = Config;
    if ( (unsigned __int64)&Config[-1].Section8Size + 3 <= 0xFFFFFFFFFFFFFFFDuLL
      && (Section8Offset = Config->Section8Offset, (_DWORD)Section8Offset)
      && Config->Section8Size
      && (Flags3 = Config->Flags3) != 0 )
    {
      *a4 = Flags3;
      *a3 = (char *)v14 + Section8Offset;
      v17 = 0;
    }
    else
    {
      v17 = -1073741823;
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v9 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      LdrpTraceLoadMUIDll((unsigned __int16 *)v20, *v11);
    }
    return v17;
  }
  return result;
}
