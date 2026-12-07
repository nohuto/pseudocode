/*
 * XREFs of RtlpHpTagRunOnceInit
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 */

__int64 __fastcall RtlpHpTagRunOnceInit(PRTL_RUN_ONCE RunOnce, _OWORD *Parameter, PVOID *Context)
{
  char *v4; // rbx
  __int64 v5; // rax
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  *Parameter = 0LL;
  Parameter[1] = 0LL;
  *((_QWORD *)Parameter + 4) = 0LL;
  v8 = RtlpHpEnvHandle;
  v4 = (char *)RtlpHpMetadataAlloc(0x200uLL, 0x200uLL, 0, (__int64)&v8);
  if ( !v4 )
  {
    goto LABEL_8;
  }
  v8 = RtlpHpEnvHandle;
  v5 = RtlpHpMetadataAlloc(0x2000uLL, 0x2000uLL, 1, (__int64)&v8);
  if ( !v5 )
  {
    v8 = RtlpHpEnvHandle;
    RtlpHpMetadataFree((unsigned __int64)v4, (__int64)&v8);
LABEL_8:
    v6 = 1;
    return v6 ^ 1u;
  }
  *((_QWORD *)Parameter + 3) = v5;
  *(_QWORD *)Parameter = 0LL;
  *((_DWORD *)Parameter + 2) = 0;
  *((_QWORD *)Parameter + 2) = v4;
  *((_DWORD *)Parameter + 3) = 2048;
  if ( (v4 + 512 >= v4 ? 0x40 : 0) != 0 )
  {
    memset64(v4, ((unsigned __int64)Parameter + 8) | 1, (-(__int64)(v4 + 512 >= v4) & 0x200uLL) / 8);
  }
  v6 = 0;
  return v6 ^ 1u;
}
