/*
 * XREFs of LdrpInitializeTeb
 * Callers:
 *     _LdrpInitialize
 *     LdrpInitializeProcess
 * Callees:
 *     RtlInitializeTRng
 */

struct _TEB *__fastcall LdrpInitializeTeb(struct _TEB *a1)
{
  unsigned __int64 v1; // rdx
  struct _TEB *result; // rax
  struct _TEB *v3; // r11
  unsigned int v4; // r9d
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = (unsigned __int64)a1 ^ (unsigned __int64)&LdrSystemDllInitBlock ^ LdrSystemDllInitBlock.RngData;
  v1 = (unsigned __int64)&v9 ^ v9 ^ ((((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                    * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64);
  if ( !v1 )
  {
    v1 = 1LL;
  }
  result = (struct _TEB *)RtlInitializeTRng(a1->RngState, v1);
  v3 = NtCurrentTeb();
  v4 = RtlpHpPgSamplingRateMask;
  if ( RtlpHpPgSamplingRateMask == -1 )
  {
    v3->HeapPgSamplingCount = 0LL;
  }
  else
  {
    v5 = v3->RngState[0];
    v6 = v3->RngState[1];
    v7 = v6 + v5;
    v8 = v5 ^ v6;
    v3->RngState[0] = v8 ^ __ROL8__(v5, 24) ^ (v8 << 16);
    v3->RngState[1] = __ROL8__(v8, 37);
    result = NtCurrentTeb();
    result->HeapPgSamplingCount = (HIDWORD(v7) & v4) + 1;
  }
  return result;
}
