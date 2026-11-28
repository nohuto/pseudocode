/*
 * XREFs of ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x180553C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x1805524CC (-InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180554590 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 */

__int64 __fastcall CFolderItems::InvokeVerbEx(CFolder **this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  int Count; // ebx
  signed int v7; // edi
  unsigned __int64 v8; // rcx
  void *v9; // rcx
  const struct _ITEMID_CHILD **v10; // rsi
  signed int i; // ebx
  CFolder *v12; // rcx
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v14; // xmm0
  IRecordInfo *v15; // xmm1_8
  HLOCAL hMem; // [rsp+30h] [rbp-50h] BYREF
  struct tagVARIANT v18; // [rsp+40h] [rbp-40h] BYREF
  struct tagVARIANT v19; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+C8h] [rbp+48h] BYREF

  LODWORD(v20) = 0;
  Count = CFolderItems::get_Count((CFolderItems *)this, (int *)&v20);
  if ( Count >= 0 )
  {
    v7 = v20;
    if ( (_DWORD)v20 )
    {
      v8 = (int)v20;
      hMem = 0LL;
      v20 = 0LL;
      Count = ULongLongMult(v8, 8uLL, &v20);
      if ( Count >= 0 )
      {
        Count = CTLocalAllocPolicy::Alloc(v9, 64, v20, &hMem);
        if ( Count >= 0 )
        {
          v10 = (const struct _ITEMID_CHILD **)hMem;
          for ( i = 0; i < v7; ++i )
            CFolderItems::_EnsureItem(this, i, &v10[i]);
          v12 = this[10];
          if ( v12 )
          {
            pRecInfo = a3->pRecInfo;
            *(_OWORD *)&v18.vt = *(_OWORD *)&a3->vt;
            v14 = *(_OWORD *)&a2->vt;
            v18.pRecInfo = pRecInfo;
            v15 = a2->pRecInfo;
            *(_OWORD *)&v19.vt = v14;
            v19.pRecInfo = v15;
            Count = CFolder::InvokeVerbHelper(v12, &v19, &v18, v10, v7, 0);
          }
          else
          {
            Count = -2147418113;
          }
          LocalFree(v10);
        }
      }
    }
  }
  return (unsigned int)Count;
}
