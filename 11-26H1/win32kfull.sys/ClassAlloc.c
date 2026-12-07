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

_QWORD *__fastcall ClassAlloc(struct tagDESKTOP *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  _QWORD *Isolated; // rbx
  __int64 v7; // r8
  char *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rax

  v4 = (unsigned int)a2;
  if ( !a1 )
  {
    Isolated = (_QWORD *)UserAllocateIsolatedType<tagCLS>(0LL, a2, a3, a4);
    if ( !Isolated )
    {
      return Isolated;
    }
    v13 = Win32AllocPoolZInit(v4, 1818456917LL);
    Isolated[1] = v13;
    if ( v13 )
    {
      Isolated[2] = 0LL;
      return Isolated;
    }
    goto LABEL_6;
  }
  Isolated = (_QWORD *)UserAllocateIsolatedType<tagCLS>((__int64)a1, a2, a3, a4);
  if ( !Isolated )
  {
    return 0LL;
  }
  v8 = (char *)DesktopAllocInternal((__int64)a1, v4, v7, 1);
  Isolated[1] = v8;
  if ( !v8 )
  {
LABEL_6:
    UserFreeIsolatedType<tagCLS>(Isolated, v9, v10, v11);
    return 0LL;
  }
  Isolated[2] = &v8[-*((_QWORD *)a1 + 2)];
  return Isolated;
}
