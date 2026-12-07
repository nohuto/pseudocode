/*
 * XREFs of ?EnsureTagAllocation@CDeletedNotificationList@DirectComposition@@QEAAJXZ
 * Callers:
 *     ?SetResourceDeletedNotificationTag@CApplicationChannel@DirectComposition@@QEAAJI_K@Z
 * Callees:
 *     ?Grow@CDCompDynamicArrayBase@DirectComposition@@QEAAJ_KK@Z
 *     memmove
 */

__int64 __fastcall DirectComposition::CDeletedNotificationList::EnsureTagAllocation(
        DirectComposition::CDeletedNotificationList *this)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rcx
  int v4; // esi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  unsigned int v8; // edx
  size_t v9; // r8
  __int64 v10; // r9
  __int64 Src; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 3);
  v3 = *((unsigned int *)this + 11);
  v4 = 0;
  if ( (_DWORD)v3 + *((_DWORD *)this + 12) == v1 )
  {
    v6 = v3;
    v7 = v1 - *((unsigned int *)this + 10);
    v4 = DirectComposition::CDCompDynamicArrayBase::Grow(this, 1LL, 1651393348LL);
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
    if ( v6 > v7 )
    {
      v8 = *((_DWORD *)this + 10);
      v9 = *((_QWORD *)this + 4);
      v10 = *(_QWORD *)this;
      *((_DWORD *)this + 10) = v8 + 1;
      Src = *(_QWORD *)(v9 * v8 + v10);
      memmove((void *)(v10 + v9 * (*((_QWORD *)this + 3) - 1LL)), &Src, v9);
    }
  }
  ++*((_DWORD *)this + 12);
  return (unsigned int)v4;
}
