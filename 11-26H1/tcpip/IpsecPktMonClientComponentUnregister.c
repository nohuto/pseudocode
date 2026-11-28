/*
 * XREFs of IpsecPktMonClientComponentUnregister @ 0x14019EB5C
 * Callers:
 *     IpsecPktMonRegister @ 0x14019F160 (IpsecPktMonRegister.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void IpsecPktMonClientComponentUnregister()
{
  __int64 v0; // rax
  __int64 v1; // rcx
  __int64 v2; // rax
  _QWORD *v3; // rcx

  if ( qword_1402329C8 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    if ( qword_1402329C8 )
    {
      if ( ExAcquireRundownProtectionCacheAware(qword_140231538) )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(*((_QWORD *)&xmmword_140231560 + 1) + 16LL))(
          xmmword_140231560,
          qword_1402329C8);
        ExReleaseRundownProtectionCacheAware(qword_140231538);
      }
      v0 = PktMon_Ipsec_Com;
      if ( *(__int64 **)(PktMon_Ipsec_Com + 8) != &PktMon_Ipsec_Com
        || (v1 = qword_1402329A8, *(__int64 **)qword_1402329A8 != &PktMon_Ipsec_Com) )
      {
LABEL_15:
        __fastfail(3u);
      }
      --IpsecPktMonCompCount;
      *(_QWORD *)qword_1402329A8 = PktMon_Ipsec_Com;
      *(_QWORD *)(v0 + 8) = v1;
      while ( (__int64 *)qword_1402329B0 != &qword_1402329B0 )
      {
        v2 = qword_1402329B8;
        if ( *(__int64 **)qword_1402329B8 != &qword_1402329B0 )
          goto LABEL_15;
        v3 = *(_QWORD **)(qword_1402329B8 + 8);
        if ( *v3 != qword_1402329B8 )
          goto LABEL_15;
        qword_1402329B8 = *(_QWORD *)(qword_1402329B8 + 8);
        *v3 = &qword_1402329B0;
        *(_OWORD *)v2 = 0LL;
        *(_OWORD *)(v2 + 16) = 0LL;
        *(_QWORD *)(v2 + 32) = 0LL;
      }
      memset(&PktMon_Ipsec_Com, 0, 0x40uLL);
    }
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  }
}
