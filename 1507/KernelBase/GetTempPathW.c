/*
 * XREFs of GetTempPathW @ 0x18005C440
 * Callers:
 *     GetTempPathA @ 0x18005C350 (GetTempPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetTempPathW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  ULONG v3; // r14d
  bool v4; // bl
  const WCHAR *Buffer; // rcx
  ULONG FullPathName_U; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  _UNICODE_STRING Value; // [rsp+30h] [rbp-28h] BYREF
  DWORD v12; // [rsp+60h] [rbp+8h]

  v3 = 2 * nBufferLength;
  *(_DWORD *)&Value.Length = 34209792;
  Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20AuLL);
  if ( Value.Buffer )
  {
    v4 = 0;
    if ( RtlQueryEnvironmentVariable_U(0LL, &BaseTmpVariableName, &Value) >= 0
      || RtlQueryEnvironmentVariable_U(0LL, &BaseTempVariableName, &Value) >= 0
      || RtlQueryEnvironmentVariable_U(0LL, &BaseUserProfileVariableName, &Value) >= 0 )
    {
      Buffer = Value.Buffer;
      if ( Value.Buffer[((unsigned __int64)Value.Length >> 1) - 1] != 92 )
        v4 = 1;
    }
    else
    {
      Buffer = stru_1801B6F08.Buffer;
      v4 = stru_1801B6F08.Buffer[((unsigned __int64)stru_1801B6F08.Length >> 1) - 1] != 92;
    }
    FullPathName_U = RtlGetFullPathName_U(Buffer, v3, lpBuffer, 0LL);
    v7 = FullPathName_U >> 1;
    if ( FullPathName_U && FullPathName_U < v3 )
    {
      if ( lpBuffer[(unsigned int)(v7 - 1)] == 92 )
      {
        v12 = FullPathName_U >> 1;
        goto LABEL_19;
      }
      v8 = FullPathName_U + 2LL;
      if ( v8 < v3 )
      {
        lpBuffer[v7] = 92;
        lpBuffer[(unsigned int)(v7 + 1)] = 0;
        v12 = v8 >> 1;
LABEL_19:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
        return v12;
      }
      v9 = ((unsigned __int64)FullPathName_U + 4) >> 1;
    }
    else
    {
      if ( v4 )
        FullPathName_U += 2;
      LODWORD(v9) = FullPathName_U >> 1;
    }
    v12 = v9;
    goto LABEL_19;
  }
  BaseSetLastNTError(-1073741801);
  return 0;
}
