/*
 * XREFs of WfpAleProcessExplicitCredentialQuery @ 0x14017EB6C
 * Callers:
 *     WfpAleDispatchIo @ 0x1400B0698 (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleAcquireCredentialInformation @ 0x14017D9D4 (WfpAleAcquireCredentialInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x14017DF20 (WfpAleReleaseCredentialInformation.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleProcessExplicitCredentialQuery(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rdi
  volatile signed __int32 *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = WfpAleAcquireCredentialInformation(a1, &v7);
  v4 = v7;
  v5 = v3;
  if ( !v3 )
  {
    memset((void *)a2, 0, 0x107FEuLL);
    memmove((void *)a2, *((const void **)v4 + 2), *((unsigned __int16 *)v4 + 4));
    memmove((void *)(a2 + 1026), *((const void **)v4 + 4), *((unsigned __int16 *)v4 + 12));
    memmove((void *)(a2 + 2052), *((const void **)v4 + 6), *((unsigned __int16 *)v4 + 20));
  }
  if ( v4 )
    WfpAleReleaseCredentialInformation((__int64)v4);
  return v5;
}
