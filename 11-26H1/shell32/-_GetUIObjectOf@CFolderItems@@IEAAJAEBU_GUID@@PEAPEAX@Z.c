/*
 * XREFs of ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805541C0
 * Callers:
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180554690 (-get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180554590 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::_GetUIObjectOf(HDPA *this, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  void *v6; // rcx
  int v7; // eax
  struct _ITEMID_CHILD **v8; // rsi
  signed int i; // ebx
  HDPA v10; // rdx
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+6Ch] [rbp+14h]
  unsigned __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+20h] BYREF

  v13 = HIDWORD(a2);
  *a3 = 0LL;
  v12 = 0;
  v5 = -2147467259;
  if ( (int)CFolderItems::get_Count((CFolderItems *)this, (int *)&v12) >= 0 )
  {
    if ( v12 )
    {
      hMem = 0LL;
      v14 = 0LL;
      v5 = ULongLongMult((int)v12, 8uLL, &v14);
      if ( v5 >= 0 )
      {
        v7 = CTLocalAllocPolicy::Alloc(v6, 64, v14, &hMem);
        v8 = (struct _ITEMID_CHILD **)hMem;
        v5 = v7;
        if ( hMem )
        {
          for ( i = 0; i < (int)v12; ++i )
            CFolderItems::_EnsureItem(this, i, &v8[i]);
          v10 = this[10];
          if ( v10 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMID_CHILD **, GUID *, _QWORD, void **))(**((_QWORD **)v10 + 13) + 80LL))(
                   *((_QWORD *)v10 + 13),
                   *((_QWORD *)v10 + 18),
                   v12,
                   v8,
                   &GUID_000214e4_0000_0000_c000_000000000046,
                   0LL,
                   a3);
          else
            v5 = -2147418113;
          LocalFree(v8);
        }
      }
    }
  }
  return (unsigned int)v5;
}
