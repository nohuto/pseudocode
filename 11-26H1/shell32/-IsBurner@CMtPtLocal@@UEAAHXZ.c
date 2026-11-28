/*
 * XREFs of ?IsBurner@CMtPtLocal@@UEAAHXZ @ 0x1801C8360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::IsBurner(CMtPtLocal *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  v1 = *(_QWORD *)this;
  v2 = 0;
  v5 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(CMtPtLocal *, int *, int *))(v1 + 256))(this, &v4, &v5) >= 0 )
    return v4 & 0x60F3E6;
  return v2;
}
