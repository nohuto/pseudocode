/*
 * XREFs of RtlSetThreadPreferredUILanguages
 * Callers:
 *     RtlSetThreadPreferredUILanguages2
 * Callees:
 *     DbgPrint
 *     RtlAllocateHeap_0
 *     RtlGetThreadPreferredUILanguages
 *     RtlpCheckMuiMultiStringSafe
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitializeUserList
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegFreeLanguageList
 */

__int64 __fastcall RtlSetThreadPreferredUILanguages(int a1, __int16 *a2, int *a3)
{
  int v4; // edi
  PVOID v5; // r13
  __int64 result; // rax
  _QWORD *v7; // rdx
  unsigned int v8; // ebp
  __int64 v9; // rdx
  __int16 v10; // r10
  _WORD *v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  _WORD *v15; // rax
  unsigned __int64 v16; // rdx
  int v17; // esi
  PVOID v18; // rbx
  _QWORD *Heap_0; // rax
  int v20; // eax
  char v21; // bl
  _DWORD *MergedPrefLanguages; // rcx
  unsigned int v23; // eax
  void **v24; // rax
  void **v25; // rbx
  unsigned int v26; // eax
  PVOID *v27; // rax
  PVOID *v28; // rsi
  int v29; // ecx
  PVOID *v30; // rax
  PVOID *UserPrefLanguages; // rsi
  PVOID BaseAddress[9]; // [rsp+40h] [rbp-48h] BYREF
  ULONG ReturnLength; // [rsp+90h] [rbp+8h] BYREF
  int *v34; // [rsp+A0h] [rbp+18h]
  ULONG NumberOfLanguages; // [rsp+A8h] [rbp+20h] BYREF

  v34 = a3;
  NumberOfLanguages = 0;
  v4 = a1;
  ReturnLength = 0;
  v5 = 0LL;
  BaseAddress[0] = 0LL;
  if ( (a1 & 0xFFFF7CF2) != 0 )
  {
    return 3221225485LL;
  }
  if ( (a1 & 8) != 0 )
  {
    if ( (a1 & 4) != 0 )
    {
      return 3221225485LL;
    }
  }
  else if ( (a1 & 4) == 0 )
  {
    v4 = a1 | 8;
  }
  if ( (v4 & 0x200) != 0 && (v4 & 0x100) != 0 || (v4 & 1) != 0 && ((v4 & 0x200) != 0 || (v4 & 0x100) != 0) )
  {
    return 3221225485LL;
  }
  result = RtlpCreateProcessRegistryInfo(BaseAddress);
  v8 = result;
  if ( (int)result >= 0 )
  {
    if ( (v4 & 0x200) == 0 && (v4 & 0x100) == 0 && (v4 & 1) == 0 )
    {
      if ( a2 )
      {
        v9 = 4LL;
        if ( (v4 & 4) == 0 )
        {
          v9 = 85LL;
        }
        if ( (int)RtlpCheckMuiMultiStringSafe(a2, v9) < 0 )
        {
          DbgPrint(
            "*** ASSERT FAILED: Input parameter: %s, for function: %s is not a valid multi-string!\n",
            (const char *)a2,
            "RtlSetThreadPreferredUILanguages");
        }
        v10 = *a2;
        v11 = a2 + 1;
        v12 = 0LL;
        if ( *a2 )
        {
          v11 = a2;
        }
        LOBYTE(v12) = v10 == 0;
        while ( *v11 )
        {
          if ( v12 > 0x7FFFFFFF )
          {
            return (unsigned int)-1073741811;
          }
          v13 = 0x7FFFFFFF - v12;
          if ( v12 > 0x7FFFFFFF && v12 != 0 )
          {
            return (unsigned int)-1073741811;
          }
          v14 = 0x7FFFFFFF - v12;
          v15 = v11;
          if ( v13 )
          {
            while ( *v15 )
            {
              ++v15;
              if ( !--v14 )
              {
                goto LABEL_26;
              }
            }
          }
          else
          {
LABEL_26:
            if ( !v14 )
            {
              return (unsigned int)-1073741811;
            }
          }
          v16 = v13 - v14;
          v12 += v16 + 1;
          v11 += v16 + 1;
        }
        v17 = v12 + 1;
        if ( (unsigned int)(v12 + 1) < 2 || v10 || a2[1] )
        {
          v18 = BaseAddress[0];
          if ( !BaseAddress[0] )
          {
            return (unsigned int)-1073741801;
          }
          Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x5EuLL);
          if ( !Heap_0 )
          {
            return (unsigned int)-1073741801;
          }
          *(_DWORD *)Heap_0 = 94;
          Heap_0[3] = Heap_0 + 8;
          *((_DWORD *)Heap_0 + 1) = 327680;
          *((_BYTE *)Heap_0 + 8) = 0;
          *((_DWORD *)Heap_0 + 10) = 0;
          Heap_0[2] = v18;
          BaseAddress[0] = Heap_0;
          v8 = RtlpMuiRegAddMultiSzToLangFallbackList(
                 (__int64)g_RegInfo,
                 a2,
                 v17,
                 v4 | 2u,
                 26,
                 5u,
                 (unsigned __int16 **)BaseAddress);
          if ( (v8 & 0x80000000) != 0 )
          {
            RtlpMuiRegFreeLanguageList(BaseAddress[0]);
            return v8;
          }
          v5 = BaseAddress[0];
          v20 = *((unsigned __int16 *)BaseAddress[0] + 2);
          if ( !(_WORD)v20 )
          {
            RtlpMuiRegFreeLanguageList(BaseAddress[0]);
            return (unsigned int)-1073741823;
          }
          if ( v34 )
          {
            *v34 = v20;
          }
        }
      }
      v21 = 0;
      if ( NtCurrentTeb()->PreferredLanguages )
      {
        RtlpMuiRegFreeLanguageList(NtCurrentTeb()->PreferredLanguages);
        NtCurrentTeb()->PreferredLanguages = 0LL;
      }
      NtCurrentTeb()->PreferredLanguages = v5;
LABEL_38:
      if ( NtCurrentTeb()->MergedPrefLanguages )
      {
        MergedPrefLanguages = NtCurrentTeb()->MergedPrefLanguages;
        v23 = MergedPrefLanguages[10];
        if ( (v23 & 0x40) != 0 )
        {
          v24 = RtlpMuiRegDupLanguageList((__int64)MergedPrefLanguages);
          MergedPrefLanguages = v24;
          if ( !v24 )
          {
            return (unsigned int)-1073741823;
          }
          v23 = (_DWORD)v24[5] & 0xFFFFFFBF;
        }
        MergedPrefLanguages[10] = v23 | 0x80;
        NtCurrentTeb()->MergedPrefLanguages = MergedPrefLanguages;
      }
      if ( v8 || !v21 )
      {
        return v8;
      }
      if ( NtCurrentTeb()->UserPrefLanguages )
      {
        v25 = *(void ***)NtCurrentTeb()->UserPrefLanguages;
        if ( v25 )
        {
          v26 = *((_DWORD *)v25 + 10);
          if ( (v4 & 1) != 0 )
          {
            *((_DWORD *)v25 + 10) = v26 & 0xFFFFFFF9;
          }
          else
          {
            if ( (v4 & 0x100) != 0 )
            {
              if ( (v26 & 0x40) != 0 )
              {
                v25 = RtlpMuiRegDupLanguageList((__int64)v25);
                if ( !v25 )
                {
                  return 3221225473LL;
                }
                if ( NtCurrentTeb()->UserPrefLanguages )
                {
                  UserPrefLanguages = (PVOID *)NtCurrentTeb()->UserPrefLanguages;
                }
                else
                {
                  v30 = (PVOID *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
                  UserPrefLanguages = v30;
                  if ( !v30 )
                  {
                    return 3221225473LL;
                  }
                  *v30 = 0LL;
                  v30[1] = 0LL;
                  NtCurrentTeb()->UserPrefLanguages = v30;
                }
                if ( *UserPrefLanguages )
                {
                  *((_DWORD *)v25 + 10) = *((_DWORD *)*UserPrefLanguages + 10);
                  RtlpMuiRegFreeLanguageList(*UserPrefLanguages);
                }
                *UserPrefLanguages = v25;
                v8 = 0;
                v26 = (_DWORD)v25[5] & 0xFFFFFFBF;
              }
              *((_DWORD *)v25 + 10) = v26 & 0xFFFFFFF9 | 2;
              if ( (v4 & 0x8000) == 0 )
              {
                goto LABEL_59;
              }
              if ( !v34 )
              {
                goto LABEL_59;
              }
              v29 = *v34;
              if ( !*v34 )
              {
                goto LABEL_59;
              }
            }
            else
            {
              if ( (v26 & 0x40) != 0 )
              {
                v25 = RtlpMuiRegDupLanguageList((__int64)v25);
                if ( !v25 )
                {
                  return 3221225473LL;
                }
                if ( NtCurrentTeb()->UserPrefLanguages )
                {
                  v28 = (PVOID *)NtCurrentTeb()->UserPrefLanguages;
                }
                else
                {
                  v27 = (PVOID *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x10uLL);
                  v28 = v27;
                  if ( !v27 )
                  {
                    return 3221225473LL;
                  }
                  *v27 = 0LL;
                  v27[1] = 0LL;
                  NtCurrentTeb()->UserPrefLanguages = v27;
                }
                if ( *v28 )
                {
                  *((_DWORD *)v25 + 10) = *((_DWORD *)*v28 + 10);
                  RtlpMuiRegFreeLanguageList(*v28);
                }
                *v28 = v25;
                v8 = 0;
                v26 = (_DWORD)v25[5] & 0xFFFFFFBF;
              }
              *((_DWORD *)v25 + 10) = v26 & 0xFFFFFFF9 | 4;
              if ( (v4 & 0x8000) == 0 )
              {
                goto LABEL_59;
              }
              if ( !v34 )
              {
                goto LABEL_59;
              }
              v29 = *v34;
              if ( !*v34 )
              {
                goto LABEL_59;
              }
            }
            *((_WORD *)v25 + 21) = 0;
            *((_DWORD *)v25 + 10) |= v29 << 16;
          }
        }
      }
LABEL_59:
      RtlGetThreadPreferredUILanguages(v4 | 0x30, &NumberOfLanguages, 0LL, &ReturnLength);
      return v8;
    }
    if ( !a2 )
    {
      v21 = 1;
      RtlpInitializeUserList((__int64)BaseAddress[0], v7);
      goto LABEL_38;
    }
    return 3221225485LL;
  }
  return result;
}
