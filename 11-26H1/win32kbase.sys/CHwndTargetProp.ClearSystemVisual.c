/*
 * XREFs of ?ClearSystemVisual@CHwndTargetProp@@QEAAHW4_HwndTargetType@@@Z
 * Callers:
 *     ?Delete@CHwndTargetProp@@UEAAXXZ
 * Callees:
 *     ApiSetEditionNotifyDwmForSystemVisualDestruction
 */

__int64 __fastcall CHwndTargetProp::ClearSystemVisual(__int64 a1, signed int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  void *v6; // rcx

  v4 = 0;
  v5 = 2LL * a2;
  v6 = *(void **)(a1 + 16LL * a2 + 24);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
    *(_QWORD *)(a1 + 8 * v5 + 24) = 0LL;
    v4 = 1;
    ApiSetEditionNotifyDwmForSystemVisualDestruction(*(_QWORD *)(a1 + 16), a2);
  }
  return v4;
}
