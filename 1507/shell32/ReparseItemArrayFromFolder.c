/*
 * XREFs of ReparseItemArrayFromFolder @ 0x1804E8320
 * Callers:
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1804240C0 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 */

__int64 __fastcall ReparseItemArrayFromFolder(
        void *a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, IUnknown **),
        __int64 a5,
        LPVOID **a6)
{
  int v10; // ebx
  __int64 v11; // r8
  LPVOID *v12; // rdi
  __int64 v13; // rsi
  int v14; // eax
  void *v16; // [rsp+40h] [rbp-58h] BYREF

  v16 = 0LL;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v10 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * a3, &v16);
    if ( v10 >= 0 )
    {
      v12 = (LPVOID *)v16;
      v13 = 0LL;
      do
      {
        if ( (unsigned int)v13 >= a3 )
          break;
        v14 = ReparseRelativeIDListInternal(
                (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))a1,
                *(unsigned __int16 **)(a2 + 8 * v13),
                v11,
                a4,
                1,
                0LL,
                &v12[v13]);
        v13 = (unsigned int)(v13 + 1);
        v10 = v14;
      }
      while ( v14 >= 0 );
      if ( v10 < 0 )
        FreeIDListArrayChild(v12, a3);
      else
        *a6 = v12;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v10;
}
