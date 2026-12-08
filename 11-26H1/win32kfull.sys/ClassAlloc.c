/*
 * XREFs of ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 * Callers:
 *     InternalRegisterClassEx
 *     ReferenceClass
 * Callees:
 *     ??$UserAllocateIsolatedType@UtagCLS@@@@YAPEAUtagCLS@@_K@Z
 *     ??$UserFreeIsolatedType@UtagCLS@@@@YAXPEAUtagCLS@@@Z
 *     DesktopAllocInternal
 */

_QWORD *__fastcall ClassAlloc(struct tagDESKTOP *a1, __int64 a2)
{
  __int64 v2; // rsi
  _QWORD *Isolated; // rbx
  __int64 v5; // r8
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rax

  v2 = (unsigned int)a2;
  if ( !a1 )
  {
    Isolated = (_QWORD *)UserAllocateIsolatedType<tagCLS>(0LL, a2);
    if ( !Isolated )
    {
      return Isolated;
    }
    v9 = Win32AllocPoolZInit(v2, 1818456917LL);
    Isolated[1] = v9;
    if ( v9 )
    {
      Isolated[2] = 0LL;
      return Isolated;
    }
    goto LABEL_6;
  }
  Isolated = (_QWORD *)UserAllocateIsolatedType<tagCLS>((__int64)a1, a2);
  if ( !Isolated )
  {
    return 0LL;
  }
  v6 = (char *)DesktopAllocInternal((__int64)a1, v2, v5, 1);
  Isolated[1] = v6;
  if ( !v6 )
  {
LABEL_6:
    UserFreeIsolatedType<tagCLS>(Isolated, v7);
    return 0LL;
  }
  Isolated[2] = &v6[-*((_QWORD *)a1 + 2)];
  return Isolated;
}
