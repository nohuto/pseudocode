/*
 * XREFs of PktMonDetachProvider @ 0x1401BCA30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 PktMonDetachProvider()
{
  _QWORD *v0; // rbx
  void **v1; // rax
  _QWORD *v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // rdx
  int v5; // ecx
  int v6; // eax

  byte_140231D10 = 0;
  ExWaitForRundownProtectionReleaseCacheAware(RunRefCacheAware);
  xmmword_140231D30 = 0LL;
  KeWaitForSingleObject(&PktMonCompMutex, Executive, 0, 0, 0LL);
  while ( (__int64 *)PktMonCompList != &PktMonCompList )
  {
    v0 = qword_140231F48;
    if ( *(__int64 **)qword_140231F48 != &PktMonCompList
      || (v1 = (void **)*((_QWORD *)qword_140231F48 + 1), *v1 != qword_140231F48) )
    {
LABEL_17:
      __fastfail(3u);
    }
    --PktMonCompCount;
    v2 = (char *)qword_140231F48 + 16;
    qword_140231F48 = v1;
    *v1 = &PktMonCompList;
    while ( (_QWORD *)*v2 != v2 )
    {
      v3 = v0[3];
      if ( *(_QWORD **)v3 != v2 )
        goto LABEL_17;
      v4 = *(_QWORD **)(v3 + 8);
      if ( *v4 != v3 )
        goto LABEL_17;
      v0[3] = v4;
      *v4 = v2;
      *(_OWORD *)v3 = 0LL;
      *(_OWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 32) = 0LL;
    }
    v5 = *((_DWORD *)v0 + 14);
    if ( (v5 & 1) != 0 || (v6 = -__CFSHR__(v5, 2), __CFSHR__(v5, 2)) )
      LOBYTE(v6) = 1;
    *((_DWORD *)v0 + 14) = v5 & 0xFFFFFFFC;
    if ( (_BYTE)v6 && qword_140231D28 )
      qword_140231D28(v0);
    memset(v0, 0, 0x40uLL);
  }
  KeReleaseMutex(&PktMonCompMutex, 0);
  if ( qword_140231D20 )
    qword_140231D20();
  return 0LL;
}
