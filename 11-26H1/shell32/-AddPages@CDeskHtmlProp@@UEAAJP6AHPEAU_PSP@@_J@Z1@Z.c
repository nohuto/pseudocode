/*
 * XREFs of ?AddPages@CDeskHtmlProp@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804E53D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804E597C (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeskHtmlProp::AddPages(CDeskHtmlProp *this, int (*a2)(struct _PSP *, __int64), __int64 a3)
{
  __int64 result; // rax

  result = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 40));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, int (*)(struct _PSP *, __int64), __int64))(**((_QWORD **)this + 3) + 24LL))(
             *((_QWORD *)this + 3),
             a2,
             a3);
  return result;
}
