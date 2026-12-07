/*
 * XREFs of LdrpLogNewDllLoad
 * Callers:
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpLogNewDllLoadInternal
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogNewDllLoad(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rbp
  _BYTE *v5; // rcx
  _BYTE *v6; // rsi
  _BYTE *v7; // rcx
  __int64 v8; // rdx
  struct _PEB *v9; // rax

  v4 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v5 )
  {
    v6 = (_BYTE *)(&SharedUserData + 901);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v7 & 0x10) != 0 )
    {
LABEL_7:
      v8 = 0LL;
      if ( a1 )
      {
        v8 = *(_QWORD *)(a1 + 48);
      }
      LODWORD(v9) = LdrpLogNewDllLoadInternal(
                      *(_QWORD *)(a2 + 48),
                      v8,
                      *(_DWORD *)(a2 + 268),
                      *(unsigned __int16 *)(a2 + 72),
                      *(void **)(a2 + 80));
      return (int)v9;
    }
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 901);
  }
  LODWORD(v9) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v9 )
  {
    v9 = NtCurrentPeb();
    v4 = (char *)v9->SharedData + 554;
  }
  if ( *v4 )
  {
    v9 = NtCurrentPeb();
    if ( (v9->TracingFlags & 4) != 0 )
    {
      LODWORD(v9) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v9 )
      {
        v9 = NtCurrentPeb();
        v6 = (char *)v9->SharedData + 555;
      }
      if ( (*v6 & 0x20) != 0 )
      {
        goto LABEL_7;
      }
    }
  }
  return (int)v9;
}
