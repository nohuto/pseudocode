/*
 * XREFs of PnpGenerateDeviceIdsHash
 * Callers:
 *     PiCreateDriverSwDeviceCallback
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeStringEx
 */

NTSTATUS __fastcall PnpGenerateDeviceIdsHash(const WCHAR *a1, const WCHAR *a2, _DWORD *a3)
{
  _DWORD *v3; // r15
  int v4; // r8d
  int v5; // esi
  unsigned int i; // edi
  PCWSTR j; // rbx
  NTSTATUS result; // eax
  int v9; // r14d
  _QWORD *CurrentServerSiloGlobals; // rax
  wchar_t *Buffer; // r12
  __int64 v12; // r13
  int v13; // ebp
  int v14; // edx
  __int64 v15; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-68h] BYREF
  PCWSTR SourceString[11]; // [rsp+30h] [rbp-58h]

  v3 = a3;
  SourceString[0] = a1;
  v4 = 0;
  SourceString[1] = a2;
  v5 = 0;
  DestinationString = 0LL;
  *v3 = 0;
  for ( i = 0; i < 2; ++i )
  {
    for ( j = SourceString[i]; j; j += v15 + 1 )
    {
      if ( *j == (_WORD)v4 )
      {
        break;
      }
      result = RtlInitUnicodeStringEx(&DestinationString, j);
      if ( result < 0 )
      {
        return result;
      }
      v9 = 0;
      CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
      Buffer = DestinationString.Buffer;
      v12 = CurrentServerSiloGlobals[150];
      v13 = DestinationString.Length >> 1;
      if ( DestinationString.Length >= 2u )
      {
        do
        {
          v14 = *Buffer++;
          v9 = (unsigned __int16)NLS_UPCASE(v12, v14) + 65599 * v9;
          --v13;
        }
        while ( v13 );
        v3 = a3;
        v4 = 0;
      }
      v5 += v9;
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( j[v15] != (_WORD)v4 );
    }
  }
  *v3 = v5;
  return v4;
}
