/*
 * XREFs of EQoSHkeAcquireQoS @ 0x140266950
 * Callers:
 *     <none>
 * Callees:
 *     EQoSPolicyFindUrlMatch @ 0x140185684 (EQoSPolicyFindUrlMatch.c)
 *     EQoSAllocateHkeUrlSearch @ 0x14025BDB4 (EQoSAllocateHkeUrlSearch.c)
 */

__int64 __fastcall EQoSHkeAcquireQoS(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        char a5,
        __int64 *a6,
        volatile signed __int32 **a7)
{
  __int64 *v7; // rsi
  volatile signed __int32 **v8; // rdi
  bool v9; // zf
  int v10; // ebx
  volatile signed __int32 *UrlMatch; // rax
  _OWORD v13[3]; // [rsp+30h] [rbp-48h] BYREF
  PVOID Entry; // [rsp+60h] [rbp-18h]

  v7 = a6;
  v8 = a7;
  v9 = EQoSPolicyUseNLA == 1;
  *a6 = 0LL;
  v13[0] = 0LL;
  *v8 = 0LL;
  memset(&v13[1], 0, 32);
  LOBYTE(a6) = 0;
  Entry = 0LL;
  if ( (!v9 || a3 == 2 || a3 == -1) && a4 )
  {
    v10 = EQoSAllocateHkeUrlSearch(a1, a4, a2, (__int64)v13, (char *)&a6);
    if ( v10 >= 0 )
    {
      UrlMatch = EQoSPolicyFindUrlMatch((__int64)v13, v7);
      if ( UrlMatch )
      {
        if ( a5 )
          _InterlockedIncrement(&EQoSPolicyUrlApplicationCollisions);
        *v8 = UrlMatch;
      }
      else
      {
        v10 = -1073741275;
      }
      if ( (_BYTE)a6 == 1 )
        ExFreeToNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside, Entry);
      else
        ExFreePoolWithTag(Entry, 0x70485145u);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v10;
}
