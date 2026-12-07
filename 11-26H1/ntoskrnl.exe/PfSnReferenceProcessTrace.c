/*
 * XREFs of PfSnReferenceProcessTrace
 * Callers:
 *     MiCompleteRestrictedImageFault
 *     MiProtoFaultLog
 *     PfSnAsyncContextInitialize
 *     PfSnEndProcessTrace
 *     PfSnLogHelper
 *     PfSnLogStreamCreate
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionEx
 *     ExpReleaseRundownProtection
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_EX_RUNDOWN_REF *__fastcall PfSnReferenceProcessTrace(__int64 a1)
{
  signed __int64 v2; // rdx
  signed __int64 v3; // rax
  _EX_RUNDOWN_REF *v4; // rbx
  unsigned int v6; // edx
  BOOLEAN v7; // si
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  KIRQL v10; // bp

  _m_prefetchw((const void *)(a1 + 912));
  v2 = *(_QWORD *)(a1 + 912);
  if ( (v2 & 0xF) != 0 )
  {
    do
    {
      v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 912), v2 - 1, v2);
      if ( v2 == v3 )
      {
        break;
      }
      v2 = v3;
    }
    while ( (v3 & 0xF) != 0 );
  }
  v4 = (_EX_RUNDOWN_REF *)(v2 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (v2 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    v6 = v2 & 0xF;
    v7 = 1;
    if ( v6 <= 1 )
    {
      if ( v6 )
      {
        if ( ExAcquireRundownProtectionEx(v4 + 45, 0xFu) )
        {
          _m_prefetchw((const void *)(a1 + 912));
          v8 = *(_QWORD *)(a1 + 912);
          while ( (unsigned __int64)(v8 & 0xF) + 15 <= 0xF && v4 == (_EX_RUNDOWN_REF *)(v8 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            v9 = v8;
            v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 912), v8 + 15, v8);
            if ( v9 == v8 )
            {
              return v4;
            }
          }
          ExpReleaseRundownProtection(v4 + 45, 0xFu);
        }
      }
      else
      {
        v10 = KeAcquireSpinLockRaiseToDpc(&unk_140E67600);
        v4 = (_EX_RUNDOWN_REF *)(*(_QWORD *)(a1 + 912) & 0xFFFFFFFFFFFFFFF0uLL);
        if ( v4 )
        {
          v7 = ExAcquireRundownProtection_0(v4 + 45);
        }
        KeReleaseSpinLock(&unk_140E67600, v10);
        if ( !v7 )
        {
          return 0LL;
        }
      }
    }
  }
  return v4;
}
