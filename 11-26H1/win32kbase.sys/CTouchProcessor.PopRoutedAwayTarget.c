/*
 * XREFs of ?PopRoutedAwayTarget@CTouchProcessor@@AEAA?AVCInputDest@@G@Z
 * Callers:
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?FreeRoutedAwayTarget@CTouchProcessor@@AEAAXPEAUtagCPointerRoutedAwayTarget@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::PopRoutedAwayTarget(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // r8
  __int64 *i; // rax
  struct tagCPointerRoutedAwayTarget ****v9; // rax
  struct tagCPointerRoutedAwayTarget ***v10; // rdi

  *(_DWORD *)(a2 + 113) = 0;
  *(_WORD *)(a2 + 117) = 0;
  *(_BYTE *)(a2 + 119) = 0;
  memset((void *)a2, 0, 0x70uLL);
  *(_BYTE *)(a2 + 112) = 0;
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  for ( i = *(__int64 **)(a1 + 64); i != (__int64 *)(a1 + 64); i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 16) == a3 )
    {
      v9 = (struct tagCPointerRoutedAwayTarget ****)(i + 35);
      v10 = *v9;
      if ( *v9 != (struct tagCPointerRoutedAwayTarget ***)v9 )
      {
        CInputDest::operator=(a2, (__int64)(v10 + 2), v6);
        CTouchProcessor::FreeRoutedAwayTarget((PERESOURCE *)a1, v10);
      }
      return a2;
    }
  }
  return a2;
}
