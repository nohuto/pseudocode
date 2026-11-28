/*
 * XREFs of RemoveUnitFromList @ 0x180066B54
 * Callers:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x1800360A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     ClosePredefinedHandle @ 0x180037B28 (ClosePredefinedHandle.c)
 *     DisablePredefinedHandleTableInternal @ 0x180066A50 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180066AFC (DisablePredefinedHandleTableForIndex.c)
 *     CleanupPredefinedHandles @ 0x1800ADB08 (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x1800ADCA0 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveUnitFromList(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *i; // rax

  v2 = a1;
  if ( a1 == a2 )
    return *(_QWORD *)(a1 + 24);
  for ( i = (_QWORD *)(a1 + 24); *i != a2; i = (_QWORD *)(*i + 24LL) )
    v2 = *i;
  *(_QWORD *)(v2 + 24) = *(_QWORD *)(a2 + 24);
  return a1;
}
