/*
 * XREFs of GreClientRgnUpdatedStable
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

struct _GRETHREAD *__fastcall GreClientRgnUpdatedStable(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rbx
  __int64 v2; // rdi
  struct _GRETHREAD *result; // rax
  struct _GRETHREAD *v4; // rax

  v1 = Gre::Base::Globals(a1);
  v2 = *(_QWORD *)v1 + 832LL;
  GreAcquireSemaphoreInternal(v2);
  result = GrepAcquireLockValidate<14>();
  *((_DWORD *)v1 + 1099) = *((_DWORD *)v1 + 1098);
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"VisRgnUniqueness", v2);
    v4 = GreGetCurrentThreadCrossSessionCheck();
    if ( v4 )
    {
      if ( (*((_BYTE *)v4 + 22))-- == 1 )
      {
        *(_QWORD *)v4 &= ~0x4000uLL;
      }
      if ( !*(_QWORD *)v4 )
      {
        GrepOnAllLocksReleased();
      }
    }
    return (struct _GRETHREAD *)GreReleaseSemaphoreExclusiveInternal(v2);
  }
  return result;
}
