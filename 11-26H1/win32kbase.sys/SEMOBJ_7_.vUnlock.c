/*
 * XREFs of ?vUnlock@?$SEMOBJ@$06@@QEAAXXZ
 * Callers:
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     DrvDisableMDEV
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall SEMOBJ<7>::vUnlock(__int64 *a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *v5; // rax

  v3 = (_ERESOURCE *)*a1;
  if ( *a1 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", *a1, a3);
    v5 = GreGetCurrentThreadCrossSessionCheck();
    if ( v5 )
    {
      if ( (*((_BYTE *)v5 + 15))-- == 1 )
      {
        *(_QWORD *)v5 &= ~0x80uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v3);
    *a1 = 0LL;
  }
}
