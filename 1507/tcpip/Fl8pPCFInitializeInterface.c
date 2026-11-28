/*
 * XREFs of Fl8pPCFInitializeInterface @ 0x1C007A4F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     FL_HTONS @ 0x1C0181B58 (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1C0182D7C (FlpPCFLogEvent.c)
 */

void __fastcall Fl8pPCFInitializeInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int16 v5; // r12
  int v6; // eax
  unsigned __int16 v7; // r14
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v9; // rdi
  void (__fastcall *v10)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v11)(_DWORD *, int *, __int64); // rax
  void (__fastcall *v12)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v13)(_DWORD *, __int64 *, __int64); // rax
  void (__fastcall *v14)(_DWORD *, __int64 *, __int64); // rax
  int v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  int v17; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+34h] [rbp-Ch]

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a2 + 256);
  v5 = *(_WORD *)(v2 + 92);
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 20) & 0x100) != 0 && !*(_DWORD *)(v2 + 4LL * *(unsigned int *)(a1 + 216) + 588) )
    {
      if ( (*(_BYTE *)(v2 + 745) & 1) != 0 || (v6 = *(_DWORD *)(a2 + 140), v6 == 1) || (unsigned int)(v6 - 8) <= 1 )
      {
        if ( (*(_BYTE *)(v4 + 24) & 7) == 7
          && (*(_BYTE *)(v4 + 28) & 0x1F) == 0x1F
          && (*(_BYTE *)(v4 + 32) & 0x25) == 0x25
          && (*(_BYTE *)(v4 + 56) & 7) == 7
          && (*(_DWORD *)(v4 + 60) & 1) != 0
          && (*(_DWORD *)(v4 + 64) & 1) != 0
          && (*(_DWORD *)(v4 + 68) & 1) != 0
          && (v7 = 5, *(_DWORD *)(v4 + 72) >= 5u)
          && *(_DWORD *)(v4 + 76) >= 0xAu )
        {
          if ( v5 != 2 )
            v7 = 3;
          PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v7, 0x676E6C46u, LowPoolPriority);
          v9 = PoolWithTagPriority;
          if ( PoolWithTagPriority )
          {
            memset(PoolWithTagPriority, 0, 16LL * v7);
            if ( v5 == 2 )
            {
              *v9 = 0;
              v9[4] = 0;
              v10 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 496);
              v15 = -67108640;
              v10(v9 + 9, &v15, a1);
              *((_WORD *)v9 + 21) = FL_HTONS(5355LL);
              v9[8] = 0;
              v15 = -83886097;
              *((_WORD *)v9 + 22) = 500;
              (*(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 496))(v9 + 13, &v15, a1);
              *((_WORD *)v9 + 29) = FL_HTONS(1900LL);
              *((_WORD *)v9 + 30) = 500;
              v9[12] = 0;
              v11 = *(void (__fastcall **)(_DWORD *, int *, __int64))(v2 + 496);
              v15 = -83886097;
              v11(v9 + 17, &v15, a1);
              *((_WORD *)v9 + 37) = FL_HTONS(3702LL);
              *((_WORD *)v9 + 38) = 500;
              v9[16] = 0;
            }
            else
            {
              v16 = 767LL;
              v12 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 496);
              v17 = 0;
              v18 = 50331904;
              v12(v9 + 1, &v16, a1);
              *((_WORD *)v9 + 5) = FL_HTONS(5355LL);
              *v9 = 0;
              v16 = 767LL;
              *((_WORD *)v9 + 6) = 500;
              v13 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 496);
              v17 = 0;
              v18 = 201326592;
              v13(v9 + 5, &v16, a1);
              *((_WORD *)v9 + 13) = FL_HTONS(1900LL);
              *((_WORD *)v9 + 14) = 500;
              v9[4] = 0;
              v14 = *(void (__fastcall **)(_DWORD *, __int64 *, __int64))(v2 + 496);
              v16 = 767LL;
              v17 = 0;
              v18 = 201326592;
              v14(v9 + 9, &v16, a1);
              *((_WORD *)v9 + 21) = FL_HTONS(3702LL);
              *((_WORD *)v9 + 22) = 500;
              v9[8] = 0;
            }
            *(_QWORD *)(a1 + 864) = v9;
            *(_WORD *)(a1 + 862) = v7;
            *(_DWORD *)(a1 + 856) = *(_DWORD *)(a1 + 856) ^ (*(_DWORD *)(a1 + 856) ^ (2 * *(unsigned __int8 *)(v2 + 744))) & 2 | 1;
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
