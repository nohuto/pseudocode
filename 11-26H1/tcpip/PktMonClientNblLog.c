/*
 * XREFs of PktMonClientNblLog @ 0x1401BC82C
 * Callers:
 *     FlsReceiveCalloutRoutine @ 0x1401B21C0 (FlsReceiveCalloutRoutine.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall PktMonClientNblLog(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  LODWORD(v10) = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( byte_140231D10 )
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 )
    {
      if ( (*(_DWORD *)(v6 + 56) & 1) != 0 && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
      {
        if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
        {
          v7 = *(_QWORD *)(a1 + 16);
          LOWORD(v8) = 40;
          *((_QWORD *)&v8 + 1) = a2;
          LODWORD(v9) = 1;
          *(_QWORD *)((char *)&v9 + 4) = a3 | 0x100000000LL;
          v10 = 0LL;
          (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(*((_QWORD *)&xmmword_140231D30 + 1) + 40LL))(
            xmmword_140231D30,
            v7,
            &v8,
            0LL);
          ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
        }
      }
    }
  }
}
