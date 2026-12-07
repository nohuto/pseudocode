/*
 * XREFs of PfSnOperationProcess
 * Callers:
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     PfCalculateProcessHash
 *     PfSnBeginScenario
 *     PfSnCheckScenario
 *     PfSnEndProcessTrace
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PfSnOperationProcess(__int64 a1)
{
  bool v2; // zf
  PVOID v3; // rdi
  unsigned __int8 v4; // cl
  unsigned int v5; // eax
  bool v6; // cf
  _KPROCESS *Process; // r14
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // ecx
  unsigned __int64 v11; // rdx
  __int64 v12; // r9
  _WORD *v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // ecx
  int v16; // edx
  int v18; // [rsp+30h] [rbp-39h] BYREF
  PVOID P; // [rsp+38h] [rbp-31h] BYREF
  wchar_t pszDest[30]; // [rsp+40h] [rbp-29h] BYREF
  int v21; // [rsp+7Ch] [rbp+13h]

  memset_0(pszDest, 0, 0x40uLL);
  v2 = *(_BYTE *)a1 == 1;
  v3 = 0LL;
  v18 = 0;
  P = 0LL;
  if ( v2 )
  {
    v4 = *(_BYTE *)(a1 + 1);
    if ( v4 < 2u && !*(_WORD *)(a1 + 2) )
    {
      v5 = *(_DWORD *)(a1 + 4);
      if ( (v4 & 1) != 0 )
      {
        v6 = v5 < 2;
      }
      else
      {
        if ( (v5 & 4) != 0 && (v5 & 3) != 0 )
        {
          return (unsigned int)-1073741811;
        }
        v6 = v5 < 8;
      }
      if ( v6 )
      {
        if ( (int)PfSnCheckScenario(1, &v18) < 0 )
        {
          return 0;
        }
        Process = KeGetCurrentThread()->ApcState.Process;
        v8 = PfCalculateProcessHash((__int64)Process, (unsigned __int64)&P);
        v3 = P;
        v9 = v8;
        if ( v8 >= 0 )
        {
          v10 = 0;
          v11 = *((_QWORD *)P + 1);
          v12 = *(unsigned __int16 *)P >> 1;
          v13 = (_WORD *)(v11 - 2 + 2 * v12);
          if ( (unsigned __int64)v13 < v11 )
          {
            goto LABEL_27;
          }
          do
          {
            if ( *v13 == 92 )
            {
              break;
            }
            ++v10;
            --v13;
          }
          while ( (unsigned __int64)v13 >= v11 );
          if ( v10 && (v14 = v11 + 2LL * (unsigned int)(v12 - v10)) != 0 )
          {
            memset_0(pszDest, 0, 0x40uLL);
            RtlStringCbPrintfW(pszDest, 0x3CuLL, L"Op-%.17s-%08X", v14, HIDWORD(Process[1].CpuPartitionList.Blink));
            v15 = *(_DWORD *)(a1 + 4);
            v16 = v15 & 1;
            v2 = (*(_BYTE *)(a1 + 1) & 1) == 0;
            v21 = *(_DWORD *)(a1 + 8);
            if ( v2 )
            {
              if ( (v15 & 2) != 0 || v18 == 2 )
              {
                LOBYTE(v16) = v16 | 2;
              }
              else if ( (v15 & 4) != 0 )
              {
                LOBYTE(v16) = v16 | 4;
              }
              PfSnBeginScenario(Process, pszDest, 1, v16, 0LL, 0LL);
            }
            else
            {
              PfSnEndProcessTrace((__int64)Process, v16 | 8, pszDest);
            }
            v9 = 0;
          }
          else
          {
LABEL_27:
            v9 = -1073741595;
          }
        }
        goto LABEL_17;
      }
      return (unsigned int)-1073741811;
    }
  }
  v9 = -1073741811;
LABEL_17:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return v9;
}
