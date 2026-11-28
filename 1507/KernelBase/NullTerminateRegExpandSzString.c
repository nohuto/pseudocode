/*
 * XREFs of NullTerminateRegExpandSzString @ 0x180033B6C
 * Callers:
 *     RegGetValueW @ 0x180035D50 (RegGetValueW.c)
 *     FixRegData @ 0x180036D80 (FixRegData.c)
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     _ExpandRegString @ 0x180033DD0 (_ExpandRegString.c)
 *     RegQueryValueExA @ 0x180035530 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     NullTerminateRegSzString @ 0x180036CB0 (NullTerminateRegSzString.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall NullTerminateRegExpandSzString(
        HKEY a1,
        const CHAR *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        unsigned int a6,
        DWORD cbData,
        char a8)
{
  DWORD LastError; // ebx
  unsigned int v10; // r13d
  unsigned int *v11; // r12
  DWORD v12; // eax
  unsigned int v13; // r15d
  unsigned int v14; // edi
  void *v15; // rsi
  PVOID lpData; // rax
  void *v18; // rbp
  char v19; // si
  LSTATUS v20; // eax
  DWORD Type; // [rsp+30h] [rbp-48h] BYREF
  int v22; // [rsp+34h] [rbp-44h]

  LastError = cbData;
  v10 = 2 - (a8 != 0);
  if ( !cbData && a4 )
  {
    v11 = a5;
    v12 = NullTerminateRegSzString((_DWORD)a4, (_DWORD)a5, a6, 0, a8);
    LastError = v12;
    if ( v12 )
    {
      v13 = 0;
      if ( v12 != 234 )
      {
        v14 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      v13 = a6;
    }
    v14 = *a5;
LABEL_6:
    v15 = a4;
    goto LABEL_7;
  }
  v11 = a5;
  v13 = 0;
  if ( !cbData || cbData == 234 )
    v14 = v10 + *a5;
  else
    v14 = 0;
  v15 = 0LL;
LABEL_7:
  if ( !v14 )
    goto LABEL_28;
  if ( v13 )
  {
LABEL_9:
    v22 = v14 / v10;
    LastError = ExpandRegString(v15, v13 / v10);
    if ( v10 * v22 > v14 )
      v14 = v10 * v22;
    *v11 = v14;
    if ( LastError )
    {
      if ( LastError == 234 )
        LastError = a4 != 0LL ? 0xEA : 0;
    }
    else if ( v14 > a6 && a4 )
    {
      LastError = 234;
    }
    if ( v15 != a4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    return LastError;
  }
  cbData = v14;
  lpData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v14);
  v18 = lpData;
  if ( !lpData )
  {
    LastError = GetLastError();
LABEL_28:
    if ( !v13 )
      return LastError;
    goto LABEL_9;
  }
  if ( v15 )
  {
    memcpy_0(lpData, v15, v14 - v10);
  }
  else
  {
    v19 = a8;
    if ( a8 )
      v20 = RegQueryValueExA(a1, a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
    else
      v20 = RegQueryValueExW(a1, (LPCWSTR)a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
    if ( v20 || Type != *a3 || (unsigned int)NullTerminateRegSzString((_DWORD)v18, (unsigned int)&cbData, v14, 0, v19) )
    {
      LastError = 1003;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      v18 = 0LL;
    }
  }
  if ( v18 )
  {
    v13 = v14;
    v15 = v18;
    v14 = cbData;
    goto LABEL_28;
  }
  return LastError;
}
