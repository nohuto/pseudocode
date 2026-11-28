/*
 * XREFs of Fl8pPCFInitializeInterface @ 0x1401355D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FL_HTONS @ 0x140156C24 (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1401AB84C (FlpPCFLogEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall Fl8pPCFInitializeInterface(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  int v5; // eax
  __int16 v6; // r14
  __int16 v7; // r15
  __int64 v8; // rcx
  __int64 Memory; // rdi
  __int16 v10; // r12
  __int64 v11; // rdx
  int v12; // edx
  __int16 v13; // r13
  void (__fastcall *v14)(__int64, int *, __int64); // rax
  void (__fastcall *v15)(__int64, int *, __int64); // rax
  __int64 v16; // rdx
  void (__fastcall *v17)(__int64, __int64 *, __int64); // rax
  void (__fastcall *v18)(__int64, __int64 *, __int64); // rax
  void (__fastcall *v19)(__int64, __int64 *, __int64); // rax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+28h] [rbp-20h] BYREF
  int v24; // [rsp+30h] [rbp-18h]
  int v25; // [rsp+34h] [rbp-14h]

  v3 = *(_QWORD *)(a2 + 256);
  if ( v3 )
  {
    if ( (*(_DWORD *)(v3 + 20) & 0x100) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 32);
      if ( !*(_DWORD *)(v4 + 4LL * *(unsigned int *)(a1 + 312) + 484) )
      {
        if ( (*(_BYTE *)(v4 + 641) & 1) != 0 || (v5 = *(_DWORD *)(a2 + 140), v5 == 1) || (unsigned int)(v5 - 8) <= 1 )
        {
          if ( (*(_BYTE *)(v3 + 24) & 7) == 7
            && (*(_BYTE *)(v3 + 28) & 0x1F) == 0x1F
            && (*(_BYTE *)(v3 + 32) & 0x25) == 0x25
            && (*(_BYTE *)(v3 + 56) & 7) == 7
            && (*(_DWORD *)(v3 + 60) & 1) != 0
            && (*(_DWORD *)(v3 + 64) & 1) != 0
            && (*(_DWORD *)(v3 + 68) & 1) != 0
            && (v6 = 5, *(_DWORD *)(v3 + 72) >= 5u)
            && *(_DWORD *)(v3 + 76) >= 0xAu )
          {
            v7 = *(_WORD *)(v4 + 92);
            v8 = 80LL;
            if ( v7 != 2 )
            {
              v6 = 3;
              v8 = 48LL;
            }
            Memory = FlpAllocateMemory(v8);
            if ( Memory )
            {
              v10 = FL_HTONS(5355LL, 0LL);
              v13 = FL_HTONS(1900LL, v11);
              if ( v7 == (_WORD)v12 + 2 )
              {
                *(_DWORD *)Memory = v12;
                *(_DWORD *)(Memory + 16) = v12;
                v14 = *(void (__fastcall **)(__int64, int *, __int64))(v4 + 408);
                v22 = -67108640;
                v14(Memory + 36, &v22, a1);
                *(_WORD *)(Memory + 42) = v10;
                *(_DWORD *)(Memory + 32) = 0;
                v22 = -83886097;
                *(_WORD *)(Memory + 44) = 500;
                (*(void (__fastcall **)(__int64, int *, __int64))(v4 + 408))(Memory + 52, &v22, a1);
                *(_WORD *)(Memory + 58) = v13;
                *(_WORD *)(Memory + 60) = 500;
                *(_DWORD *)(Memory + 48) = 0;
                v15 = *(void (__fastcall **)(__int64, int *, __int64))(v4 + 408);
                v22 = -83886097;
                v15(Memory + 68, &v22, a1);
                *(_WORD *)(Memory + 74) = FL_HTONS(3702LL, v16);
                *(_WORD *)(Memory + 76) = 500;
                *(_DWORD *)(Memory + 64) = 0;
              }
              else
              {
                v17 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v4 + 408);
                v24 = v12;
                v23 = 767LL;
                v25 = 50331904;
                v17(Memory + 4, &v23, a1);
                *(_WORD *)(Memory + 10) = v10;
                v23 = 767LL;
                *(_DWORD *)Memory = 0;
                v24 = 0;
                *(_WORD *)(Memory + 12) = 500;
                v18 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v4 + 408);
                v25 = 201326592;
                v18(Memory + 20, &v23, a1);
                *(_WORD *)(Memory + 26) = v13;
                *(_WORD *)(Memory + 28) = 500;
                *(_DWORD *)(Memory + 16) = 0;
                v19 = *(void (__fastcall **)(__int64, __int64 *, __int64))(v4 + 408);
                v23 = 767LL;
                v24 = 0;
                v25 = 201326592;
                v19(Memory + 36, &v23, a1);
                *(_WORD *)(Memory + 42) = FL_HTONS(3702LL, v20);
                *(_WORD *)(Memory + 44) = 500;
                *(_DWORD *)(Memory + 32) = 0;
              }
              v21 = *(_DWORD *)(a1 + 976);
              *(_QWORD *)(a1 + 984) = Memory;
              *(_WORD *)(a1 + 982) = v6;
              *(_DWORD *)(a1 + 976) = v21 ^ ((unsigned __int8)v21 ^ (unsigned __int8)(2 * *(_BYTE *)(v4 + 640))) & 2 | 1;
            }
          }
          else
          {
            FlpPCFLogEvent(a1, 2147487939LL, 0LL, 0LL);
          }
        }
      }
    }
  }
}
