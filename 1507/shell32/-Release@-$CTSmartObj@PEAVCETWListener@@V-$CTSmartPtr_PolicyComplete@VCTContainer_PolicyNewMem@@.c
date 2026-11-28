/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCETWListener@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803C51E0
 * Callers:
 *     ??_ECETWListenerSSO@@EEAAPEAXI@Z @ 0x1803C4F60 (--_ECETWListenerSSO@@EEAAPEAXI@Z.c)
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803C5240 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Stop@CETWListenerSSO@@UEAAJXZ @ 0x1803C54D0 (-Stop@CETWListenerSSO@@UEAAJXZ.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StopListener@CETWListener@@QEAAJXZ @ 0x1805B6FE8 (-StopListener@CETWListener@@QEAAJXZ.c)
 */

void __fastcall CTSmartObj<CETWListener *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CETWListener **a1)
{
  CETWListener *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    if ( *((_BYTE *)v1 + 456) )
    {
      CETWListener::StopListener(v1);
      *((_BYTE *)v1 + 456) = 0;
    }
    `vector destructor iterator'((char *)v1, 56LL, 8, (void (__fastcall *)(char *))TraceSessionInfo::~TraceSessionInfo);
    CZeroInitNew::operator delete(v1);
  }
}
