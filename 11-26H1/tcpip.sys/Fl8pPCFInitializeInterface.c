/*
 * XREFs of Fl8pPCFInitializeInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FL_HTONS
 *     FlpAllocateMemory
 *     FlpPCFLogEvent
 */

void __fastcall Fl8pPCFInitializeInterface(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  int v5; // eax
  __int16 v6; // r14
  __int16 v7; // r15
  SIZE_T v8; // rcx
  _DWORD *Memory; // rdi
  __int16 v10; // r12
  int v11; // edx
  __int16 v12; // r13
  void (__fastcall *v13)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v14)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v15)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v16)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v17)(_DWORD *, __int64 *, __int64); // rax
  int v18; // eax
  int v19; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+28h] [rbp-20h] BYREF
  int v21; // [rsp+30h] [rbp-18h]
  int v22; // [rsp+34h] [rbp-14h]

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
              v10 = FL_HTONS(5355);
              v12 = FL_HTONS(1900);
              if ( v7 == (_WORD)v11 + 2 )
              {
                *Memory = v11;
                Memory[4] = v11;
                v13 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v4 + 408);
                v19 = -67108640;
                v13(Memory + 9, &v19, a1);
                *((_WORD *)Memory + 21) = v10;
                Memory[8] = 0;
                v19 = -83886097;
                *((_WORD *)Memory + 22) = 500;
                (*(void (__fastcall **)(_DWORD *, int *, __int64))(v4 + 408))(Memory + 13, &v19, a1);
                *((_WORD *)Memory + 29) = v12;
                *((_WORD *)Memory + 30) = 500;
                Memory[12] = 0;
                v14 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v4 + 408);
                v19 = -83886097;
                v14(Memory + 17, &v19, a1);
                *((_WORD *)Memory + 37) = FL_HTONS(3702);
                *((_WORD *)Memory + 38) = 500;
                Memory[16] = 0;
              }
              else
              {
                v15 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v4 + 408);
                v21 = v11;
                v20 = 767LL;
                v22 = 50331904;
                v15(Memory + 1, &v20, a1);
                *((_WORD *)Memory + 5) = v10;
                v20 = 767LL;
                *Memory = 0;
                v21 = 0;
                *((_WORD *)Memory + 6) = 500;
                v16 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v4 + 408);
                v22 = 201326592;
                v16(Memory + 5, &v20, a1);
                *((_WORD *)Memory + 13) = v12;
                *((_WORD *)Memory + 14) = 500;
                Memory[4] = 0;
                v17 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v4 + 408);
                v20 = 767LL;
                v21 = 0;
                v22 = 201326592;
                v17(Memory + 9, &v20, a1);
                *((_WORD *)Memory + 21) = FL_HTONS(3702);
                *((_WORD *)Memory + 22) = 500;
                Memory[8] = 0;
              }
              v18 = *(_DWORD *)(a1 + 976);
              *(_QWORD *)(a1 + 984) = Memory;
              *(_WORD *)(a1 + 982) = v6;
              *(_DWORD *)(a1 + 976) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(2 * *(_BYTE *)(v4 + 640))) & 2 | 1;
            }
          }
          else
          {
            FlpPCFLogEvent(a1, -2147479357, 0, 0);
          }
        }
      }
    }
  }
}
