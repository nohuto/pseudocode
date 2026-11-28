/*
 * XREFs of ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400A5188
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14000C9E0 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14000D6CC (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x140065030 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 */

__int64 __fastcall UnpackEASLockoutData(
        unsigned __int8 *a1,
        int a2,
        struct _USER_COUNT_ENTRY **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  struct _USER_COUNT_ENTRY **v7; // r12
  int v8; // ebp
  unsigned __int8 *v9; // r14
  unsigned int v10; // esi
  unsigned __int8 *v11; // r15
  int i; // ebx
  unsigned int v13; // ebx
  DWORD LengthSid; // eax
  __int64 v15; // r12
  unsigned int v16; // eax
  HANDLE ProcessHeap; // rax
  void *v18; // rsi
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  DWORD v21; // eax
  HANDLE v22; // rax
  __int128 v24; // [rsp+40h] [rbp-48h]
  SIZE_T dwBytes; // [rsp+90h] [rbp+8h] BYREF
  struct _USER_COUNT_ENTRY **v26; // [rsp+A0h] [rbp+18h]

  v26 = a3;
  v5 = a5;
  *a3 = 0LL;
  *a4 = 0;
  LODWORD(dwBytes) = 0;
  v7 = a3;
  *v5 = 0;
  v8 = a2;
  v9 = a1;
  v10 = 0;
  DWORD1(v24) = 0;
  if ( a1 && a2 )
  {
    v11 = a1;
    for ( i = a2; i > 0; i = v13 - v15 )
    {
      if ( (unsigned int)i < 4 )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          240,
          L"Lockout Metadata Invalid - Total Size < sizeof(DWORD)",
          &pPassword);
        goto LABEL_15;
      }
      v13 = i - 4;
      if ( v13 < 0xC )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          253,
          L"Lockout Metadata Invalid - Total Size < sizeof(SID)",
          &pPassword);
LABEL_15:
        v16 = 1;
        goto LABEL_16;
      }
      LengthSid = GetLengthSid(v11 + 4);
      v15 = LengthSid;
      if ( v13 < LengthSid )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          264,
          L"Lockout Metadata Invalid - Total Size < SIDLength",
          &pPassword);
LABEL_11:
        v16 = 1;
LABEL_16:
        v5 = a5;
        v7 = v26;
        *a4 = 0;
        goto LABEL_19;
      }
      if ( !IsValidSid(v11 + 4) )
      {
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          0LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          274,
          L"Lockout Metadata Invalid - Invalid SID Entry",
          &pPassword);
        goto LABEL_11;
      }
      ++v10;
      v11 += v15 + 4;
    }
    v5 = a5;
    v7 = v26;
  }
  v16 = v10 + 1;
  *a4 = v10;
  if ( v10 + 1 < v10 )
    goto LABEL_32;
LABEL_19:
  *v5 = v16;
  if ( (unsigned int)ULongLongToULong(16LL * v16, (unsigned int *)&dwBytes) )
  {
LABEL_32:
    v19 = 534;
    goto LABEL_33;
  }
  ProcessHeap = GetProcessHeap();
  v18 = HeapAlloc(ProcessHeap, 8u, (unsigned int)dwBytes);
  if ( !v18 )
  {
    v19 = 14;
LABEL_33:
    *a4 = 0;
    *v5 = 0;
    return v19;
  }
  if ( v9 && v8 && *a4 )
  {
    v20 = 0;
    while ( v8 > 0 )
    {
      if ( (unsigned int)v8 < 4 || v20 >= *a4 )
      {
        v19 = 1359;
        v22 = GetProcessHeap();
        HeapFree(v22, 0, v18);
        goto LABEL_33;
      }
      LODWORD(v24) = *(_DWORD *)v9;
      *((_QWORD *)&v24 + 1) = v9 + 4;
      *((_OWORD *)v18 + v20) = v24;
      v21 = GetLengthSid(v9 + 4);
      v9 += v21 + 4;
      v8 += -4 - v21;
      ++v20;
    }
  }
  *v7 = (struct _USER_COUNT_ENTRY *)v18;
  return 0;
}
