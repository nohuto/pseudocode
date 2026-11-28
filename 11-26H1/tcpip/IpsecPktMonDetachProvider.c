/*
 * XREFs of IpsecPktMonDetachProvider @ 0x14019EEA0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 IpsecPktMonDetachProvider()
{
  _QWORD *v0; // rcx
  void **v1; // rax
  _QWORD *v2; // rdx
  __int64 v3; // rax
  _QWORD *v4; // r8

  byte_140231540 = 0;
  ExWaitForRundownProtectionReleaseCacheAware(qword_140231538);
  xmmword_140231560 = 0LL;
  KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
  while ( (__int64 *)IpsecPktMonCompList != &IpsecPktMonCompList )
  {
    v0 = qword_140232A28;
    if ( *(__int64 **)qword_140232A28 != &IpsecPktMonCompList
      || (v1 = (void **)*((_QWORD *)qword_140232A28 + 1), *v1 != qword_140232A28) )
    {
LABEL_11:
      __fastfail(3u);
    }
    --IpsecPktMonCompCount;
    v2 = (char *)qword_140232A28 + 16;
    qword_140232A28 = v1;
    *v1 = &IpsecPktMonCompList;
    while ( (_QWORD *)*v2 != v2 )
    {
      v3 = v0[3];
      if ( *(_QWORD **)v3 != v2 )
        goto LABEL_11;
      v4 = *(_QWORD **)(v3 + 8);
      if ( *v4 != v3 )
        goto LABEL_11;
      v0[3] = v4;
      *v4 = v2;
      *(_OWORD *)v3 = 0LL;
      *(_OWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 32) = 0LL;
    }
    memset(v0, 0, 0x40uLL);
  }
  KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  return 0LL;
}
