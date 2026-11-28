/*
 * XREFs of GetComputerNameExW @ 0x1800215C0
 * Callers:
 *     GetComputerNameExW @ 0x1800215C0 (GetComputerNameExW.c)
 *     GetComputerNameExA @ 0x180074C10 (GetComputerNameExA.c)
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800C3620 (BasepGetComputerNameExWRtlAlloc.c)
 * Callees:
 *     GetEnvironmentVariableW @ 0x18001F770 (GetEnvironmentVariableW.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     BasepGetValueFromReg @ 0x180021404 (BasepGetValueFromReg.c)
 *     GetComputerNameExW @ 0x1800215C0 (GetComputerNameExW.c)
 *     BasepGetNameFromReg @ 0x1800219A4 (BasepGetNameFromReg.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

BOOL __stdcall GetComputerNameExW(COMPUTER_NAME_FORMAT NameType, LPWSTR lpBuffer, LPDWORD nSize)
{
  DWORD EnvironmentVariableW; // eax
  COMPUTER_NAME_FORMAT v7; // ecx
  BOOL v8; // esi
  __int32 v9; // ecx
  __int32 v10; // ecx
  int NameFromReg; // eax
  const wchar_t *v12; // rdx
  DWORD v13; // eax
  const WCHAR *v15; // rcx
  NTSTATUS v16; // ecx
  DWORD v17; // ecx
  __int32 v18; // ecx
  ULONG v19; // ecx
  int ValueFromReg; // eax
  int v21; // edx
  bool v22; // sf
  int v23; // eax
  _WORD *Heap; // rax
  _WORD *v25; // rdx
  __int64 v26; // rax
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  DWORD v30; // [rsp+20h] [rbp-20h] BYREF
  int v31; // [rsp+24h] [rbp-1Ch] BYREF
  DWORD v32; // [rsp+28h] [rbp-18h] BYREF
  _WORD *v33; // [rsp+30h] [rbp-10h]
  DWORD nSizea; // [rsp+78h] [rbp+38h] BYREF

  v31 = 0;
  if ( NameType >= ComputerNameMax )
  {
    v16 = -1073741811;
    goto LABEL_30;
  }
  if ( !nSize || !lpBuffer && *nSize )
  {
    v19 = 87;
LABEL_44:
    RtlSetLastWin32Error(v19);
    return 0;
  }
  if ( (unsigned int)NameType > ComputerNameDnsFullyQualified
    || (EnvironmentVariableW = GetEnvironmentVariableW(ClusterNameVars[NameType], lpBuffer, *nSize),
        (v32 = EnvironmentVariableW) == 0) )
  {
    if ( (NameType & 0xFFFFFFFB) == 0 && Src )
    {
      v13 = dword_1801B6FA8 + 1;
      if ( *nSize >= dword_1801B6FA8 + 1 )
      {
        *nSize = dword_1801B6FA8;
        memcpy_0(lpBuffer, Src, 2LL * v13);
        return 1;
      }
      *nSize = v13;
      v19 = 234;
      goto LABEL_44;
    }
    if ( lpBuffer && *nSize )
      *lpBuffer = 0;
    v7 = NameType;
    v8 = 1;
    if ( v7 )
    {
      v9 = v7 - 1;
      if ( !v9 )
        goto LABEL_21;
      v10 = v9 - 1;
      if ( !v10 )
        goto LABEL_13;
      v18 = v10 - 1;
      if ( !v18 )
        goto LABEL_41;
      v27 = v18 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( !v29 )
          {
LABEL_13:
            NameFromReg = BasepGetNameFromReg(
                            L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\System\\DNSclient",
                            L"PrimaryDnsSuffix",
                            lpBuffer,
                            nSize);
            if ( NameFromReg < 0 )
            {
              if ( NameFromReg == -2147483643 )
                goto LABEL_24;
              v12 = L"Domain";
              goto LABEL_22;
            }
LABEL_37:
            if ( dword_1801B6148 && (NameType & 0xFFFFFFFB) == 0 )
            {
              RtlEnterCriticalSection(&CriticalSection);
              v32 = 4;
              ValueFromReg = BasepGetValueFromReg(
                               L"\\Registry\\Machine\\System\\Setup",
                               L"OOBEInProgress",
                               (char *)&v31,
                               &v32);
              if ( ValueFromReg < 0 || (v21 = v31) == 0 )
              {
                v32 = 4;
                ValueFromReg = BasepGetValueFromReg(
                                 L"\\Registry\\Machine\\System\\Setup",
                                 L"SystemSetupInProgress",
                                 (char *)&v31,
                                 &v32);
                v21 = v31;
              }
              v22 = ValueFromReg < 0;
              v23 = dword_1801B6148;
              if ( !v22 )
              {
                if ( v21 )
                  v23 = 0;
                dword_1801B6148 = v23;
              }
              if ( v23 && !Src )
              {
                Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (*nSize + 1));
                v33 = Heap;
                if ( Heap )
                {
                  memcpy_0(Heap, lpBuffer, 2LL * *nSize);
                  v25 = v33;
                  v26 = -1LL;
                  v33[*nSize] = 0;
                  do
                    ++v26;
                  while ( v25[v26] );
                  dword_1801B6FA8 = v26;
                  Src = v25;
                }
                else
                {
                  dword_1801B6148 = 0;
                }
              }
              RtlLeaveCriticalSection(&CriticalSection);
            }
            return v8;
          }
          if ( v29 != 1 )
          {
            NameFromReg = -1073741811;
            goto LABEL_29;
          }
LABEL_41:
          if ( !lpBuffer )
          {
            v30 = 0;
            nSizea = 0;
            GetComputerNameExW(ComputerNameDnsHostname, 0LL, &nSizea);
            if ( NtCurrentTeb()->LastErrorValue != 234 )
              return 0;
            goto LABEL_27;
          }
          nSizea = *nSize;
          if ( GetComputerNameExW(ComputerNameDnsHostname, lpBuffer, &nSizea) )
          {
            lpBuffer[nSizea++] = 46;
            v30 = *nSize - nSizea;
            if ( GetComputerNameExW(ComputerNameDnsDomain, &lpBuffer[nSizea], &v30) )
            {
              v17 = v30;
              if ( v30 )
              {
                if ( v30 == 1 && lpBuffer[nSizea] == 46 )
                {
                  v17 = 0;
                  lpBuffer[nSizea] = 0;
                  v30 = 0;
                }
              }
              else
              {
                lpBuffer[--nSizea] = 0;
                v17 = v30;
              }
              *nSize = nSizea + v17;
              goto LABEL_37;
            }
            if ( NtCurrentTeb()->LastErrorValue == 234 )
              goto LABEL_28;
          }
          else if ( NtCurrentTeb()->LastErrorValue == 234 )
          {
            v30 = 0;
LABEL_27:
            GetComputerNameExW(ComputerNameDnsDomain, 0LL, &v30);
            if ( NtCurrentTeb()->LastErrorValue == 234 )
            {
LABEL_28:
              NameFromReg = -2147483643;
              *nSize = v30 + nSizea;
LABEL_29:
              v16 = NameFromReg;
LABEL_30:
              BaseSetLastNTError(v16);
            }
            return 0;
          }
          *nSize = 0;
          return 0;
        }
LABEL_21:
        v12 = L"Hostname";
LABEL_22:
        v15 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\Tcpip\\Parameters";
        goto LABEL_23;
      }
    }
    NameFromReg = BasepGetNameFromReg(
                    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                    L"ComputerName",
                    lpBuffer,
                    nSize);
    if ( NameFromReg < 0 )
    {
      if ( NameFromReg == -2147483643 )
      {
LABEL_24:
        if ( NameFromReg >= 0 )
          goto LABEL_37;
        goto LABEL_29;
      }
      v12 = L"ComputerName";
      v15 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName";
LABEL_23:
      NameFromReg = BasepGetNameFromReg(v15, v12, lpBuffer, nSize);
      goto LABEL_24;
    }
    goto LABEL_37;
  }
  if ( *nSize < EnvironmentVariableW )
  {
    v8 = 0;
    RtlSetLastWin32Error(0xEAu);
    EnvironmentVariableW = v32;
  }
  else
  {
    v8 = 1;
  }
  *nSize = EnvironmentVariableW;
  return v8;
}
