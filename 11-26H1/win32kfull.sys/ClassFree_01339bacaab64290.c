/*
 * XREFs of ?ClassFree@@YAXPEAUtagDESKTOP@@PEAUtagCLS@@@Z
 * Callers:
 *     DestroyClass
 *     InternalRegisterClassEx
 *     ReferenceClass
 * Callees:
 *     ??$UserFreeIsolatedType@UtagCLS@@@@YAXPEAUtagCLS@@@Z
 */

void __fastcall ClassFree(PVOID *a1, PVOID *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  bool v7; // zf
  void *CurrentWin32kStackRefLookAside; // rax

  if ( a1 )
  {
    RtlFreeHeap(a1[17], 0, a2[1]);
  }
  else
  {
    Win32FreePool(a2[1]);
  }
  v6 = (__int64)a2[16];
  if ( v6 )
  {
    v7 = *(_DWORD *)(v6 + 8) == 0;
    *(_QWORD *)v6 = 0LL;
    *(_BYTE *)(v6 + 12) = 1;
    if ( v7 )
    {
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v6);
    }
  }
  UserFreeIsolatedType<tagCLS>(a2, v3, v4, v5);
}
