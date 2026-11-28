/*
 * XREFs of ?GetState@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301DD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommandObject::GetState(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, __int64, unsigned int *))(*((_QWORD *)this - 1)
                                                                                              + 56LL))(
           (char *)this - 8,
           a2,
           a3,
           a4);
}
