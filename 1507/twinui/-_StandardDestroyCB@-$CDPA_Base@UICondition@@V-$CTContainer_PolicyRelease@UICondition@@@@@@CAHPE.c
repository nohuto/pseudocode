/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@CAHPEAUICondition@@PEAX@Z @ 0x1801E07B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB(
        void *p,
        void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
