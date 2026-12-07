/*
 * XREFs of AVrfpLoadAndInitializeProvider
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     __security_check_cookie
 *     DbgPrint
 *     LdrpCallInitRoutine
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     memset$thunk$772440563353939046
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlGetNtSystemRoot
 *     RtlImageNtHeaderEx
 */

char __fastcall AVrfpLoadAndInitializeProvider(__int64 a1)
{
  char v2; // bl
  char v3; // r14
  __int64 v4; // r8
  unsigned int i; // ecx
  const WCHAR *NtSystemRoot; // rax
  wchar_t *Buffer; // rbx
  int Dll; // eax
  char v9; // bl
  PIMAGE_NT_HEADERS v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64); // rcx
  _DWORD *v14; // r15
  int v15; // ecx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v18; // [rsp+40h] [rbp-C8h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h]
  _BYTE v21[128]; // [rsp+60h] [rbp-A8h] BYREF

  v20 = a1;
  v18 = 0LL;
  OutHeaders = 0LL;
  Destination = 0LL;
  memset_thunk_772440563353939046(v21, 0, 0x80uLL);
  v2 = 0;
  v3 = 1;
  if ( (AVrfpDebug & 1) != 0 )
  {
    DbgPrint("AVRF: verifier dll `%ws' \n", *(_QWORD *)(a1 + 24));
  }
  v4 = *(_QWORD *)(a1 + 24);
  for ( i = 0; i < *(unsigned __int16 *)(a1 + 16) >> 1; ++i )
  {
    if ( *(_WORD *)(v4 + 2LL * i) == 92 || *(_WORD *)(v4 + 2LL * i) == 47 )
    {
      v2 = 1;
      break;
    }
  }
  if ( v2 == 1 )
  {
    DbgPrint("AVRF: Cannot load %ws from arbitrary location\n", *(_QWORD *)(a1 + 24), v4);
    return 0;
  }
  Destination.Buffer = (wchar_t *)&unk_1801C3FF0;
  *(_DWORD *)&Destination.Length = 34078720;
  NtSystemRoot = RtlGetNtSystemRoot();
  RtlAppendUnicodeToString(&Destination, NtSystemRoot);
  RtlAppendUnicodeStringToString(&Destination, &SlashSystem32SlashString);
  Buffer = Destination.Buffer;
  LdrpInitializeDllPath(0LL, (__int64)Destination.Buffer, (__int64)v21);
  Dll = LdrpLoadDll((UNICODE_STRING *)(a1 + 16), (__int64)v21, 1, (__int64 *)&OutHeaders);
  if ( Dll < 0 )
  {
    DbgPrint(
      "AVRF: %ws: failed to load provider `%ws' (status %08X) from %ws\n",
      *(_QWORD *)(qword_1801C88F0 + 96),
      *(_QWORD *)(a1 + 24),
      (unsigned int)Dll,
      Buffer);
    return 0;
  }
  v9 = 0;
  v10 = OutHeaders;
  *(_QWORD *)(a1 + 32) = OutHeaders;
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, (PVOID)v10->OptionalHeader.ImageBase, 0LL, &OutHeaders);
  if ( OutHeaders )
  {
    if ( (OutHeaders->FileHeader.Characteristics & 0x2000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 104LL) |= 0x400u;
      v12 = *(_QWORD *)(a1 + 32);
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v12 + 56);
      if ( !v13 )
      {
        DbgPrint("AVRF: cannot find an entry point for provider %ws \n", *(_QWORD *)(a1 + 24), v11);
        return 0;
      }
      v18 = 0LL;
      if ( LdrpCallInitRoutine(v13, *(_QWORD *)(v12 + 48), 4u, (__int64)&v18) && (v14 = v18) != 0LL )
      {
        if ( *v18 == 80 )
        {
          if ( (AVrfpDebug & 8) != 0 )
          {
            DbgPrint("AVRF: initialized provider %ws (descriptor @ %p) \n", *(_QWORD *)(a1 + 24), v18);
          }
          *(_QWORD *)(a1 + 40) = *((_QWORD *)v14 + 1);
          *(_QWORD *)(a1 + 48) = *((_QWORD *)v14 + 2);
          *(_QWORD *)(a1 + 56) = *((_QWORD *)v14 + 3);
          *(_QWORD *)(a1 + 64) = *((_QWORD *)v14 + 9);
          *((_QWORD *)v14 + 4) = *(_QWORD *)(qword_1801C88F0 + 96);
          v15 = AVrfpVerifierFlags;
          v14[10] = AVrfpVerifierFlags;
          v14[11] = AVrfpDebug;
          *((_QWORD *)v14 + 6) = RtlpGetStackTraceAddress;
          *((_QWORD *)v14 + 7) = RtlpDebugPageHeapCreate;
          *((_QWORD *)v14 + 8) = RtlpDebugPageHeapDestroy;
          if ( AVrfpEnabledSystemWide )
          {
            v14[10] = v15 | 0x20000;
          }
        }
        else
        {
          v9 = 1;
          DbgPrint("AVRF: provider %ws passed an invalid descriptor @ %p \n", *(_QWORD *)(a1 + 24), v18);
        }
      }
      else
      {
        v9 = 1;
        DbgPrint("AVRF: provider %ws did not initialize correctly \n", *(_QWORD *)(a1 + 24));
      }
    }
    else
    {
      DbgPrint("AVRF: provider %ws is not a DLL image \n", *(_QWORD *)(a1 + 24));
      v9 = 1;
    }
  }
  else
  {
    v9 = 1;
  }
  if ( v9 )
  {
    return 0;
  }
  return v3;
}
